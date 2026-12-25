#!/usr/bin/env python3
"""Import whole reference translation units planned by tuplan.py.

Pipeline (one run, deterministic):
  1. Make sure plan.json is current (reruns sigmatch.py / tuplan.py when the
     plan is missing or older than its inputs).
  2. Explode stand-in units (sources holding `// --- auto/text_XXXXXXXX.c`
     markers, e.g. game/OS.c, game/WUD.c) back into one auto unit per marker
     block.
  3. For every accepted TU, replace the auto units covering its .text range
     with one unit named after the library path (src/ prefix dropped). Auto
     units that straddle a TU edge are carved at function granularity: the
     function definitions outside a piece become prototypes, every other
     top-level item is kept, so each piece compiles in the same context.
  4. Copy the reference source into src/<libpath>, reuse merged headers in
     lib/include, and import missing dependencies reported by the compiler (-M).
  5. Run the dtk split, compile every new object and objdiff it. A TU stays
     only at 100% code and data; otherwise everything is restored and the run
     repeats without it, so earlier auto units come back unchanged.
  6. Record provenance in config/<ver>/sdk-sources.json and compare per-function
     fuzzy matches of every rebuilt auto unit with the pre-import baseline.

Usage:
  tuimport.py [--root .] [--refs ~/.cache/lks-refs] [--report OUT.json]
"""

import argparse
import ast
import bisect
import concurrent.futures
import csv
import json
import os
import re
import shlex
import struct
import subprocess
import sys
from collections import defaultdict
from pathlib import Path

from elftools.elf.elffile import ELFFile

from sigmatch import load_functions

VERSION = "RO3EXJ"
HERE = Path(__file__).resolve().parent
TOOL_BIN = Path.home() / ".local/share/uv/tools/decompnet/bin"
NINJA = str(TOOL_BIN / "ninja")
PYTHON = str(TOOL_BIN / "python")

SYM_RE = re.compile(r"^(\S+) = (\S+):0x([0-9A-Fa-f]+); // type:(\w+)(?: size:0x([0-9A-Fa-f]+))?")
SEC_RE = re.compile(r"^\t(\S+)\s+start:0x([0-9A-Fa-f]+) end:0x([0-9A-Fa-f]+)(.*)$")
MARKER_RE = re.compile(r"^// --- (auto/text_([0-9A-Fa-f]{8})\.c)[ \t]*\n", re.M)
OBJ_RE = re.compile(r'^\s*Object\((?:Matching|NonMatching|Equivalent|MatchingFor\([^)]*\)), "([^"]+)"')
SECTION_ORDER = (".init", "extab", "extabindex", ".text", ".ctors", ".dtors", ".rodata", ".data",
                 ".bss", ".sdata", ".sbss", ".sdata2", ".sbss2")
EXTAB = ("extab", "extabindex")
SYMLINE_RE = re.compile(r"^(\S+) = (\S+):0x([0-9A-Fa-f]+); // (.*)$")
IDENT_RE = re.compile(r"^[A-Za-z_]\w*$")
SRC_EXT = (".c", ".cpp", ".cp", ".h", ".hpp", ".inc")
LIB_INCLUDE = Path("lib/include")
INCLUDE_RE = re.compile(r'(^[ \t]*#[ \t]*include[ \t]*[<"])([^>"\n]+)([>"])', re.M)
# symbols the linker script / linker define
LINKER_SYMS = {
    "_ctors", "_dtors", "_SDA_BASE_", "_SDA2_BASE_", "_stack_addr", "_stack_end", "_db_stack_addr",
    "__ArenaLo", "__ArenaHi", "_rom_copy_info", "_bss_init_info", "_eti_init_info",
}
# MWCC options whose value is the next token
ARG_OPTS = {
    "-i", "-I", "-ir", "-d", "-D", "-pragma", "-prefix", "-include", "-sdata", "-sdata2", "-inline",
    "-ipa", "-w", "-str", "-enc", "-proc", "-align", "-enum", "-fp", "-Cpp_exceptions", "-RTTI",
    "-fp_contract", "-maxerrors", "-use_lmw_stmw", "-common", "-func_align", "-opt", "-sym",
}

# Petari (SMG) builds every version from one tree; RMGK01 is the closest SDK.
PETARI_VERSIONS = {"RMGJ01": 0, "RMGE01": 1, "RMGP01": 2, "RMGK01": 3, "SHIELD": 4}
PETARI_TARGET = PETARI_VERSIONS["RMGK01"]
LICENSES = (("CC0 1.0", "CC0-1.0"), ("unlicense.org", "Unlicense"), ("free and unencumbered", "Unlicense"),
            ("MIT License", "MIT"))
BEGIN, END = "# BEGIN tuimport", "# END tuimport"
C_KEYWORDS = {
    "void", "int", "char", "short", "long", "float", "double", "unsigned", "signed", "const",
    "volatile", "static", "inline", "__inline__", "__inline", "extern", "struct", "union", "enum",
    "__attribute__", "__declspec", "asm", "__asm", "register", "return", "sizeof",
}


def existing_flag_profiles(source):
    """Index literal, top-level compiler profiles by their exact flag order.

    Ignore reassigned or mutated profiles rather than guessing their value.
    Never execute configure.py while discovering profiles.
    """
    tree = ast.parse(source)
    candidates = {}
    for node in tree.body:
        if isinstance(node, ast.Assign) and len(node.targets) == 1:
            target = node.targets[0]
            if isinstance(target, ast.Name) and target.id.startswith("cflags_ref_"):
                try:
                    value = ast.literal_eval(node.value)
                except (ValueError, TypeError, SyntaxError):
                    continue
                if isinstance(value, list) and all(isinstance(v, str) for v in value):
                    candidates[target.id] = tuple(value)
    # A profile is reusable only if every reference is a direct read in an
    # Object(cflags=...) keyword or its single defining assignment.
    parents = {child: parent for parent in ast.walk(tree)
               for child in ast.iter_child_nodes(parent)}
    unsafe = set()
    stores = defaultdict(int)
    for node in ast.walk(tree):
        if not isinstance(node, ast.Name) or node.id not in candidates:
            continue
        parent = parents.get(node)
        if isinstance(node.ctx, ast.Store):
            stores[node.id] += 1
        elif not (isinstance(node.ctx, ast.Load)
                  and isinstance(parent, ast.keyword) and parent.arg == "cflags"
                  and isinstance(parents.get(parent), ast.Call)
                  and isinstance(parents[parent].func, ast.Name)
                  and parents[parent].func.id == "Object"):
            unsafe.add(node.id)
    result = {}
    for name, flags in candidates.items():
        if stores[name] == 1 and name not in unsafe:
            result.setdefault(flags, name)
    return result


def log(msg):
    print(msg, flush=True)


# ---------------------------------------------------------------- C sources

def strip_comments(text):
    return re.sub(r"//[^\n]*|/\*.*?\*/", "", text, flags=re.S)


def split_top(text):
    """Split C source into top-level items [kind, text] (kind: pp, decl, func,
    tail) whose concatenation is the input."""
    items = []
    n = len(text)
    i = start = 0
    depth = paren = 0
    first_brace = None
    line_start = True

    def flush(end, kind):
        nonlocal start
        items.append([kind, text[start:end]])
        start = end

    while i < n:
        c = text[i]
        if line_start and depth == 0 and paren == 0:
            j = i
            while j < n and text[j] in " \t":
                j += 1
            if j < n and text[j] == "#":
                k = j
                while True:
                    e = text.find("\n", k)
                    if e < 0:
                        e = n - 1
                        break
                    if text[e - 1] == "\\":
                        k = e + 1
                        continue
                    break
                if strip_comments(text[start:i]).strip() == "":
                    i = e + 1
                    flush(i, "pp")
                else:
                    i = e + 1
                continue
        line_start = False
        if text.startswith("//", i):
            e = text.find("\n", i)
            i = n if e < 0 else e
            continue
        if text.startswith("/*", i):
            i = text.index("*/", i + 2) + 2
            continue
        if c in "\"'":
            j = i + 1
            while text[j] != c:
                j += 2 if text[j] == "\\" else 1
            i = j + 1
            continue
        if c == "\n":
            line_start = True
        elif c == "(":
            paren += 1
        elif c == ")":
            paren -= 1
        elif c == "{":
            if depth == 0:
                first_brace = i
            depth += 1
        elif c == "}":
            depth -= 1
            if depth == 0 and paren == 0:
                head = strip_comments(text[start:first_brace]).strip()
                if not re.match(r"(typedef|struct|union|enum)\b", head) and "=" not in head:
                    e = text.find("\n", i)
                    i = n if e < 0 else e + 1
                    flush(i, "func")
                    line_start = True
                    continue
        elif c == ";" and depth == 0 and paren == 0:
            e = text.find("\n", i)
            rest = text[i + 1 : e] if e >= 0 else text[i + 1 :]
            if rest.strip() == "" or rest.strip().startswith("//"):
                i = n if e < 0 else e + 1
                flush(i, "decl")
                line_start = True
                continue
            i += 1
            flush(i, "decl")
            continue
        i += 1
    if start < n:
        items.append(["tail", text[start:]])
    return items


def func_name(item):
    body = strip_comments(item)
    head = body[: body.index("{")]
    for m in re.finditer(r"([A-Za-z_]\w*)\s*\(", head):
        if m[1] not in C_KEYWORDS:
            return m[1]
    return None


def parse_c(text):
    """Top-level items with K&R definitions merged back into one func item;
    unnamed brace blocks (extern "C" {, namespace {) are plain items."""
    out = []
    for kind, item in split_top(text):
        if kind == "func" and func_name(item) is None:
            k = len(out)
            merged = item
            while k > 0 and out[k - 1][0] == "decl" and func_name(merged) is None:
                k -= 1
                merged = out[k][1] + merged
            head = strip_comments(merged)
            if func_name(merged) is not None and re.search(r"\)\s*([^;{}()=]+;\s*)+$", head[: head.index("{")]):
                del out[k:]
                item = merged
            else:
                kind = "decl"
        out.append([kind, item])
    if "".join(t for _, t in out) != text:
        raise ValueError("C splitter lost text")
    return out


def prototype(item, name):
    head = strip_comments(item)
    head = head[: head.index("{")].strip()
    if ";" in head:  # K&R parameter declarations
        head = head[: head.index(";")]
        head = head[: head.rindex(")") + 1]
        head = re.sub(r"\b%s\s*\([^)]*\)" % re.escape(name), f"{name}()", head)
    head = re.sub(r"\b(asm|__asm|static|inline|__inline__|__inline)\b\s*", "", head)
    return head + ";\n"


