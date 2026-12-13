#!/usr/bin/env python3
"""Search compiler versions and code-generation flags for reference TUs that
compile close to, but not exactly like, retail.

For each reference source the plan or match file places in retail, the source
is compiled in its own repository with its own flags, then with one change at
a time (compiler version, inlining, optimisation, IPA, FP contraction, C++
exceptions, function alignment). Each object is compared with the retail DOL:
every function the reference defines is located at its retail address, the
instruction fields its relocations cover are masked on both sides, and the
function counts as exact when the remaining bytes are equal. The best variant
per TU replaces the reference build in a copy of the match file (object,
compiler version, flags, per-function status), so tuplan.py and tuimport.py
pick it up unchanged.

Usage:
  flagsearch.py --match match.json --dol orig/RO3EXJ/sys/main.dol \\
      --symbols config/RO3EXJ/symbols.txt --compilers build/compilers \\
      --wibo build/tools/wibo --sjiswrap build/tools/sjiswrap.exe \\
      --objects ~/.cache/lks-refs/flagvariants --match-out match-flags.json --out flags.json
"""

import argparse
import concurrent.futures
import json
import re
import shlex
import struct
import subprocess
import tempfile
from pathlib import Path

from sigmatch import MASKS, load_functions

SYM_RE = re.compile(r"^(\S+) = (\S+):0x([0-9A-Fa-f]+); // type:(\w+)(?: size:0x([0-9A-Fa-f]+))?")
COMPILERS = ["GC/2.6", "GC/2.7", "GC/3.0a3", "GC/3.0a3.2", "GC/3.0a3.3", "GC/3.0a3.4",
             "GC/3.0a5", "GC/3.0a5.2", "Wii/1.0", "Wii/1.1", "Wii/1.3"]


def dol_reader(path):
    data = Path(path).read_bytes()
    hdr = struct.unpack_from(">57I", data)
    secs = [(hdr[i], hdr[18 + i], hdr[36 + i]) for i in range(18) if hdr[36 + i]]

    def read(addr, size):
        for off, start, length in secs:
            if start <= addr and addr + size <= start + length:
                o = off + addr - start
                return data[o:o + size]
        return None
    return read


def masked(raw, targets):
    out = bytearray(raw)
    for off, typ, *_ in targets:
        m = MASKS.get(typ, 0xFFFFFFFF)
        i = off & ~3
        w = int.from_bytes(out[i:i + 4], "big") & ~m
        out[i:i + 4] = w.to_bytes(4, "big")
    return bytes(out)


