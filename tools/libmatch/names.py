#!/usr/bin/env python3
r"""Name retail placeholder symbols from exact reference matches.

`build` reads sigmatch.py placements and maps dtk auto names (fn_*, lbl_*,
dtor_*, jumptable_*) to reference names:

- functions: exact masked match, and either the placement has >= 2 exact
  rows or the row is a unique hash of size >= 0x20;
- data: for every accepted function, relocations of the reference and retail
  objects are paired by (offset, type). A named, non-`@` reference symbol
  defined in a data section of the reference object, paired with a retail
  placeholder carrying the same addend, names that placeholder.

Skipped (and listed in the summary):
- a name claimed by 2+ retail addresses, or a retail symbol given 2+ names.
  Duplicates are kept only when every claim is local in the reference, comes
  from a different reference TU, sits at a 4-byte aligned address (dtk
  separates duplicate local names by splitting there) and no two fall in one
  splits.txt unit (its C source could not define both);
- nw4r names inside HBM (--hbm range): HBM links a private nw4r copy under
  its own namespace (nw4hbm), so the reference names are wrong there;
- names C cannot spell (templates, @unnamed@, $, \) for placeholders the
  sources use, and global names a source using the placeholder already uses.

The map is written as CSV and, with --apply, symbols.txt is rewritten in
place (line order and other attributes kept; scope set to local where the
reference symbol is local).

`build` must read the retail objects of a split made from the placeholder
symbols.txt (the `obj` paths in match.json), and the sources before renaming.

`src` runs after the dtk split has been regenerated from the new
symbols.txt (dtk writes it back, sometimes adding names of its own): every
placeholder of --old-symbols whose (section, address, type) now carries
another name is replaced in src/** and include/** by the name dtk emitted
(`name`, or `name_ADDRESS` for locals referenced across splits).

Usage:
  names.py build --match match.json --symbols config/RO3EXJ/symbols.txt \
      --csv Research/prototype/symbol_renames.csv [--apply]
  names.py src --old-symbols OLD_symbols.txt --symbols config/RO3EXJ/symbols.txt \
      --asm build/RO3EXJ/asm --root src --root include
"""

import argparse
import bisect
import csv
import json
import re
from collections import defaultdict
from pathlib import Path

from elftools.elf.elffile import ELFFile

from sigmatch import load_functions

LINE_RE = re.compile(r"^(\S+) = (\S+):0x([0-9A-Fa-f]+); // (.*)$")
PLACEHOLDER = re.compile(r"^(fn|lbl|dtor|jumptable)_[0-9A-F]{8}$")
# auto names of other projects' symbol maps (never imported as real names)
FOREIGN_AUTO = re.compile(r"^(fn|lbl|func|sub|dtor|jumptable|data|gap|FUN|DAT|LAB|switch)_[0-9A-Fa-f]{6,8}(_.*)?$")
IDENT = re.compile(r"^[A-Za-z_][A-Za-z0-9_]*$")
DATA_SECTIONS = (".data", ".rodata", ".sdata", ".sbss", ".bss", ".sdata2", ".sbss2", ".ctors", ".dtors")
SRC_EXT = (".c", ".cpp", ".h", ".hpp", ".inc")
FIELDS = ["retail_address", "old_name", "new_name", "kind", "ref_repo", "ref_source", "evidence", "scope"]


def real_name(name: str) -> bool:
    return bool(name) and not name.startswith((".", "@")) and not FOREIGN_AUTO.match(name)


def symbol_bindings(path: Path):
    """name -> set of bindings ('STB_LOCAL', 'STB_GLOBAL', 'STB_WEAK') of defined symbols."""
    out = defaultdict(set)
    with path.open("rb") as f:
        tab = ELFFile(f).get_section_by_name(".symtab")
        for s in tab.iter_symbols():
            if s.name and s["st_shndx"] != "SHN_UNDEF":
                out[s.name].add(s["st_info"]["bind"])
    return out


def src_index(roots):
    """placeholder -> files using it, and file -> identifiers it uses."""
    ident = re.compile(r"\b[A-Za-z_]\w*\b")
    used, idents = defaultdict(list), {}
    for root in roots:
        for p in Path(root).rglob("*"):
            if p.suffix in SRC_EXT and p.is_file():
                idents[p] = set(ident.findall(p.read_text(encoding="utf-8", errors="surrogateescape")))
                for t in idents[p]:
                    if PLACEHOLDER.match(t):
                        used[t].append(p)
    return used, idents