# Library family of a reference path component (lower case) -> tree under src/
HBM_DIRS = {"hbm", "homebutton", "homebuttonlib", "homebuttonminilib"}
NW4R_DIRS = {"nw4r", "ss_nw4r", "nw4r_mp8"}
NW4R_LIBS = ("ut", "math", "db", "g3d", "snd", "lyt", "ef", "mcs", "dw")
TRK_DIRS = {"metrotrk", "trk_minnow_dolphin"}
RUNTIME_DIRS = {"runtime", "runtime.ppceabi.h"}
MSL_DIRS = {"msl", "msl_c", "msl_c.ppceabi.bare.h"}
SDK_DIRS = {"rvl_sdk", "revolution", "rvl", "sdk", "revosdk", "tp_revolution"}
SOURCE_ROOTS = {"src", "source", "include"}
SDK_MODULES = {"ai", "arc", "ax", "axfx", "base", "bte", "cx", "db", "dsp", "dvd", "esp", "euart", "exi", "fs",
               "gd", "gx", "hio2", "ipc", "kpad", "mem", "mix", "mtx", "nand", "ncd", "net", "nwc24", "os", "pad",
               "rso", "sc", "si", "so", "thp", "tpl", "usb", "vi", "wenc", "wpad", "wud"}


def canonical_path(source):
    """Path under src/ for a reference TU source, by library family:
    RVL_SDK/<module>/..., nw4r/<lib>/..., homebuttonLib/..., MetroTRK/...,
    Runtime.PPCEABI.H/<file>, MSL_C/<file>. Paths of no known family keep
    their reference layout (minus src/, lib/ or libs/)."""
    parts = Path(source).parts
    low = [p.lower() for p in parts]
    name = parts[-1]

    def after(i):
        rest = list(parts[i + 1:])
        while len(rest) > 1 and rest[0].lower() in SOURCE_ROOTS:
            rest.pop(0)
        return rest

    def first(dirs):
        return next((i for i, p in enumerate(low[:-1]) if p in dirs), None)

    if (i := first(HBM_DIRS)) is not None:
        rest = after(i)
        while len(rest) > 1 and rest[0].lower() in HBM_DIRS | SOURCE_ROOTS:
            rest = rest[1:]
        return "/".join(["homebuttonLib", *rest])
    if (i := first(NW4R_DIRS)) is not None:
        rest = after(i)
        lib = rest[0].lower() if len(rest) > 1 and rest[0].lower() in NW4R_LIBS else None
        if lib is None:
            lib = next((l for l in NW4R_LIBS if name.lower().startswith(l + "_")), "misc")
            rest = [lib, name]
        return "/".join(["nw4r", lib, *rest[1:]])
    if (i := first(TRK_DIRS)) is not None:
        return "/".join(["MetroTRK", *after(i)])
    if first(RUNTIME_DIRS) is not None:
        return f"Runtime.PPCEABI.H/{name}"
    if first(MSL_DIRS) is not None:
        return f"MSL_C/{name}"
    if (i := first(SDK_DIRS)) is not None:
        rest = after(i)
        while len(rest) > 1 and rest[0].lower() in SDK_DIRS:
            rest = rest[1:]
        if len(rest) == 1:
            rest = ["misc", name]
        return "/".join(["RVL_SDK", rest[0].lower(), *rest[1:]])
    stripped = Path(Importer.strip_root(source)).parts
    if len(stripped) > 1 and stripped[0].lower() in SDK_MODULES:
        return "/".join(["RVL_SDK", stripped[0].lower(), *stripped[1:]])
    return Importer.strip_root(source)


def carve_source(text, keep, sym_addr):
    """Source text keeping only the retail function definitions whose address
    satisfies keep(); other retail definitions become prototypes."""
    out = []
    for kind, item in parse_c(text):
        if kind == "func":
            name = func_name(item)
            addr = sym_addr.get(name)
            if addr is not None and not keep(addr):
                lead = item[: len(item) - len(item.lstrip())]
                out.append(lead + prototype(item, name))
                continue
        out.append(item)
    return "".join(out)


def unifdef_petari(text):
    """Resolve #if/#elif chains whose conditions only use Petari version macros
    to the RMGK01 branch; other conditionals are left untouched."""
    names = set(PETARI_VERSIONS) | {"VERSION"}
    env = dict(PETARI_VERSIONS, VERSION=PETARI_TARGET)

    def evaluate(expr):
        expr = strip_comments(expr).strip()
        ids = set(re.findall(r"[A-Za-z_]\w*", expr))
        if not ids or not ids <= names:
            return None
        py = expr.replace("&&", " and ").replace("||", " or ")
        py = re.sub(r"!(?!=)", " not ", py)
        return bool(eval(py, {}, env))  # noqa: S307 - identifiers checked above

    out = []
    # stack entries: dict(state, emitted, done) where state is keep/drop/pass
    stack = []
    dropping = lambda: any(s["state"] == "drop" for s in stack)  # noqa: E731
    for line in text.splitlines(keepends=True):
        m = re.match(r"\s*#\s*(if|ifdef|ifndef|elif|else|endif)\b(.*)", line)
        if not m:
            if not dropping():
                out.append(line)
            continue
        d, rest = m[1], m[2]
        if d in ("if", "ifdef", "ifndef"):
            if dropping():
                stack.append(dict(state="drop", emitted=False, done=True, inner=True))
                continue
            v = evaluate(rest) if d == "if" else None
            if v is None:
                stack.append(dict(state="pass", emitted=True, done=False, inner=False))
                out.append(line)
            else:
                stack.append(dict(state="keep" if v else "drop", emitted=False, done=v, inner=False))
            continue
        top = stack[-1]
        if top.get("inner"):
            if d == "endif":
                stack.pop()
            continue
        outer_drop = any(s["state"] == "drop" for s in stack[:-1])
        if d == "elif":
            if top["done"]:
                top["state"] = "drop"
                continue
            v = evaluate(rest)
            if v is None:
                top["state"] = "pass"
                if not outer_drop:
                    out.append(line if top["emitted"] else line.replace("elif", "if", 1))
                top["emitted"] = True
            elif v:
                top["state"] = "keep"
                top["done"] = True
                if top["emitted"] and not outer_drop:
                    out.append(re.sub(r"#\s*elif.*", "#else", line.rstrip("\n")) + "\n")
            else:
                top["state"] = "drop"
        elif d == "else":
            if top["done"]:
                top["state"] = "drop"
                continue
            top["state"] = "pass" if top["emitted"] else "keep"
            top["done"] = True
            if top["emitted"] and not outer_drop:
                out.append(line)
        elif d == "endif":
            stack.pop()
            if top["emitted"] and not outer_drop:
                out.append(line)
    return "".join(out)


# ------------------------------------------------------------ config files

class SplitError(Exception):
    """dtk could not split with the current splits.txt / symbols.txt."""


class Splits:
    def __init__(self, text):
        blocks = text.rstrip("\n").split("\n\n")
        self.header = blocks[0]
        self.entries = [self.parse_entry(b) for b in blocks[1:]]

    @staticmethod
    def parse_entry(block):
        lines = block.split("\n")
        secs = {}
        for ln in lines[1:]:
            m = SEC_RE.match(ln)
            secs[m[1]] = (int(m[2], 16), int(m[3], 16), m[4])
        return dict(name=lines[0][:-1], secs=secs)

    @staticmethod
    def make_entry(name, secs):
        return dict(name=name, secs=dict(secs))

    @staticmethod
    def render_entry(e):
        lines = [e["name"] + ":"]
        for sec in sorted(e["secs"], key=lambda s: SECTION_ORDER.index(s) if s in SECTION_ORDER else 99):
            s, t, extra = e["secs"][sec]
            lines.append(f"\t{sec:<11} start:0x{s:08X} end:0x{t:08X}{extra}")
        return "\n".join(lines)

    def render(self):
        return "\n\n".join([self.header] + [self.render_entry(e) for e in self.entries]) + "\n"

    def text_entries(self):
        return [e for e in self.entries if ".text" in e["secs"]]


def load_symbols(path):
    syms = []
    for line in path.read_text().splitlines():
        m = SYM_RE.match(line)
        if m:
            syms.append(dict(name=m[1], sec=m[2], addr=int(m[3], 16), type=m[4],
                             size=int(m[5], 16) if m[5] else 0))
    return syms


# ------------------------------------------------------------------- tool