def variants(base_version, flags):
    """(label, mw_version, flags) for the base build and one change at a time."""
    out = [("base", base_version, flags)]
    for cv in COMPILERS:
        if cv != base_version:
            out.append((f"mw={cv}", cv, flags))

    def swap(pred, repl, label):
        changed = [repl(f) if pred(f) else f for f in flags]
        if changed != flags:
            out.append((label, base_version, changed))

    def toggle(flag, label):
        if flag in flags:
            out.append((f"-{label}", base_version, [f for f in flags if f != flag]))
        else:
            out.append((f"+{label}", base_version, flags + [flag]))

    for inl in ("-inline auto", "-inline auto,level=3", "-inline deferred", "-inline off"):
        swap(lambda f: f.startswith("-inline"), lambda f, inl=inl: inl, inl)
    swap(lambda f: f == "-O4,p", lambda f: "-O4,s", "-O4,s")
    swap(lambda f: f == "-O4,s", lambda f: "-O4,p", "-O4,p")
    swap(lambda f: f == "-fp_contract on", lambda f: "-fp_contract off", "fp_contract off")
    swap(lambda f: f == "-fp_contract off", lambda f: "-fp_contract on", "fp_contract on")
    toggle("-ipa file", "ipa file")
    toggle("-Cpp_exceptions on", "Cpp_exceptions on")
    toggle("-func_align 4", "func_align 4")
    toggle("-use_lmw_stmw on", "use_lmw_stmw on")
    toggle("-opt nopeephole", "opt nopeephole")
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--match", type=Path, required=True)
    ap.add_argument("--dol", type=Path, required=True)
    ap.add_argument("--symbols", type=Path, required=True)
    ap.add_argument("--compilers", type=Path, required=True)
    ap.add_argument("--wibo", type=Path, required=True)
    ap.add_argument("--sjiswrap", type=Path)
    ap.add_argument("--only", nargs="*", help="limit to these reference sources")
    ap.add_argument("--objects", type=Path, required=True, help="directory for the winning variant objects")
    ap.add_argument("--match-out", type=Path, required=True,
                    help="match file with improved placements switched to their winning variant")
    ap.add_argument("--out", type=Path, required=True, help="per-TU search log")
    ap.add_argument("-j", type=int, default=16)
    a = ap.parse_args()
    # compiles run inside each reference repository
    a.compilers, a.wibo = a.compilers.resolve(), a.wibo.resolve()
    a.sjiswrap = a.sjiswrap.resolve() if a.sjiswrap else None

    read = dol_reader(a.dol)
    sizes = {}
    for ln in a.symbols.read_text().splitlines():
        m = SYM_RE.match(ln)
        if m and m[4] == "function" and m[5]:
            sizes[int(m[3], 16)] = int(m[5], 16)

    # every placement with its retail functions, keyed by (ref, source)
    match = json.loads(a.match.read_text())
    jobs = []
    for p in match:
        if a.only and p["source"] not in a.only:
            continue
        if all(r["status"] == "exact" for r in p["functions"]):
            continue
        jobs.append(p)

    def score(obj, rows):
        """Per row: True when the function is exact against retail, None when unaligned."""
        fns = {f["name"]: f for f in load_functions(Path(obj))}
        out = []
        for r in rows:
            if not r.get("ref"):
                out.append(None)
                continue
            f = fns.get(r["ref"])
            addr = int(r["addr"], 16)
            retail = read(addr, f["size"]) if f and sizes.get(addr) == f["size"] else None
            out.append(retail is not None and masked(retail, f["targets"]) == f["masked"])
        return out

    def search(p):
        root = Path.home() / ".cache/lks-refs" / p["repo"]
        best = None
        tried = []
        keep = a.objects / p["ref"] / (p["source"] + ".o")
        with tempfile.TemporaryDirectory() as tmp:
            for label, ver, fl in variants(p["mw_version"], list(p["cflags"])):
                out = Path(tmp) / "v.o"
                out.unlink(missing_ok=True)
                cc = a.compilers / ver / "mwcceppc.exe"
                cmd = [str(a.wibo)] + ([str(a.sjiswrap)] if a.sjiswrap else []) + [str(cc)]
                cmd += [t for f in fl for t in shlex.split(f)] + ["-c", p["source"], "-o", str(out)]
                r = subprocess.run(cmd, cwd=root, capture_output=True, text=True, errors="replace")
                if r.returncode or not out.exists():
                    tried.append((label, None))
                    continue
                rows = score(out, p["functions"])
                exact = sum(bool(x) for x in rows)
                tried.append((label, exact))
                if best is None or exact > best[0]:
                    best = (exact, label, ver, fl, rows)
                    if label != "base":
                        keep.parent.mkdir(parents=True, exist_ok=True)
                        keep.write_bytes(out.read_bytes())
        return p, best, tried, keep

    results = []
    improved = 0
    with concurrent.futures.ThreadPoolExecutor(a.j) as ex:
        for p, best, tried, keep in ex.map(search, jobs):
            base = next((e for l, e in tried if l == "base"), None)
            total = sum(1 for r in p["functions"] if r.get("ref"))
            rec = dict(ref=p["ref"], repo=p["repo"], source=p["source"], start=p["start"], end=p["end"],
                       base_exact=base, functions=total, tried=tried)
            if best:
                rec.update(best_exact=best[0], best_label=best[1], mw_version=best[2], cflags=best[3])
            results.append(rec)
            print(f"{p['source']}: base {base} best {best[0] if best else None}/{total} "
                  f"({best[1] if best else '-'})", flush=True)
            if best and best[1] != "base" and best[0] > (base or 0):
                improved += 1
                p.update(mw_version=best[2], cflags=best[3], ref_obj=str(keep.resolve()),
                         exact=best[0], flag_variant=best[1])
                for r, ok in zip(p["functions"], best[4]):
                    if ok is not None:
                        r["status"] = "exact" if ok else "changed"
    a.out.write_text(json.dumps(results, indent=1))
    a.match_out.write_text(json.dumps(match, indent=1))
    full = sum(1 for r in results if r.get("best_exact") == r["functions"] and r["functions"])
    print(f"{len(results)} TUs searched, {improved} improved, {full} fully exact -> {a.match_out}")


if __name__ == "__main__":
    main()