def split_units(path: Path):
    """Sorted (start, end, unit) ranges of every section listed in splits.txt."""
    out, unit = [], None
    for line in path.read_text().splitlines():
        if line and not line[0].isspace() and line.endswith(":"):
            unit = line[:-1]
        m = re.match(r"\s+\S+\s+start:0x([0-9A-Fa-f]+) end:0x([0-9A-Fa-f]+)", line)
        if m and unit and unit != "Sections":
            out.append((int(m[1], 16), int(m[2], 16), unit))
    return sorted(out)


def build(a):
    lines = a.symbols.read_text().splitlines()
    syms = {}
    names_present = defaultdict(list)  # name -> [(addr, local)]
    for i, line in enumerate(lines):
        m = LINE_RE.match(line)
        if not m:
            continue
        name, addr, attrs = m[1], int(m[3], 16), m[4]
        syms.setdefault(name, dict(line=i, addr=addr, sec=m[2], attrs=attrs, type=attrs.split()[0][5:]))
        names_present[name].append((addr, "scope:local" in attrs.split()))

    units = split_units(a.splits)
    unit_starts = [u[0] for u in units]

    def unit_of(addr):
        i = bisect.bisect_right(unit_starts, addr) - 1
        return units[i][2] if i >= 0 and addr < units[i][1] else None

    placements = json.loads(a.match.read_text())
    claims = []  # dict(old, new, kind, repo, source, ref_obj, local, evidence)
    bind_cache, fn_cache = {}, {}

    def bindings(path):
        if path not in bind_cache:
            bind_cache[path] = symbol_bindings(Path(path))
        return bind_cache[path]

    def functions(path):
        if path not in fn_cache:
            fn_cache[path] = {fn["name"]: fn for fn in load_functions(Path(path))}
        return fn_cache[path]

    n_rows = 0
    for p in placements:
        exact = [r for r in p["functions"] if r["status"] == "exact"]
        for r in exact:
            if not (len(exact) >= 2 or (r["unique"] and r["size"] >= 0x20)):
                continue
            n_rows += 1
            hbm = any(lo <= int(r["addr"], 16) < hi for lo, hi in a.hbm)
            evidence = (
                f"exact masked match, {len(exact)} exact in placement {p['start']}-{p['end']}"
                if len(exact) >= 2
                else f"unique exact masked match, size {r['size']:#x}"
            )
            rb = bindings(p["ref_obj"])
            if PLACEHOLDER.match(r["retail"]) and real_name(r["ref"]):
                claims.append(
                    dict(
                        old=r["retail"],
                        new=r["ref"],
                        kind="function",
                        repo=p["repo"],
                        source=p["source"],
                        ref_obj=p["ref_obj"],
                        local=rb.get(r["ref"]) == {"STB_LOCAL"},
                        evidence=evidence,
                        hbm=hbm,
                    )
                )
            rf = functions(p["ref_obj"]).get(r["ref"])
            tf = functions(r["obj"]).get(r["retail"])
            if rf is None or tf is None:
                continue
            tmap = {(t[0], t[1]): t for t in tf["targets"]}
            for off, typ, name, addend, tsec, _ in rf["targets"]:
                t = tmap.get((off, typ))
                if t is None or tsec not in DATA_SECTIONS or not real_name(name):
                    continue
                rs = syms.get(t[2])
                if not PLACEHOLDER.match(t[2]) or rs is None or rs["type"] == "function" or t[3] != addend:
                    continue
                claims.append(
                    dict(
                        old=t[2],
                        new=name,
                        kind="data",
                        repo=p["repo"],
                        source=p["source"],
                        ref_obj=p["ref_obj"],
                        local=rb.get(name) == {"STB_LOCAL"},
                        evidence=f"reloc pair {r['ref']}+{off:#x} type {typ} -> {name}+{addend:#x} ({tsec})",
                        hbm=hbm,
                    )
                )

    # HBM links a private nw4r copy in its own namespace (nw4hbm in retail-era
    # HBM, see ss): reference nw4r names are wrong there, whether for the copy
    # itself or for HBM signatures and data mentioning it.
    excluded = sorted({c["old"] for c in claims if c["hbm"] and "nw4r" in c["new"]}, key=lambda o: syms[o]["addr"])
    claims = [c for c in claims if not (c["hbm"] and "nw4r" in c["new"])]

    # Merge identical claims, then resolve collisions
    by_old = defaultdict(dict)  # old -> new -> [claims]
    for c in claims:
        by_old[c["old"]].setdefault(c["new"], []).append(c)
    skipped = []
    if excluded:
        skipped.append(dict(reason="nw4r name inside HBM (private nw4hbm copy)", old=excluded, new=[]))
    chosen = {}
    for old, opts in by_old.items():
        if len(opts) > 1:
            skipped.append(dict(reason="retail symbol given several names", old=[old], new=sorted(opts)))
            continue
        new, cs = next(iter(opts.items()))
        chosen[old] = dict(cs[0], local=all(c["local"] for c in cs), n=len(cs))
    by_new = defaultdict(list)
    for old, c in chosen.items():
        by_new[c["new"]].append(c)
    final = {}
    for new, cs in by_new.items():
        existing = [(addr, local) for addr, local in names_present.get(new, [])]
        olds = sorted(c["old"] for c in cs)
        if len(cs) == 1 and not existing:
            final[cs[0]["old"]] = cs[0]
            continue
        # dtk accepts duplicate local names, but separates them by splitting at
        # each instance, which it can only do at 4-byte aligned addresses; a
        # configured unit holding two of them cannot define both in its C source
        addrs = [syms[c["old"]]["addr"] for c in cs] + [x for x, _ in existing]
        all_local = all(c["local"] for c in cs) and all(local for _, local in existing)
        distinct_tus = len({(c["repo"], c["source"]) for c in cs}) == len(cs)
        in_units = [unit_of(x) for x in addrs]
        one_unit = len([u for u in in_units if u]) != len({u for u in in_units if u})
        if all_local and distinct_tus and all(x % 4 == 0 for x in addrs) and not one_unit:
            for c in cs:
                final[c["old"]] = c
            continue
        if all_local and distinct_tus:
            why = "within one split unit" if one_unit else "at an address dtk cannot split (not 4-byte aligned)"
            skipped.append(dict(reason=f"duplicate local name {why}", old=olds, new=[new]))
            continue
        why = "name claimed by several retail symbols" if len(cs) > 1 else "name already defined in symbols.txt"
        if existing:
            why += f" (existing at {', '.join(f'{x:#010x}' for x, _ in existing)})"
        skipped.append(dict(reason=why, old=olds, new=[new]))

    # Source constraints: names that cannot be spelled in C, and global names a
    # source using the placeholder already declares for something else
    used, idents = src_index(a.root)
    for old in sorted(final):
        c = final[old]
        if not IDENT.match(c["new"]) and old in used:
            skipped.append(dict(reason="name is not a C identifier and the placeholder is used in sources", old=[old], new=[c["new"]]))
            del final[old]
            continue
        clash = [str(p) for p in used.get(old, []) if c["new"] in idents[p]]
        if clash and not c["local"]:
            skipped.append(dict(reason=f"name already used in {', '.join(clash)}, which uses the placeholder", old=[old], new=[c["new"]]))
            del final[old]

    rows = []
    for old, c in sorted(final.items(), key=lambda kv: syms[kv[0]]["addr"]):
        rows.append(
            dict(
                retail_address=f"{syms[old]['addr']:#010x}",
                old_name=old,
                new_name=c["new"],
                kind=c["kind"],
                ref_repo=c["repo"],
                ref_source=c["source"],
                evidence=c["evidence"] + (f" (+{c['n'] - 1} more)" if c["n"] > 1 else ""),
                scope="local" if c["local"] else "",
            )
        )
    a.csv.parent.mkdir(parents=True, exist_ok=True)
    with a.csv.open("w", newline="") as f:
        w = csv.DictWriter(f, fieldnames=FIELDS)
        w.writeheader()
        w.writerows(rows)

    nf = sum(r["kind"] == "function" for r in rows)
    nd = sum(r["kind"] == "data" for r in rows)
    print(f"{n_rows} accepted exact function rows, {len(claims)} claims")
    print(f"renames: {nf} functions, {nd} data, {sum(bool(r['scope']) for r in rows)} local -> {a.csv}")
    print(f"skipped {len(skipped)} collision groups ({sum(len(s['old']) for s in skipped)} retail symbols):")
    for s in sorted(skipped, key=lambda s: syms[s["old"][0]]["addr"]):
        addrs = [f"{o}@{syms[o]['addr']:#010x}" for o in s["old"]]
        if len(addrs) > 6:
            addrs = [f"{len(addrs)} symbols {addrs[0]} .. {addrs[-1]}"]
        print(f"  {s['reason']}: {', '.join(addrs)}" + (f" -> {', '.join(s['new'])}" if s["new"] else ""))

    if a.apply:
        for r in rows:
            s = syms[r["old_name"]]
            attrs = s["attrs"].split()
            if r["scope"]:
                at = next((i for i, x in enumerate(attrs) if x.startswith("scope:")), None)
                if at is None:
                    attrs.insert(2 if len(attrs) > 1 and attrs[1].startswith("size:") else 1, "scope:local")
                else:
                    attrs[at] = "scope:local"
            head = lines[s["line"]].split(" // ", 1)[0]
            lines[s["line"]] = f"{r['new_name']}{head[len(r['old_name']):]} // {' '.join(attrs)}"
        a.symbols.write_text("\n".join(lines) + "\n")
        print(f"rewrote {len(rows)} lines of {a.symbols}")