class Importer:
    def __init__(self, a):
        self.root = a.root.resolve()
        self.refs = a.refs.resolve()
        self.cfg = self.root / "config" / VERSION
        self.splits_path = self.cfg / "splits.txt"
        self.symbols_path = self.cfg / "symbols.txt"
        self.configure_path = self.root / "configure.py"
        self.sources_path = self.cfg / "sdk-sources.json"
        self.plan_path = a.plan or self.refs / "plan.json"
        self.match_path = a.match or self.refs / "match.json"
        self.exclude_repos = set(a.exclude_repo)
        self.max_alternates = a.max_alternates
        self.partial = a.code_only
        self.ref_order = a.ref_first
        self.stand_ins = set(a.explode)
        self.jobs = a.jobs
        self.snapshot = {}  # path -> original bytes or None
        self.canon_owner = {}
        self.log = defaultdict(list)

    # -- file helpers with restore support
    def remember(self, path):
        path = Path(path)
        if path not in self.snapshot:
            self.snapshot[path] = path.read_bytes() if path.exists() else None

    def write(self, path, text):
        path = Path(path)
        self.remember(path)
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(text)

    def delete(self, path):
        path = Path(path)
        self.remember(path)
        if path.exists():
            path.unlink()

    def restore(self):
        for path, data in self.snapshot.items():
            if data is None:
                if path.exists():
                    path.unlink()
                d = path.parent
                while d != self.root and d.exists() and not any(d.iterdir()):
                    d.rmdir()
                    d = d.parent
            else:
                path.write_bytes(data)
        self.snapshot = {}

    def run(self, cmd, cwd=None, check=True):
        p = subprocess.run(cmd, cwd=cwd or self.root, capture_output=True, text=True, errors="replace")
        if check and p.returncode:
            raise SystemExit(f"{' '.join(map(str, cmd))} failed:\n{p.stdout[-3000:]}{p.stderr[-3000:]}")
        return p

    # -- step 0: plan
    def ensure_plan(self):
        inputs = [self.symbols_path, self.match_path, HERE / "tuplan.py", HERE / "sigmatch.py"]
        sym_m = self.symbols_path.stat().st_mtime
        if not self.match_path.exists() or self.match_path.stat().st_mtime < sym_m:
            log("match.json missing or older than symbols.txt: rerunning dtk split + sigmatch.py")
            self.run([NINJA, f"build/{VERSION}/config.json"])
            # excluded (e.g. unlicensed) references must not win spans either
            refs = sorted(p for p in (self.refs / "out").iterdir() if (p / "manifest.json").exists()
                          and Path(json.loads((p / "manifest.json").read_text())["repo"]).name not in self.exclude_repos)
            cmd = [PYTHON, str(HERE / "sigmatch.py"), "--target", f"build/{VERSION}/obj",
                   "--symbols", str(self.symbols_path), "--out", str(self.match_path)]
            for r in refs:
                cmd += ["--ref", str(r)]
            log(self.run(cmd).stdout.strip())
        if not self.plan_path.exists() or any(self.plan_path.stat().st_mtime < p.stat().st_mtime for p in inputs):
            log("plan.json missing or stale: rerunning tuplan.py")
            log(self.run([PYTHON, str(HERE / "tuplan.py"), "--match", str(self.match_path),
                          "--symbols", str(self.symbols_path), "--out", str(self.plan_path)]).stdout.strip())
        return json.loads(self.plan_path.read_text())

    # -- configure.py editing
    def configure_lines(self):
        return self.configure_path.read_text().split("\n")

    # -- baseline fuzzy per function, keyed by retail address
    def objdiff(self, unit):
        p = self.run([str(self.root / "build/tools/objdiff-cli"), "diff", "-p", ".", "-u", unit,
                      "-o", "-", "--format", "json"], check=False)
        if p.returncode:
            return None
        return json.loads(p.stdout)

    def alignment_excess(self, lp):
        """Sections the compiled TU aligns more strictly than its retail split
        object; the linker would pad before them and shift everything after."""
        stem = Path(lp).with_suffix(".o")
        ours, theirs = self.root / "build/RO3EXJ/src" / stem, self.root / "build/RO3EXJ/obj" / stem
        with ours.open("rb") as f, theirs.open("rb") as g:
            target = {s.name: s["sh_addralign"] for s in ELFFile(g).iter_sections()}
            return [f"{s.name} aligned {s['sh_addralign']} vs retail {target[s.name]}"
                    for s in ELFFile(f).iter_sections()
                    if s.name in target and s["sh_type"] in ("SHT_PROGBITS", "SHT_NOBITS")
                    and s["sh_addralign"] > target[s.name]]

    def align_data_symbols(self, lp):
        """Give compiled-object data symbols the retail split object's extents.

        The retail link merges a run of adjacent compiler objects (string
        literals, constants) into one input object and the split names only its
        start. A reference relocation that objdiff derives from a base register
        plus displacement then resolves to the whole merged symbol on the retail
        side but to an interior compiler local on ours, which objdiff reports as
        a relocation argument difference although the address is identical.
        Copying the target extents onto the compiled symbols (and making a
        symbol interior to a merged target symbol zero-sized) reproduces the
        retail symbolisation without changing a byte of code or data."""
        data_sections = (".data", ".rodata", ".sdata", ".sdata2", ".bss", ".sbss", ".sbss2")
        kinds = ("STT_OBJECT", "STT_NOTYPE")
        stem = Path(lp).with_suffix(".o")
        ours, theirs = self.root / "build/RO3EXJ/src" / stem, self.root / "build/RO3EXJ/obj" / stem
        if not (ours.exists() and theirs.exists()):
            return 0
        with theirs.open("rb") as f:
            elf = ELFFile(f)
            tgt = []
            for s in elf.get_section_by_name(".symtab").iter_symbols():
                if isinstance(s["st_shndx"], int) and s["st_size"] > 0 and s["st_info"]["type"] in kinds:
                    tgt.append((elf.get_section(s["st_shndx"]).name, s["st_value"], s["st_size"]))
        starts, ranges = {}, {}
        for sec, value, size in tgt:
            if sec in data_sections:
                starts.setdefault((sec, value), []).append(size)
                ranges.setdefault(sec, []).append((value, size))
        with ours.open("rb") as f:
            elf = ELFFile(f)
            symtab = elf.get_section_by_name(".symtab")
            off, ent = symtab["sh_offset"], symtab["sh_entsize"]
            edits = []
            for i, s in enumerate(symtab.iter_symbols()):
                if not (isinstance(s["st_shndx"], int) and s["st_size"] > 0
                        and s["st_info"]["type"] in kinds):
                    continue
                sec = elf.get_section(s["st_shndx"]).name
                if sec not in data_sections:
                    continue
                sizes = starts.get((sec, s["st_value"]))
                if sizes:
                    edits.append((i, max(sizes)))
                    continue
                if any(a < s["st_value"] < a + n for a, n in ranges.get(sec, ())):
                    edits.append((i, 0))
        if edits:
            with ours.open("r+b") as f:
                for i, size in edits:
                    f.seek(off + i * ent + 8)  # Elf32_Sym: st_name, st_value, st_size
                    f.write(struct.pack(">I", size))
        return len(edits)

    def blame_pieces(self, problems, staged):
        """Problems inside an auto object that a cut created: blame the cut(s)
        beside it, code-only units first."""
        now = {x["name"]: x["secs"][".text"] for x in Splits(self.splits_path.read_text()).text_entries()}
        rej = {}
        for p in problems:
            for name in re.findall(rf"build/{VERSION}/obj/(auto/\S+?)\.o", p):
                rng = now.get(name + ".c")
                if rng is None:
                    continue
                ps, pe, _ = rng
                beside = [tu for tu in staged if int(tu["sections"][".text"][1], 16) == ps
                          or int(tu["sections"][".text"][0], 16) == pe]
                for tu in [tu for tu in beside if tu.get("_partial")] or beside:
                    rej.setdefault(self.libpath(tu), f"link: {p} (beside {name})")
        return rej

    def code_only_verdict(self, lp, tu, baseline):
        """A code-only unit is kept when it brings exact functions to 100% and
        no function of its span that was 100% before drops."""
        s, t = (int(x, 16) for x in tu["sections"][".text"])
        after = self.fuzzy_by_addr({"main/" + str(Path(lp).with_suffix("")): s})
        lost, gained, full = [], 0, 0
        for addr, (name, pct) in baseline.items():
            if not s <= addr < t:
                continue
            new = after.get(addr, (name, None))[1]
            full += new == 100.0
            if pct == 100.0 and new != 100.0:
                lost.append(f"{name} {new or 0:.2f}%")
            elif new == 100.0 and pct != 100.0:
                gained += 1
        if lost:
            return False, "would lose " + ", ".join(lost[:6])
        if not gained:
            return False, "no function gains a match"
        return True, f"{gained} functions newly 100%, {full} at 100% in span"

    def fuzzy_by_addr(self, units):
        """units: {objdiff unit: .text start}. Returns {addr: (name, percent)}."""
        def one(item):
            unit, start = item
            d = self.objdiff(unit)
            out = {}
            if d:
                for s in d["left"]["symbols"]:
                    if "instructions" in s:  # functions only; data symbols carry match_percent too
                        out[start + int(s.get("address", "0"))] = (s["name"], s.get("match_percent"))
            return out
        res = {}
        with concurrent.futures.ThreadPoolExecutor(self.jobs) as ex:
            for r in ex.map(one, units.items()):
                res.update(r)
        return res

    def build(self, objects):
        """Run configure + dtk split, then compile objects; returns failed set."""
        self.run([PYTHON, "configure.py"])
        p = self.run([NINJA, f"build/{VERSION}/config.json"], check=False)
        if p.returncode:
            # ninja drops dtk's error chain; rerun dtk for the full message
            q = self.run([str(self.root / "build/tools/dtk"), "dol", "split", f"config/{VERSION}/config.yml",
                          f"build/{VERSION}"], check=False)
            if q.returncode:
                raise SplitError(q.stdout + q.stderr)
            p = self.run([NINJA, f"build/{VERSION}/config.json"], check=False)
            if p.returncode:
                raise SystemExit(f"ninja build/{VERSION}/config.json failed after a clean dtk split:\n"
                                 + p.stdout[-3000:] + p.stderr[-2000:])
        targets = [f"build/{VERSION}/src/{Path(o).with_suffix('.o')}" for o in objects]
        known = {ln.split(":")[0] for ln in self.run([NINJA, "-t", "targets", "all"]).stdout.splitlines()}
        failed = set()
        for o, t in zip(objects, targets):
            if t not in known:  # one unknown target would abort the whole ninja run
                failed.add(o)
                self.log[o].append("no build rule (configure.py did not emit the object)")
        todo = [(o, t) for o, t in zip(objects, targets) if o not in failed]
        if todo:
            for _, t in todo:  # a stale object must not hide a failed compile
                (self.root / t).unlink(missing_ok=True)
            p = self.run([NINJA, "-k", "0", *(t for _, t in todo)], check=False)
            bad = {o for o, t in todo if not (self.root / t).exists()}
            if p.returncode and not bad:
                raise SystemExit(p.stdout[-3000:])
            for o in bad:
                t = re.escape(f"build/{VERSION}/src/{Path(o).with_suffix('.o')}")
                m = re.search(r"FAILED: (?:\[code=\d+\] )?%s\s*\n(.*?)(?=\n\[\d|\nFAILED|\Z)" % t, p.stdout, re.S)
                self.log[o].append("compile failed: " + (m[1].strip()[-600:] if m else p.stdout[-600:]))
            failed |= bad
        return failed

    # -- reference sources
    def ref_repo(self, tu):
        return self.refs / tu["repo"]

    @staticmethod
    def strip_root(path):
        """Reference path without its source root (src/, lib/ or libs/)."""
        for root in ("src/", "lib/", "libs/"):
            if path.startswith(root):
                return path[len(root):]
        return path

    def ci_path(self, rel):
        """On-disk spelling of rel, matching existing path components
        case-insensitively the way tools/project.py resolves sources: this repo
        already owns e.g. src/Runtime.PPCEABI.H, which a reference spelling
        ("src/runtime.ppceabi.h") must reuse instead of creating a second tree."""
        cur = self.root
        for part in Path(rel).parts:
            nxt = cur / part
            if not nxt.exists():
                try:
                    entries = os.listdir(cur)
                except OSError:
                    entries = []
                match = next((e for e in entries if e.lower() == part.lower()), None)
                if match is not None:
                    nxt = cur / match
            cur = nxt
        return cur.relative_to(self.root)

    def libpath(self, tu):
        """Unit name (path under src/) of a TU: one tree per library family,
        whatever layout its reference repository uses (see canonical_path)."""
        if "_libpath" not in tu:
            canon = canonical_path(tu["source"])
            start = tu["sections"][".text"][0]
            if self.canon_owner.get(canon, start) != start:
                # the same reference file placed at another span too (e.g. NW4R
                # and the home-button library's private copy): suffix the later one
                stem, ext = canon.rsplit(".", 1)
                canon = f"{stem}_{int(start, 16):08X}.{ext}"
            tu["_libpath"] = self.ci_path(Path("src") / canon).relative_to("src").as_posix()
        return tu["_libpath"]

    def vendor_path(self, tu, rel, dirs=None):
        """Keep the reference include namespace, not its repository layout."""
        path = Path(rel)
        if path.is_absolute() or ".." in path.parts:
            raise ValueError(f"invalid reference path: {rel}")
        if rel == tu["source"]:
            dest = Path("src") / self.libpath(tu)
            base = Path("src")
        else:
            base = LIB_INCLUDE
            if dirs is None:
                dirs = self.include_dirs(tu)
            # Keep nested */include/ directories (revolution/BTE/stack/include).
            names = []
            for i, part in enumerate(path.parts[:-1]):
                if part.lower() == "include":
                    names.append(Path(*path.parts[i + 1:]))
                    break
            for root in dirs:
                if path.is_relative_to(root) and root != Path("."):
                    names.append(path.relative_to(root))
            if not names:
                names.append(Path(path.name))
            if names[0].parts[0] == "MSL":
                names.append(Path(*names[0].parts[1:]))
            for name in dict.fromkeys(names):
                dest = self.ci_path(base / name)
                if (self.root / dest).is_file():
                    break
            else:
                name = names[0]
                if len(name.parts) > 1 and name.parts[0].lower() == "revolution":
                    module = Path(name.parts[1])
                    if module.stem.lower() in SDK_MODULES:
                        name = Path("revolution", module.stem.upper() + module.suffix, *name.parts[2:])
                dest = self.ci_path(base / name)
        if not (self.root / dest).resolve().is_relative_to(self.root / base):
            raise ValueError(f"invalid import destination: {dest}")
        return dest

    def dependencies(self, tu):
        repo = self.ref_repo(tu)
        cc = self.root / "build/compilers" / tu["mw_version"] / "mwcceppc.exe"
        flags = [tok for f in tu["cflags"] for tok in shlex.split(f)]
        p = self.run([str(self.root / "build/tools/wibo"), str(cc), *flags, "-M", "-c", tu["source"]],
                     cwd=repo, check=False)
        # MWCC can return success and a partial make rule after a missing include.
        if p.returncode or re.search(r"^#\s+Error:", p.stdout, re.M):
            raise ValueError("dependency scan failed: " + (p.stdout + p.stderr)[-400:])
        deps = []
        # the make rule; MWCC prints diagnostics (e.g. missing -i dirs) around it
        m = re.search(r"^\S+\.o: (?:.*\\\n)*.*$", p.stdout, re.M)
        if m is None:
            raise ValueError("dependency scan printed no make rule")
        body = m[0].replace("\\\n", " ")
        for tok in body.split(":", 1)[1].split():
            path = tok.replace("\\", "/")
            if re.match(r"^[A-Za-z]:/", path):
                path = path[2:]
            path = Path(path) if path.startswith("/") else repo / path
            try:
                rel = path.resolve().relative_to(repo)
            except ValueError:
                continue
            if str(rel) != tu["source"]:
                deps.append(str(rel))
        return deps

    def include_dirs(self, tu):
        """Repo-relative search directories, in MWCC order."""
        repo = self.ref_repo(tu)
        toks = [t for f in tu["cflags"] for t in shlex.split(f)]
        dirs = []
        for i, t in enumerate(toks):
            if t in ("-i", "-I", "-ir") and i + 1 < len(toks) and toks[i + 1] != "-":
                root = repo / toks[i + 1]
            elif re.match(r"^-I[^-]", t):
                root = repo / t[2:]
            else:
                continue
            root = root.resolve()
            if root.is_relative_to(repo):
                dirs.append(root.relative_to(repo))
                if t == "-ir":
                    dirs.extend(p.relative_to(repo) for p in sorted(root.rglob("*")) if p.is_dir())
        return dirs

    def forced_includes(self, tu, dirs):
        """MWCC may omit -prefix/-include files from the make rule."""
        repo = self.ref_repo(tu)
        toks = [t for f in tu["cflags"] for t in shlex.split(f)]
        forced = {}
        for opt, name in zip(toks, toks[1:]):
            if opt not in ("-prefix", "-include"):
                continue
            for root in (Path(tu["source"]).parent, Path("."), *dirs):
                path = repo / root / name
                if path.is_file():
                    forced[name] = path.resolve().relative_to(repo).as_posix()
                    break
            else:
                raise ValueError(f"cannot resolve {opt} {name}")
        return forced

    def translate_flags(self, tu, vendored_files):
        """Replace reference search paths and drop resolved version defines."""
        petari = tu["repo"] == "Petari"
        toks = [t for f in tu["cflags"] for t in shlex.split(f)]
        text = "\n".join(vendored_files.values())
        out = []
        i = 0
        while i < len(toks):
            t = toks[i]
            if t in ARG_OPTS and i + 1 < len(toks):
                opt, val = t, toks[i + 1]
                i += 2
            elif re.match(r"^-I\S", t):
                opt, val = "-I", t[2:]
                i += 1
            elif re.match(r"^-D\S", t):
                opt, val = "-D", t[2:]
                i += 1
            else:
                out.append(t)
                i += 1
                continue
            if opt in ("-i", "-I", "-ir"):
                if val == "-":
                    out.append(f"{opt}-")
                elif "-i lib/include" not in out:
                    out.append("-i lib/include")
            elif opt in ("-d", "-D"):
                name = val.split("=", 1)[0]
                if petari and (name in PETARI_VERSIONS or name == "VERSION"):
                    continue
                if not petari and (name == "BUILD_VERSION" or name.startswith("VERSION_")):
                    if not re.search(r"\b%s\b" % re.escape(name), text):
                        continue
                    self.log[self.libpath(tu)].append(f"kept {opt} {val}: referenced by vendored sources")
                out.append(f"-D{val}" if opt == "-D" else f"-d {val}")
            elif opt == "-pragma":
                out.append(f'-pragma "{val}"')
            elif opt == "-func_align":
                # Retail functions are 4-byte aligned: the split objects all
                # carry alignment 4, and section alignment follows this flag.
                # Keeping a reference's 16 pads every unit that starts at a
                # 4-mod-8 address and shifts the whole section.
                out.append("-func_align 4")
            elif opt in ("-prefix", "-include"):
                out.append(f"{opt} {tu['_forced'][val]}")
            else:
                out.append(f"{opt} {val}")
        if "-i lib/include" not in out:
            out.append("-i lib/include")
        return out

    def stage_sources(self, tu, claimed):
        """Reuse merged headers; validate all new files before writing any."""
        repo = self.ref_repo(tu)
        dirs = self.include_dirs(tu)
        forced = self.forced_includes(tu, dirs)
        deps = [tu["source"], *self.dependencies(tu), *forced.values()]
        paths = {}
        spellings = {}
        for rel in dict.fromkeys(deps):
            dest = self.vendor_path(tu, rel, dirs)
            paths[rel] = spellings.setdefault(str(dest).lower(), dest)
        tu["_forced"] = {name: paths[rel] for name, rel in forced.items()}
        headers = {rel.lower(): dest.relative_to(LIB_INCLUDE).as_posix()
                   for rel, dest in paths.items() if rel != tu["source"]}

        def rewrite(m):
            name = m[2].replace("\\", "/")
            for root in (Path(rel).parent, *dirs, Path(".")):
                key = os.path.normpath(root / name).lower()
                if key in headers:
                    return m[1] + headers[key] + m[3]
            return m[0]

        files = {}
        for rel, dest in paths.items():
            path = self.root / dest
            key = str(dest)
            owner = claimed.get(key)
            if rel != tu["source"] and path not in self.snapshot and path.is_file():
                # The merged tree is authoritative, not any one reference.
                files[key] = owner[1] if owner else path.read_text(encoding="utf-8", errors="surrogateescape")
                continue
            text = (repo / rel).read_text(encoding="utf-8", errors="surrogateescape")
            if tu["repo"] == "Petari":
                text = unifdef_petari(text)
            text = INCLUDE_RE.sub(rewrite, text)
            if key in files and files[key] != text:
                raise ValueError(f"conflicting dependencies for {dest}")
            if owner is not None and owner[1] != text:
                raise ValueError(f"{dest} already vendored with different content by {owner[0]}")
            if owner is None and path.exists():
                if path.read_text(encoding="utf-8", errors="surrogateescape") != text:
                    raise ValueError(f"{dest} already exists in the repository with different content")
            files[key] = text
        for dest, text in files.items():
            if dest not in claimed:
                path = self.root / dest
                claimed[dest] = (self.libpath(tu), text)
                if not path.exists():
                    self.write(path, text)
        return files

    # -- layout
    def plan_layout(self, tus, sym_addr, splits, configure_objs):
        """Assign each TU its replaced entries; returns (layout, rejects).

        layout: list of (old entries, new entries) groups in splits order."""
        entries = splits.text_entries()
        rejects = {}
        accepted = []
        data_claims = defaultdict(list)  # section -> [(start, end, libpath)] of accepted TUs
        for tu in tus:
            s, t = (int(x, 16) for x in tu["sections"][".text"])
            hit = [e for e in entries if e["secs"][".text"][0] < t and e["secs"][".text"][1] > s]
            why = None
            for sec, (a, b) in tu["sections"].items():
                if sec == ".text":
                    continue
                a, b = int(a, 16), int(b, 16)
                other = next((c for c in data_claims[sec] if c[0] < b and c[1] > a), None)
                if other:
                    why = f"{sec} {a:#x}-{b:#x} overlaps {other[2]}"
                    break
            if why:
                rejects[self.libpath(tu)] = why
                continue
            for e in hit:
                es, et, _ = e["secs"][".text"]
                inside = s <= es and et <= t
                if not e["name"].startswith("auto/"):
                    why = f"{e['name']} is not an auto unit"
                elif configure_objs.get(e["name"]) == "Matching":
                    why = f"{e['name']} is already Matching"
                elif not inside and set(e["secs"]) - {".text"}:
                    why = f"{e['name']} straddles the TU edge and has {sorted(set(e['secs']) - {'.text'})}"
                elif inside and set(e["secs"]) - {".text", *EXTAB} - set(tu["sections"]):
                    why = f"{e['name']} carries sections the plan does not place"
                elif not inside and not e["name"].endswith(".c"):
                    why = f"{e['name']} cannot be carved (not C)"
                if why:
                    break
            if why:
                rejects[self.libpath(tu)] = why
                continue
            for sec, (a, b) in tu["sections"].items():
                if sec != ".text":
                    data_claims[sec].append((int(a, 16), int(b, 16), self.libpath(tu)))
            accepted.append(tu)
        return accepted, rejects

    def apply(self, tus, splits_text, configure_text, sym_addr, matching):
        """Rewrite splits/configure/sources for the given TUs."""
        splits = Splits(splits_text)
        entries = splits.entries
        cuts = sorted(((int(tu["sections"][".text"][0], 16), int(tu["sections"][".text"][1], 16), tu) for tu in tus),
                      key=lambda x: x[0])
        new_entries = []
        replaced = []  # (old names, new piece names)
        pieces_src = {}
        tu_entries = {}
        for e in entries:
            if ".text" not in e["secs"]:
                new_entries.append(e)
                continue
            es, et, _ = e["secs"][".text"]
            mine = [c for c in cuts if c[0] < et and c[1] > es]
            if not mine:
                new_entries.append(e)
                continue
            # pieces of e outside every TU
            pieces = []
            cur = es
            for s, t, _ in mine:
                if s > cur:
                    pieces.append((cur, s))
                cur = max(cur, t)
            if cur < et:
                pieces.append((cur, et))
            src_path = self.root / "src" / e["name"]
            src = src_path.read_text(encoding="utf-8", errors="surrogateescape") if src_path.exists() else None
            names = []
            for ps, pe in pieces:
                name = f"auto/text_{ps:08X}.c"
                names.append(name)
                new_entries.append(Splits.make_entry(name, {".text": (ps, pe, "")}))
                if src is not None:
                    pieces_src[name] = carve_source(src, lambda a, ps=ps, pe=pe: ps <= a < pe, sym_addr)
            for s, t, tu in mine:
                lp = self.libpath(tu)
                te = tu_entries.get(lp)
                if te is None:
                    secs = {".text": (s, t, "")}
                    for sec, (a, b) in tu["sections"].items():
                        if sec != ".text":
                            secs[sec] = (int(a, 16), self.pad_end(sec, int(b, 16)), "")
                    te = tu_entries[lp] = Splits.make_entry(lp, secs)
                    new_entries.append(te)
                if es >= s and et <= t:
                    for sec in EXTAB:
                        if sec in e["secs"]:
                            a, b, _ = e["secs"][sec]
                            if sec in te["secs"]:
                                a = min(a, te["secs"][sec][0])
                                b = max(b, te["secs"][sec][1])
                            te["secs"][sec] = (a, b, "")
            replaced.append(([e["name"]], names))
            if src is not None or src_path in self.snapshot:
                self.delete(src_path)
        # entries were appended per old entry; restore .text address order, keep data-only entries in place
        text_sorted = sorted((x for x in new_entries if ".text" in x["secs"]), key=lambda x: x["secs"][".text"][0])
        it = iter(text_sorted)
        splits.entries = [next(it) if ".text" in x["secs"] else x for x in new_entries]
        self.write(self.splits_path, splits.render())
        for name, text in pieces_src.items():
            self.write(self.root / "src" / name, text)

        # configure.py: piece objects replace the carved units in place, TU objects go to sdk libs
        lines = configure_text.split("\n")
        index = {}
        for i, ln in enumerate(lines):
            m = OBJ_RE.match(ln)
            if m:
                index[m[1]] = i
        insert_at = defaultdict(list)
        drop = set()
        for olds, news in replaced:
            pos = None
            for o in olds:
                if o in index:
                    drop.add(index[o])
                    pos = index[o] if pos is None else pos
            if pos is None:
                raise SystemExit(f"no configure.py Object for {olds}")
            indent = lines[pos][: len(lines[pos]) - len(lines[pos].lstrip())]
            for n in news:
                insert_at[pos].append(f'{indent}Object(NonMatching, "{n}"),')
        imported = {Path(self.libpath(tu)).name for tu in tus}
        orig_names = {x["name"] for x in Splits(splits_text).entries}
        for name, i in index.items():
            # a template Object without a splits entry (e.g. the runtime's
            # global_destructor_chain.c) gives way to the import of that file
            if name not in orig_names and Path(name).name in imported:
                drop.add(i)  # orphan stand-in object superseded by the import
                self.log[name].append("removed orphan configure.py Object (no splits entry) superseded by import")
        out = []
        for i, ln in enumerate(lines):
            out.extend(insert_at.get(i, []))
            if i not in drop:
                out.append(ln)
        lines = out
        # generated flag lists and library blocks
        used = set(re.findall(r"^(cflags_ref_\w+) =", "\n".join(lines), re.M))
        flag_names = existing_flag_profiles("\n".join(lines))
        flag_defs = []
        libs = defaultdict(list)
        for s, t, tu in cuts:
            key = tuple(tu["_cflags"])
            if key not in flag_names:
                base = re.sub(r"\W", "_", tu["repo"].lower())
                n = 0
                while f"cflags_ref_{base}_{n}" in used:
                    n += 1
                flag_names[key] = f"cflags_ref_{base}_{n}"
                used.add(flag_names[key])
                body = "".join(f"\n    {json.dumps(f)}," for f in key)
                flag_defs.append(f"{flag_names[key]} = [{body}\n]")
            lp = self.libpath(tu)
            extra = ", align_symbols=True" if lp in matching else ""
            libs[lp.split("/")[0]].append(
                f'            Object({"Matching" if lp in matching else "NonMatching"}, "{lp}", '
                f'mw_version="{tu["mw_version"]}", cflags={flag_names[key]}{extra}),'
            )
        if flag_defs or libs:
            lines = self.merge_config_blocks(lines, flag_defs, libs)
        self.write(self.configure_path, "\n".join(lines))
        return [n for _, news in replaced for n in news], replaced

    def merge_config_blocks(self, lines, flag_defs, libs):
        """Add flag lists and library objects to the generated blocks, or
        create them where the tree has none (first import)."""
        flags_begin = f"{BEGIN}: compiler flags of imported reference objects (tools/libmatch/tuimport.py)"
        flags_end = f"{END}"
        libs_begin = f"{BEGIN}: reference translation units (tools/libmatch/tuimport.py)"
        try:
            fb = next(i for i, ln in enumerate(lines) if ln.strip() == flags_begin)
            fe = next(i for i in range(fb + 1, len(lines)) if lines[i].strip() == flags_end)
        except StopIteration:
            fb = fe = None
        try:
            lb = next(i for i, ln in enumerate(lines) if ln.strip() == libs_begin)
            le = next(i for i in range(lb + 1, len(lines)) if lines[i].strip() == flags_end)
        except StopIteration:
            lb = le = None
        marks = defaultdict(list)
        if flag_defs:
            if fb is not None:
                for d in flag_defs:
                    marks[fe].extend(d.split("\n"))
            else:
                start = next(i for i, ln in enumerate(lines) if ln.startswith("config.libs = ["))
                defs = [f"{BEGIN}: compiler flags of imported reference objects (tools/libmatch/tuimport.py)"]
                for d in flag_defs:
                    defs += d.split("\n")
                defs += [END, ""]
                marks[start].extend(defs)
        if libs:
            if lb is not None:
                lib_line = {}
                for i in range(lb, le):
                    m = re.match(r'\s*"lib":\s*"([^"]+)",', lines[i])
                    if m:
                        lib_line[m.group(1)] = i
                for lib in sorted(libs):
                    if lib in lib_line:
                        j = next(i for i in range(lib_line[lib] + 1, le) if lines[i].strip() == "],")
                        marks[j].extend(libs[lib])
                    else:
                        marks[le].extend(["    {", f'        "lib": "{lib}",',
                                          '        "mw_version": config.linker_version,',
                                          '        "cflags": cflags_base,', '        "progress_category": "sdk",',
                                          '        "objects": [', *libs[lib], "        ],", "    },"])
            else:
                end = next(i for i in range(next(i for i, ln in enumerate(lines)
                                                 if ln.startswith("config.libs = ["))
                                       , len(lines)) if lines[i] == "]")
                block = [f"    {BEGIN}: reference translation units (tools/libmatch/tuimport.py)"]
                for lib in sorted(libs):
                    block += ["    {", f'        "lib": "{lib}",', '        "mw_version": config.linker_version,',
                              '        "cflags": cflags_base,', '        "progress_category": "sdk",',
                              '        "objects": [', *libs[lib], "        ],", "    },"]
                block.append(f"    {END}")
                if lines[end - 1].rstrip().endswith("}"):
                    lines[end - 1] = lines[end - 1].rstrip() + ","
                marks[end].extend(block)
        out = []
        for i, ln in enumerate(lines):
            out.extend(marks.get(i, []))
            out.append(ln)
        return out

    def pad_end(self, sec, end):
        """dtk needs aligned split starts: a data range ending inside the
        alignment padding before the next retail symbol extends up to it."""
        addrs = self.sec_addrs.get(sec, [])
        i = bisect.bisect_left(addrs, end)
        if i < len(addrs) and addrs[i] - end < 32:
            return addrs[i]
        return (end + 3) & ~3

    def explode(self, splits_text, configure_text):
        """Split stand-in units with auto markers into one auto unit per block."""
        splits = Splits(splits_text)
        out = []
        exploded = {}
        for e in splits.entries:
            src = self.root / "src" / e["name"]
            if e["name"] not in self.stand_ins:
                out.append(e)
                continue
            text = src.read_text(encoding="utf-8", errors="surrogateescape")
            marks = list(MARKER_RE.finditer(text))
            if not marks:
                out.append(e)
                continue
            if set(e["secs"]) != {".text"}:
                raise SystemExit(f"stand-in {e['name']} has non-.text sections")
            es, et, _ = e["secs"][".text"]
            addrs = [int(m[2], 16) for m in marks]
            if addrs[0] != es or addrs != sorted(addrs) or addrs[-1] >= et:
                raise SystemExit(f"stand-in {e['name']} markers do not tile its .text range")
            # Marker text does not hold every function of its block (WUD.c's
            # last block is a lone typedef), so each block is carved from the
            # whole stand-in by function address, keeping the full context.
            names = []
            for k, m in enumerate(marks):
                name = f"auto/text_{addrs[k]:08X}.c"
                block_end = addrs[k + 1] if k + 1 < len(marks) else et
                out.append(Splits.make_entry(name, {".text": (addrs[k], block_end, "")}))
                body = text if len(marks) == 1 else carve_source(
                    text, lambda a, s=addrs[k], t=block_end: s <= a < t, self.sym_addr)
                self.write(self.root / "src" / name, body)
                names.append(name)
            self.delete(src)
            exploded[e["name"]] = names
        splits.entries = out
        self.write(self.splits_path, splits.render())
        lines = configure_text.split("\n")
        res = []
        for ln in lines:
            m = OBJ_RE.match(ln)
            if m and m[1] in exploded:
                indent = ln[: len(ln) - len(ln.lstrip())]
                res += [f'{indent}Object(NonMatching, "{n}"),' for n in exploded[m[1]]]
            else:
                res.append(ln)
        self.write(self.configure_path, "\n".join(res))
        return exploded

    @staticmethod
    def tu_verdict(d):
        """(ok, reason) for an objdiff result: every code/data section and every
        function of the target must match 100%. Data sections must agree in
        size; compiled code may be larger by functions the retail link stripped."""
        if d is None:
            return False, "objdiff failed"
        left = {s["name"]: s for s in d["left"]["sections"] if s.get("kind")}
        right = {s["name"]: s for s in d["right"]["sections"] if s.get("kind")}
        bad = []
        for name, s in left.items():
            if int(s.get("size", 0)) == 0:
                continue
            if s.get("match_percent") != 100.0:
                bad.append(f"{name} {s.get('match_percent', 0):.2f}%")
            r = right.get(name)
            if r is None:
                bad.append(f"{name} missing in compiled object")
            elif s.get("kind") == "SECTION_CODE":
                # Compiled code may be larger by functions the retail link
                # dead-stripped (the linker strips them again), never smaller.
                if int(r.get("size", 0)) < int(s.get("size", 0)):
                    bad.append(f"{name} size {int(r.get('size', 0)):#x} vs target {int(s['size']):#x}")
            elif not 0 <= int(s.get("size", 0)) - int(r.get("size", 0)) < 32:
                # the split may include alignment padding after the last symbol
                bad.append(f"{name} size {int(r.get('size', 0)):#x} vs target {int(s['size']):#x}")
        for name, r in right.items():
            if name not in left and int(r.get("size", 0)) and name not in EXTAB:
                bad.append(f"{name} only in compiled object ({int(r['size']):#x} bytes)")
        for s in d["left"]["symbols"]:
            if "instructions" in s and s.get("match_percent") != 100.0:
                bad.append(f"{s['name']} {s.get('match_percent', 0) or 0:.2f}%")
        return (not bad), "; ".join(bad[:8])

    # -- names: symbols.txt must spell what the imported objects define
    def reference_pairs(self, tus):
        """Per TU (in order), external names its reference object references,
        mapped to the retail (section, address) the paired retail relocation
        targets. Read from the pre-import split the match was made on."""
        match = json.loads(self.match_path.read_text())
        by_key = {(p["ref"], p["source"]): p for p in match}
        syms = {s["name"]: s for s in load_symbols(self.symbols_path)}
        cache = {}

        def funcs(path):
            if path not in cache:
                cache[path] = {f["name"]: f for f in load_functions(Path(path))} if Path(path).exists() else {}
            return cache[path]

        out = []
        for tu in tus:
            need = {}
            p = by_key.get((tu["ref"], tu["source"]))
            for r in p["functions"] if p else []:
                f, g = funcs(tu["ref_obj"]).get(r["ref"]), funcs(r["obj"]).get(r["retail"])
                if not f or not g:
                    continue
                tmap = {(t[0], t[1]): t for t in g["targets"]}
                for off, typ, name, addend, tsec, _ in f["targets"]:
                    t = tmap.get((off, typ))
                    # only targets undefined in the reference object, spelled the same way
                    if t is None or tsec is not None or t[3] != addend or not IDENT_RE.match(name):
                        continue
                    s = syms.get(t[2])
                    if s:
                        need[name] = (s["sec"], s["addr"])
            out.append(need)
        return out

    def sync_names(self, staged, pairs):
        """Give every symbol the compiled TU objects define (and every external
        they reference) its reference name and scope in symbols.txt.
        Returns {libpath: reason} for TUs whose names cannot be placed."""
        lines = self.symbols_path.read_text().splitlines()
        at, names_at, local_at = {}, defaultdict(set), {}
        for i, ln in enumerate(lines):
            m = SYMLINE_RE.match(ln)
            if m:
                key = (m[2], int(m[3], 16))
                at.setdefault(key, i)
                names_at[m[1]].add(key)
                local_at[key] = "scope:local" in m[4].split()
        want, rej = {}, {}
        self.rename_origin = {}
        # code-only units never share a name: their objects are not linked, so
        # nothing would catch dtk globalising two same-named locals
        partial = {self.libpath(tu) for tu in staged if tu.get("_partial")}
        for tu in staged:
            lp = self.libpath(tu)
            textmap = {ref: int(addr, 16) for addr, _, ref in tu["functions"] if ref}
            bases = {sec: int(r[0], 16) for sec, r in tu["sections"].items() if sec != ".text"}
            obj = self.root / f"build/{VERSION}/src" / Path(lp).with_suffix(".o")
            with obj.open("rb") as f:
                elf = ELFFile(f)
                secs = list(elf.iter_sections())
                for s in elf.get_section_by_name(".symtab").iter_symbols():
                    typ, shndx = s["st_info"]["type"], s["st_shndx"]
                    if not s.name or typ in ("STT_SECTION", "STT_FILE") or not isinstance(shndx, int):
                        continue
                    if s.name.startswith("@") or "..." in s.name:
                        continue  # compiler-internal locals; nothing else can name them
                    sec = secs[shndx].name
                    if sec == ".text":
                        if s.name not in textmap:
                            continue  # dead-stripped from retail
                        key, kind = (sec, textmap[s.name]), "function"
                    elif sec in bases:
                        key, kind = (sec, bases[sec] + s["st_value"]), "object"
                    else:
                        continue
                    prev = want.get(key)
                    if prev and prev[0] != s.name:
                        rej[lp] = f"{sec}:{key[1]:#x} defined as {prev[0]} and {s.name}"
                    want[key] = (s.name, s["st_info"]["bind"] == "STB_LOCAL", kind, s["st_size"], lp)
        for tu in staged:
            lp = self.libpath(tu)
            for name, key in pairs.get(lp, {}).items():
                want.setdefault(key, (name, None, None, 0, lp))  # external: keep its scope
        renamed = {}
        inserts = []
        for key, (name, local, kind, size, lp) in sorted(want.items()):
            if lp in rej:
                continue
            others = names_at.get(name, set()) - {key}
            dup_ok = (local and key[1] % 4 == 0 and lp not in partial
                      and all(local_at.get(k) and k[1] % 4 == 0 for k in others))
            if others and not dup_ok:
                rej[lp] = f"name {name} already used at " + ", ".join(f"{s}:{a:#x}" for s, a in sorted(others))
                continue
            idx = at.get(key)
            if idx is None:
                if kind is None:
                    continue
                sz = f" size:{size:#x}" if size else ""
                inserts.append(f"{name} = {key[0]}:0x{key[1]:08X}; // type:{kind}{sz} "
                               f"scope:{'local' if local else 'global'}")
            else:
                m = SYMLINE_RE.match(lines[idx])
                attrs = m[4].split()
                if local is not None:
                    attrs = [a for a in attrs if not a.startswith("scope:")] + [f"scope:{'local' if local else 'global'}"]
                lines[idx] = f"{name} = {m[2]}:0x{m[3]}; // {' '.join(attrs)}"
                if m[1] != name:
                    renamed[m[1]] = name
                    self.rename_origin[name] = lp
                    names_at[m[1]].discard(key)
            names_at[name].add(key)
        if rej:
            return rej
        self.write(self.symbols_path, "\n".join(lines + inserts) + "\n")
        log(f"symbols.txt: {len(renamed)} renamed, {len(inserts)} added for {len(staged)} TUs")
        return {}

    def rewrite_sources(self, old_text, skip):
        """names.py `src`: every name of the pre-import symbols.txt whose
        (section, address, type) now carries another name (after dtk wrote the
        file back) is replaced in src/** and include/**; locals that dtk had to
        globalise across splits are spelled name_ADDRESS."""
        def table(text):
            out = {}
            for ln in text.splitlines():
                m = SYMLINE_RE.match(ln)
                if m:
                    out.setdefault((m[2], int(m[3], 16), m[4].split()[0]), (m[1], "scope:local" in m[4].split()))
            return out
        old, new = table(old_text), table(self.symbols_path.read_text())
        emitted = self.emitted_names()
        mapping = {}
        for key, (name, _) in old.items():
            if key in new and new[key][0] != name:
                nname, local = new[key]
                glob = f"{nname}_{key[1]:08X}"
                target = glob if local and glob in emitted else nname
                if IDENT_RE.match(target) and IDENT_RE.match(name):
                    mapping[name] = target
        # locals a new split boundary made dtk globalise keep their name in
        # symbols.txt but are emitted as name_ADDRESS
        for key, (nname, local) in new.items():
            glob = f"{nname}_{key[1]:08X}"
            if local and glob in emitted and glob not in self.emitted0 and IDENT_RE.match(nname):
                mapping.setdefault(nname, glob)
        if not mapping:
            return
        keys = set(mapping)
        tok = re.compile(r"\b(?:%s)\b" % "|".join(map(re.escape, sorted(keys, key=len, reverse=True))))
        ident = re.compile(r"\b[A-Za-z_]\w*\b")
        files = 0
        for root in ("src", "include"):
            for p in sorted((self.root / root).rglob("*")):
                if p.suffix not in SRC_EXT or not p.is_file() or str(p.relative_to(self.root)) in skip:
                    continue
                text = p.read_text(encoding="utf-8", errors="surrogateescape")
                if keys.isdisjoint(ident.findall(text)):
                    continue
                self.remember(p)
                p.write_text(tok.sub(lambda m: mapping[m[0]], text), encoding="utf-8", errors="surrogateescape")
                files += 1
        log(f"sources: {len(mapping)} names changed, {files} files rewritten")

    def emitted_names(self):
        """Every symbol name dtk emitted for the units of the current splits.txt
        (asm of units from earlier passes stays on disk and must not count)."""
        emitted = set()
        sym_re = re.compile(r'^\s*\.(?:fn|obj|sym) (?:"([^"]+)"|([^,\s]+))', re.M)
        asm = self.root / f"build/{VERSION}/asm"
        for e in Splits(self.splits_path.read_text()).entries:
            p = asm / Path(e["name"]).with_suffix(".s")
            if p.exists():
                emitted.update(q or b for q, b in sym_re.findall(p.read_text(errors="replace")))
        return emitted

    def blame_text(self, msg, staged):
        """The staged TU whose ranges hold an address or symbol named in msg."""
        ranges = [(int(r[0], 16), int(r[1], 16), self.libpath(tu)) for tu in staged for r in tu["sections"].values()]
        where = {}
        for ln in self.symbols_path.read_text().splitlines():
            m = SYMLINE_RE.match(ln)
            if m:
                where.setdefault(m[1], int(m[3], 16))
        addrs = [int(a, 16) for a in re.findall(r"0x(8[0-9A-Fa-f]{7})\b", msg)]
        addrs += [where[t] for t in re.findall(r"[A-Za-z_@$.][\w@$.]*", msg) if t in where]
        for a in addrs:
            lp = next((lp for s, e, lp in ranges if s <= a < e), None)
            if lp:
                return lp
        return None

    def link_check(self, staged, ignore):
        """Static link check over the exact main.elf inputs of build.ninja:
        every undefined symbol must be defined globally somewhere (or by the
        linker), and no global may be defined twice. Returns (problems,
        {libpath: reason}) blaming imported TUs where the evidence allows."""
        text = (self.root / "build.ninja").read_text()
        start = text.index(f"build build/{VERSION}/main.elf: link")
        stmt = []
        for ln in text[start:].splitlines():
            stmt.append(ln.rstrip().rstrip("$"))
            if not ln.rstrip().endswith("$"):
                break
        toks = " ".join(stmt).split()[3:]
        toks = toks[: toks.index("|")] if "|" in toks else toks
        objs = [t for t in toks if t.endswith(".o")]
        # Compiled and merged (pre-linked split) objects are ninja outputs.
        built_objs = [t for t in objs if t.startswith((f"build/{VERSION}/src/", f"build/{VERSION}/merged/"))]
        if built_objs:
            self.run([NINJA, "-k", "0", *built_objs], check=False)
        defs, undefs, problems = defaultdict(list), [], []
        for o in objs:
            path = self.root / o
            if not path.exists():
                problems.append(f"missing object {o}")
                continue
            with path.open("rb") as f:
                for s in ELFFile(f).get_section_by_name(".symtab").iter_symbols():
                    if not s.name or s["st_info"]["type"] in ("STT_SECTION", "STT_FILE"):
                        continue
                    if s["st_shndx"] == "SHN_UNDEF":
                        undefs.append((s.name, o))
                    elif s["st_info"]["bind"] in ("STB_GLOBAL", "STB_WEAK"):
                        defs[s.name].append((o, s["st_info"]["bind"]))
        tu_obj = {f"build/{VERSION}/src/{Path(self.libpath(tu)).with_suffix('.o')}": self.libpath(tu) for tu in staged}
        ranges = [(sec, int(r[0], 16), int(r[1], 16), self.libpath(tu)) for tu in staged for sec, r in tu["sections"].items()]
        where = {}
        for ln in self.symbols_path.read_text().splitlines():
            m = SYMLINE_RE.match(ln)
            if m:
                where.setdefault(m[1], (m[2], int(m[3], 16)))

        def owner(name):
            loc = where.get(name)
            m = re.match(r"^(.*)_([0-9A-F]{8})$", name)
            if loc is None and m:
                loc = (None, int(m[2], 16))
            if loc is None:
                return None
            return next((lp for sec, s, e, lp in ranges if s <= loc[1] < e and loc[0] in (None, sec)), None)

        blame = {}
        for name, o in undefs:
            if name in LINKER_SYMS or name in defs:
                continue
            p = f"undefined {name} in {o}"
            if p in ignore:
                continue
            problems.append(p)
            lp = tu_obj.get(o) or owner(name)
            if lp:
                blame.setdefault(lp, f"link: {p}")
        for name, ds in defs.items():
            strong = [o for o, b in ds if b == "STB_GLOBAL"]
            if len(strong) > 1:
                p = f"{name} defined globally in {', '.join(strong)}"
                if p in ignore:
                    continue
                problems.append(p)
                lp = next((tu_obj[o] for o in strong if o in tu_obj), None) or owner(name)
                if lp:
                    blame.setdefault(lp, f"link: {p}")
        log(f"link check: {len(objs)} objects, {len(problems)} problems")
        return problems, blame

    def main(self, report_path):
        os.chdir(self.root)
        cfg_text = self.configure_path.read_text()
        # A tree that already carries imported TUs is imported into further:
        # the generated blocks are merged instead of recreated (see apply()).
        plan = self.ensure_plan()
        # lowest span of every canonical source path; later spans get a suffix
        self.canon_owner = {}
        for e in plan["accepted"] + plan.get("partial", []):
            for t in [e, *e.get("alternates", [])]:
                c, start = canonical_path(t["source"]), t["sections"][".text"][0]
                if int(start, 16) < int(self.canon_owner.get(c, "0xffffffff"), 16):
                    self.canon_owner[c] = start
        syms = load_symbols(self.symbols_path)
        sym_addr = self.sym_addr = {s["name"]: s["addr"] for s in syms
                                    if s["sec"] == ".text" and s["type"] == "function"}
        self.sec_addrs = defaultdict(list)
        for s in syms:
            self.sec_addrs[s["sec"]].append(s["addr"])
        for v in self.sec_addrs.values():
            v.sort()
        splits_text0 = self.splits_path.read_text()
        splits0 = Splits(splits_text0)
        if Splits(splits_text0).render() != splits_text0:
            raise SystemExit("splits.txt does not round-trip")
        configure_objs = {}
        for ln in cfg_text.split("\n"):
            m = OBJ_RE.match(ln)
            if m:
                configure_objs[m[1]] = "Matching" if "Object(Matching," in ln else "other"

        # Order: repos of --ref-first, then the rest; TUs ordered by address
        order = {r: i for i, r in enumerate(self.ref_order)}
        tus = sorted(plan["accepted"],
                     key=lambda t: (order.get(t["repo"], len(order)), int(t["sections"][".text"][0], 16)))
        # code-only units come after every whole TU: they only take spans no TU claims
        for tu in plan.get("partial", []) if self.partial else []:
            tu["_partial"] = True
        tus += sorted(plan.get("partial", []) if self.partial else [],
                      key=lambda t: (order.get(t["repo"], len(order)), int(t["sections"][".text"][0], 16)))
        claimed_text = []
        chosen = []
        for tu in tus:
            if tu["repo"] in self.exclude_repos:
                self.log[self.libpath(tu)].append(f"skipped: {tu['repo']} is excluded")
                continue
            tu["_license"] = self.license(tu)
            if tu["_license"] is None:
                self.log[self.libpath(tu)].append(f"skipped: {tu['repo']} has no recognised license")
                continue
            s, t = (int(x, 16) for x in tu["sections"][".text"])
            clash = next((c for c in claimed_text if c[0] < t and c[1] > s), None)
            if clash:
                self.log[self.libpath(tu)].append(f"skipped: .text overlaps {clash[2]}")
                continue
            claimed_text.append((s, t, self.libpath(tu)))
            chosen.append(tu)
        whole = {self.libpath(tu) for tu in chosen if not tu.get("_partial")}
        for tu in [tu for tu in chosen if tu.get("_partial") and self.libpath(tu) in whole]:
            chosen.remove(tu)
            self.log[self.libpath(tu)].append("code-only unit skipped: a whole TU has this library path")
        libpaths = defaultdict(list)
        for tu in chosen:
            libpaths[self.libpath(tu)].append(tu)
        for lp, group in libpaths.items():
            if len(group) > 1:
                for tu in group:
                    chosen.remove(tu)
                self.log[lp].append("skipped: library path claimed by several plan entries")

        # Baseline: fuzzy matches of every unit that may be exploded or carved
        stand_ins = [e for e in splits0.text_entries() if e["name"] in self.stand_ins]
        touched = {e["name"]: e["secs"][".text"][0] for e in stand_ins}
        for tu in chosen:
            s, t = (int(x, 16) for x in tu["sections"][".text"])
            for e in splits0.text_entries():
                if e["secs"][".text"][0] < t and e["secs"][".text"][1] > s:
                    touched[e["name"]] = e["secs"][".text"][0]
        log(f"baseline: building {len(touched)} units that may change")
        self.build(sorted(touched))
        baseline = self.fuzzy_by_addr({"main/" + str(Path(n).with_suffix("")): a for n, a in touched.items()})
        log(f"baseline: {len(baseline)} functions, {sum(v[1] == 100.0 for v in baseline.values())} at 100%")

        # Alternates (same span, other reference) replace a TU the passes
        # reject; their reference pairs come from the pre-import split too.
        taken = {self.libpath(tu) for tu in chosen}
        for tu in chosen:
            tu["_fallbacks"] = []
            for alt in tu.get("alternates", []):
                lp = self.libpath(alt)
                if alt["repo"] in self.exclude_repos or (lp in taken and lp != self.libpath(tu)):
                    continue
                alt["_license"] = self.license(alt)
                if alt["_license"] is not None and len(tu["_fallbacks"]) < self.max_alternates:
                    tu["_fallbacks"].append(alt)
        every = chosen + [alt for tu in chosen for alt in tu["_fallbacks"]]
        for tu, need in zip(every, self.reference_pairs(every)):
            tu["_pairs"] = need
        pairs = {self.libpath(tu): tu["_pairs"] for tu in chosen}
        superseded = {}
        link_baseline, _ = self.link_check([], ignore=set())
        link_baseline = set(link_baseline)
        log(f"link check before import: {len(link_baseline)} problems (ignored from here on)")
        self.emitted0 = self.emitted_names()
        rejected = {}
        verdicts = {}
        passes = 0
        while True:
            passes += 1
            self.restore()
            self.remember(self.symbols_path)  # dtk split rewrites it
            exploded = self.explode(splits_text0, cfg_text)
            splits_x = self.splits_path.read_text()
            cfg_x = self.configure_path.read_text()
            x_objs = dict(configure_objs)
            for i, tu in enumerate(chosen):
                lp = self.libpath(tu)
                if lp in rejected and tu["_fallbacks"]:
                    why = rejected[lp]
                    if tu.get("_failed_as") == why:
                        # the previous reference failed the same way: the span, not the reference, is at fault
                        tu["_fallbacks"].clear()
                        continue
                    alt = tu["_fallbacks"].pop(0)
                    alt["_fallbacks"] = tu["_fallbacks"]
                    alt["_failed_as"] = why
                    superseded.setdefault(lp, []).append(f"{tu['repo']}: {rejected.pop(lp)}")
                    self.log[lp].append(f"{tu['repo']} rejected; retrying with {alt['repo']}")
                    pairs[self.libpath(alt)] = alt["_pairs"]
                    chosen[i] = alt
            cand = [tu for tu in chosen if self.libpath(tu) not in rejected]
            ok_tus, rej = self.plan_layout(cand, sym_addr, Splits(splits_x), x_objs)
            rejected.update({k: f"layout: {v}" for k, v in rej.items()})
            claimed = {}
            staged = []
            for tu in ok_tus:
                try:
                    files = self.stage_sources(tu, claimed)
                except (ValueError, OSError) as ex:
                    rejected[self.libpath(tu)] = f"sources: {ex}"
                    continue
                tu["_cflags"] = self.translate_flags(tu, files)
                tu["_files"] = sorted(files)
                staged.append(tu)
            if len(staged) != len(ok_tus):
                continue  # re-stage from a clean tree without the rejected TUs
            units = {self.libpath(tu) for tu in staged}
            matching = {self.libpath(tu) for tu in staged if not tu.get("_partial")}
            pieces, replaced = self.apply(staged, splits_x, cfg_x, sym_addr, matching=matching)
            log(f"pass {passes}: {len(matching)} TUs, {len(units - matching)} code-only units, "
                f"{len(pieces)} carved pieces; compile, rename, split")
            try:
                failed = self.build(sorted(units))
            except SplitError as ex:
                lp = self.blame_text(str(ex), staged)
                if lp is None:
                    raise SystemExit("dtk split failed:\n" + str(ex)[-3000:])
                rejected[lp] = "dtk split: " + " | ".join(str(ex).strip().splitlines()[-3:])[-400:]
                log(f"pass {passes}: reverting 1 TUs\n  {lp}: {rejected[lp][:200]}")
                continue
            new_rej = {lp: (self.log[lp] or ["compile failed"])[-1] for lp in failed}
            if not new_rej:
                new_rej = self.sync_names(staged, pairs)
            if not new_rej:
                # dtk split from the renamed symbols.txt (it writes the file back), then
                # every source still spelling an old name follows the new one
                try:
                    self.build([])
                except SplitError as ex:
                    lp = self.blame_text(str(ex), staged)
                    if lp is None:
                        raise SystemExit("dtk split failed:\n" + str(ex)[-3000:])
                    new_rej[lp] = "dtk split: " + " | ".join(str(ex).strip().splitlines()[-3:])[-400:]
            if not new_rej:
                self.rewrite_sources(self.snapshot[self.symbols_path].decode(),
                                     skip={f for tu in staged for f in tu["_files"]})
                live = {e["name"] for e in Splits(self.splits_path.read_text()).entries}
                objs = sorted(units | set(pieces) | {n for v in exploded.values() for n in v if n in live})
                failed = self.build(objs)
                for tu in staged:
                    lp = self.libpath(tu)
                    if lp in failed:
                        new_rej[lp] = (self.log[lp] or ["compile failed"])[-1]
                        continue
                    if tu.get("_partial"):
                        ok, why = self.code_only_verdict(lp, tu, baseline)
                        verdicts[lp] = dict(ok=ok, detail=why)
                        if not ok:
                            new_rej[lp] = f"code-only: {why}"
                        continue
                    self.align_data_symbols(lp)
                    d = self.objdiff("main/" + str(Path(lp).with_suffix("")))
                    ok, why = self.tu_verdict(d)
                    excess = self.alignment_excess(lp) if ok else []
                    if excess:
                        ok, why = False, "; ".join(excess)
                    verdicts[lp] = dict(ok=ok, detail=why or "code and data 100%")
                    if not ok:
                        new_rej[lp] = f"objdiff: {why}"
                broken = failed - set(pieces) - units
                if broken:
                    raise SystemExit(f"auto units do not compile after renaming: {sorted(broken)}")
                now = {x["name"]: x["secs"][".text"] for x in Splits(self.splits_path.read_text()).text_entries()}
                for olds, news in replaced:
                    for piece in sorted(set(news) & failed):
                        # a carved piece that no longer compiles takes the cut(s) beside it
                        # with it, code-only units first
                        ps, pe, _ = now[piece]
                        # TUs whose renames the piece now spells, else the cuts beside it
                        words = set(re.findall(r"\w+", (self.root / "src" / piece).read_text(errors="replace")))
                        origin = {self.rename_origin[w] for w in words if w in self.rename_origin}
                        beside = [tu for tu in staged if self.libpath(tu) in origin]
                        if not beside:
                            beside = [tu for tu in staged if int(tu["sections"][".text"][1], 16) == ps
                                      or int(tu["sections"][".text"][0], 16) == pe]
                        if not beside:
                            e = next(x for x in Splits(splits_x).entries if x["name"] == olds[0])
                            es, et, _ = e["secs"][".text"]
                            beside = [tu for tu in staged if int(tu["sections"][".text"][0], 16) < et
                                      and int(tu["sections"][".text"][1], 16) > es]
                        part = [tu for tu in beside if tu.get("_partial")]
                        for tu in part or beside:
                            new_rej.setdefault(self.libpath(tu), f"carving {olds[0]} broke {piece}: "
                                               + (self.log[piece] or ["compile failed"])[-1][-160:])
            if not new_rej:
                problems, new_rej = self.link_check(staged, ignore=link_baseline)
                if problems and not new_rej:
                    new_rej = self.blame_pieces(problems, staged)
                if problems and not new_rej:
                    for f in (self.symbols_path, self.splits_path):
                        (Path("/tmp") / f"tuimport_failed_{f.name}").write_bytes(f.read_bytes())
                    raise SystemExit("link check failed with problems no TU explains:\n" + "\n".join(problems[:40]))
            if not new_rej:
                if any(self.libpath(tu) in rejected and tu["_fallbacks"] for tu in chosen):
                    continue  # layout or source rejections with alternates left to try
                break
            rejected.update(new_rej)
            log(f"pass {passes}: reverting {len(new_rej)} TUs")
            for lp, why in sorted(new_rej.items()):
                log(f"  {lp}: {why[:200]}")

        final_splits = Splits(self.splits_path.read_text())
        live = {e["name"] for e in final_splits.entries}
        rebuilt = (set(pieces) | {n for v in exploded.values() for n in v} | set(touched)) & live
        failed = self.build(sorted(units | rebuilt))
        if failed - {n for n in rebuilt if not n.startswith("auto/")}:
            raise SystemExit(f"final build failed for {sorted(failed)}")
        problems, blame = self.link_check(staged, ignore=link_baseline)
        if problems:
            raise SystemExit("final link check failed:\n" + "\n".join(problems[:40]))

        # fuzzy preservation over every rebuilt auto unit
        final_units = {"main/" + str(Path(e["name"]).with_suffix("")): e["secs"][".text"][0]
                       for e in final_splits.text_entries() if e["name"] in rebuilt}
        after = self.fuzzy_by_addr(final_units)
        tu_ranges = [(int(tu["sections"][".text"][0], 16), int(tu["sections"][".text"][1], 16)) for tu in staged]
        lost, gained, moved_to_tu = [], 0, 0
        for addr, (name, pct) in sorted(baseline.items()):
            if any(s <= addr < t for s, t in tu_ranges):
                moved_to_tu += 1
                continue
            new = after.get(addr, (name, None))[1]
            if (pct or 0) > (new or 0):
                lost.append(dict(addr=f"{addr:#010x}", name=name, before=pct, after=new))
            elif (new or 0) > (pct or 0):
                gained += 1

        auto0 = {e["name"] for e in splits0.entries if e["name"].startswith("auto/")}
        auto1 = {n for n in live if n.startswith("auto/")}
        self.write_provenance(staged, verdicts)
        report = dict(
            matching=sorted(matching),
            code_only={lp: verdicts[lp]["detail"] for lp in sorted(units - matching)},
            reverted={k: v for k, v in sorted(rejected.items())},
            superseded=dict(sorted(superseded.items())),
            notes={k: sorted(set(v)) for k, v in sorted(self.log.items())},
            exploded=exploded,
            auto_units_removed=sorted(auto0 - auto1),
            auto_units_added=sorted(auto1 - auto0),
            auto_units_net_removed=len(auto0 - auto1) - len(auto1 - auto0),
            carved_pieces=sorted(pieces),
            fuzzy=dict(baseline_functions=len(baseline),
                       baseline_100=sum(v[1] == 100.0 for v in baseline.values()),
                       moved_into_tus=moved_to_tu, lost=lost, improved=gained),
            passes=passes,
        )
        if report_path:
            Path(report_path).write_text(json.dumps(report, indent=1))
        log(json.dumps({k: (v if not isinstance(v, (list, dict)) or len(v) < 40 else f"{len(v)} items")
                        for k, v in report.items()}, indent=1))

    def write_provenance(self, staged, verdicts):
        data = json.loads(self.sources_path.read_text()) if self.sources_path.exists() else {}
        banners = {}
        csv_path = self.root / "Research/prototype/retail.sdk.csv"
        if csv_path.exists():
            with csv_path.open() as f:
                for row in csv.DictReader(f):
                    banners[(row["family"], row["library"])] = row["build"]
        prev = [u for u in data.get("units", []) if u["unit"] not in {self.libpath(t) for t in staged}]
        units = []
        for tu in staged:
            lp = self.libpath(tu)
            parts = lp.split("/")
            family = "RVL_SDK" if parts[0] in ("RVL_SDK", "revolution") else "NW4R" if parts[0] == "nw4r" else None
            lib = parts[1].upper() if family and len(parts) > 2 else None
            if lib == "AXFX":
                lib = None
            units.append(dict(
                unit=lp,
                repo_url=self.repo_url(tu),
                commit=tu["commit"],
                ref_source=tu["source"],
                ref_version=json.loads((self.refs / "out" / tu["ref"] / "manifest.json").read_text())["version"],
                ref_build=tu["ref"],
                license=tu["_license"],
                mw_version=tu["mw_version"],
                retail_banner=banners.get((family, lib)),
                files=tu["_files"],
                status="code-only (NonMatching)" if tu.get("_partial") else "Matching",
                objdiff=verdicts.get(lp, {}).get("detail"),
            ))
        all_units = sorted(prev + units, key=lambda u: u["unit"])
        out = dict(data)
        out["sources"] = data.get("sources", 0) + len(units)
        out["objects"] = data.get("objects", 0) + len(units)
        out["units"] = all_units
        self.write(self.sources_path, json.dumps(out, indent=1) + "\n")

    def license(self, tu):
        """SPDX id from the reference repository's LICENSE file, or None."""
        for f in sorted(self.ref_repo(tu).glob("LICEN[CS]E*")):
            if f.is_file():
                head = f.read_text(errors="replace")[:2000]
                for needle, spdx in LICENSES:
                    if needle in head:
                        return spdx
        return None

    def repo_url(self, tu):
        p = self.run(["git", "remote", "get-url", "origin"], cwd=self.ref_repo(tu), check=False)
        return p.stdout.strip() or str(self.ref_repo(tu))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--root", type=Path, default=Path("."))
    ap.add_argument("--refs", type=Path, default=Path.home() / ".cache/lks-refs")
    ap.add_argument("--plan", type=Path)
    ap.add_argument("--match", type=Path, help="sigmatch output the plan is built from")
    ap.add_argument("--exclude-repo", nargs="*", default=["NSMBW-Decomp"],
                    help="reference repositories never imported from (e.g. unlicensed)")
    ap.add_argument("--ref-first", nargs="*", default=["Petari"],
                    help="reference repositories whose TUs win overlaps, in order")
    ap.add_argument("--explode", nargs="*", default=["game/OS.c", "game/WUD.c"],
                    help="stand-in units to split back into their marker blocks")
    ap.add_argument("--max-alternates", type=int, default=3,
                    help="alternate references tried per span after its first one fails")
    ap.add_argument("--code-only", action="store_true",
                    help="also import the plan's code-only units (NonMatching) where whole TUs failed")
    ap.add_argument("--report", type=Path)
    ap.add_argument("-j", "--jobs", type=int, default=os.cpu_count())
    a = ap.parse_args()
    imp = Importer(a)
    try:
        imp.main(a.report)
    except BaseException:
        imp.restore()  # never leave a half-applied import behind
        raise


if __name__ == "__main__":
    main()