def read_symbols(path: Path):
    """(section, address, type) -> (name, local) of the first such symbol."""
    out = {}
    for line in path.read_text().splitlines():
        m = LINE_RE.match(line)
        if m:
            out.setdefault((m[2], int(m[3], 16), m[4].split()[0]), (m[1], "scope:local" in m[4].split()))
    return out


def rewrite_sources(a):
    """Rename every placeholder of --old-symbols whose address now carries
    another name in --symbols: the CSV renames plus any names dtk's own
    analysis added on write-back."""
    old, new = read_symbols(a.old_symbols), read_symbols(a.symbols)
    emitted = set()
    sym_re = re.compile(r'^\s*\.(?:fn|obj|sym) (?:"([^"]+)"|([^,\s]+))', re.M)
    for p in a.asm.rglob("*.s"):
        emitted.update(q or b for q, b in sym_re.findall(p.read_text(errors="replace")))
    mapping = {}
    missing = []
    unspellable = {}
    for key, (name, _) in old.items():
        if not PLACEHOLDER.match(name) or key not in new or new[key][0] == name:
            continue
        nname, local = new[key]
        glob = f"{nname}_{key[1]:08X}"
        target = glob if local and glob in emitted else nname
        if target not in emitted:
            missing.append(target)
        if IDENT.match(target):
            mapping[name] = target
        else:
            unspellable[name] = target
    print(f"{len(mapping)} placeholders renamed between {a.old_symbols} and {a.symbols}")
    if missing:
        print(f"warning: {len(missing)} names not found in split asm: {missing[:10]}")
    tok = re.compile(r"\b(?:fn|lbl|dtor|jumptable)_[0-9A-F]{8}\b")
    files = refs = 0
    stuck = []
    for root in a.root:
        for p in sorted(Path(root).rglob("*")):
            if p.suffix not in SRC_EXT or not p.is_file():
                continue
            text = p.read_text(encoding="utf-8", errors="surrogateescape")
            count = 0

            def sub(m):
                nonlocal count
                new = mapping.get(m[0])
                if new is None:
                    if m[0] in unspellable:
                        stuck.append((str(p), m[0], unspellable[m[0]]))
                    return m[0]
                count += 1
                return new

            out = tok.sub(sub, text)
            if count:
                p.write_text(out, encoding="utf-8", errors="surrogateescape")
                files += 1
                refs += count
                print(f"  {p}: {count}")
    print(f"replaced {refs} references in {files} files")
    for s in sorted(set(stuck)):
        print(f"error: {s[0]} uses {s[1]}, now named {s[2]}, which C cannot spell")


def main():
    ap = argparse.ArgumentParser()
    sub = ap.add_subparsers(dest="cmd", required=True)
    b = sub.add_parser("build")
    b.add_argument("--match", type=Path, required=True)
    b.add_argument("--symbols", type=Path, required=True)
    b.add_argument("--csv", type=Path, required=True)
    b.add_argument("--splits", type=Path, default=Path("config/RO3EXJ/splits.txt"))
    b.add_argument("--root", action="append", default=None, help="source roots checked for placeholder use")
    b.add_argument("--apply", action="store_true")
    b.add_argument(
        "--hbm",
        action="append",
        default=None,
        help="retail address range LO-HI of HBM and its private nw4r copy; nw4r names claimed there are skipped",
    )
    s = sub.add_parser("src")
    s.add_argument("--old-symbols", type=Path, required=True, help="symbols.txt before renaming")
    s.add_argument("--symbols", type=Path, required=True, help="symbols.txt after renaming and dtk write-back")
    s.add_argument("--asm", type=Path, required=True)
    s.add_argument("--root", action="append", required=True)
    a = ap.parse_args()
    if a.cmd == "build":
        a.root = a.root or ["src", "include"]
        a.hbm = [tuple(int(x, 16) for x in r.split("-")) for r in (a.hbm or ["80430F00-8044C000"])]
        build(a)
    else:
        rewrite_sources(a)


if __name__ == "__main__":
    main()
