#!/usr/bin/env python3
"""Cross-reference prototype DOL delta candidates with retail symbols and
library placements (match.json); build per-library region table.

Usage: python3 tools/libmatch/protoxref.py
Writes Research/prototype/delta_crossref.csv and library_regions.csv and
prints summary counts. Deterministic; never touches symbols.txt.
"""
import bisect
import collections
import csv
import json
import os
import re
import subprocess

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
PROTO = os.path.join(ROOT, "Research/prototype")
SYMS = os.path.join(ROOT, "config/RO3EXJ/symbols.txt")
REFS = os.path.expanduser("~/.cache/lks-refs")
MATCH = os.path.join(REFS, "match.json")

SYM_RE = re.compile(r"^(\S+) = \.?\w+:0x([0-9A-Fa-f]+); // type:function size:0x([0-9A-Fa-f]+)")

LIBS = [("NW4R", x) for x in ("SND", "G3D", "EF", "LYT", "ut", "math", "db")] + [
    ("RVL_SDK", x) for x in (
        "OS", "DVD", "VI", "AI", "AX", "AXFX", "DSP", "GX", "EXI", "SI", "NAND", "SC",
        "WPAD", "KPAD", "THP", "HBM", "ARC", "BASE", "BTE", "DB", "ESP", "EUART", "FS",
        "IPC", "MEM", "MTX", "NWC24", "PAD", "USB", "WENC", "WUD", "CX", "TPL")
] + [("MSL_C", "MSL_C"), ("Runtime", "Runtime"), ("MetroTRK", "MetroTRK"), ("NDEV", "NDEV")]


def library_of(src):
    p = src.split("/")
    for i, part in enumerate(p[:-1]):
        if part == "nw4r":
            sub = p[i + 1]
            return ("NW4R", sub.upper() if sub in ("snd", "g3d", "ef", "lyt") else sub)
        if part in ("RVL_SDK", "revolution"):
            q = [x for x in p[i + 1:-1] if x != "src"]
            return ("RVL_SDK", q[0].upper() if q else "?")
    if "homebuttonMiniLib" in p:
        return ("RVL_SDK", "HBM")
    if any(x.startswith("MSL") for x in p[:-1]):
        return ("MSL_C", "MSL_C")
    if any(x.startswith("Runtime") for x in p):
        return ("Runtime", "Runtime")
    if "MetroTRK" in p:
        return ("MetroTRK", "MetroTRK")
    if "NDEV" in p:
        return ("NDEV", "NDEV")
    return ("?", "?")


def load_syms():
    out = []
    with open(SYMS) as f:
        for line in f:
            m = SYM_RE.match(line)
            if m:
                out.append((int(m.group(2), 16), int(m.group(3), 16), m.group(1)))
    out.sort()
    return out


def main():
    syms = load_syms()
    starts = [s[0] for s in syms]
    placements = json.load(open(MATCH))
    pl = sorted(placements, key=lambda e: (int(e["start"], 16), e["ref"], e["source"]))

    def placement_at(a):
        for e in pl:
            if int(e["start"], 16) <= a < int(e["end"], 16):
                for fn in e["functions"]:
                    fa = int(fn["addr"], 16)
                    if fa <= a < fa + fn["size"]:
                        return e, fn
                return e, None
        return None, None

    rows = []
    with open(os.path.join(PROTO, "dol_delta_candidates.csv")) as f:
        for r in csv.DictReader(f):
            a = int(r["retail_address"], 16)
            n = int(r["instruction_count"])
            i = bisect.bisect_right(starts, a) - 1
            cls, name, size = "no-function", "", ""
            if i >= 0:
                s, sz, nm = syms[i]
                if s == a:
                    name, size = nm, f"0x{sz:X}"
                    cls = "exact-function" if sz == n * 4 else (
                        "block-shorter" if n * 4 < sz else "block-longer")
                elif a < s + sz:
                    name, size, cls = nm, f"0x{sz:X}", "inside-function"
            e, fn = placement_at(a)
            rows.append({
                "prototype_address": r["prototype_address"],
                "retail_address": r["retail_address"],
                "instruction_count": n,
                "match_type": r["match_type"],
                "boundary_class": cls,
                "retail_symbol": name,
                "retail_size": size,
                "library_source": f"{e['ref']}:{e['source']}" if e else "",
                "library_name": fn["ref"] if fn else "",
                "library_status": fn["status"] if fn else "",
            })
    with open(os.path.join(PROTO, "delta_crossref.csv"), "w", newline="") as f:
        w = csv.DictWriter(f, fieldnames=list(rows[0]), lineterminator="\n")
        w.writeheader()
        w.writerows(rows)

    print(f"delta_crossref rows: {len(rows)}")
    print("by boundary_class:")
    for k, v in sorted(collections.Counter(r["boundary_class"] for r in rows).items()):
        print(f"  {k}: {v}")
    print("by origin:")
    lg = collections.Counter("library" if r["library_source"] else "game" for r in rows)
    for k, v in sorted(lg.items()):
        print(f"  {k}: {v}")
    print("by origin x boundary_class:")
    for k, v in sorted(collections.Counter(
            ("library" if r["library_source"] else "game", r["boundary_class"]) for r in rows).items()):
        print(f"  {k[0]}/{k[1]}: {v}")
    print("by delta cluster (retail - prototype):")
    dc = collections.defaultdict(list)
    for r in rows:
        dc[int(r["retail_address"], 16) - int(r["prototype_address"], 16)].append(r)
    for d in sorted(dc):
        rs = dc[d]
        lo = min(r["retail_address"] for r in rs)
        hi = max(r["retail_address"] for r in rs)
        print(f"  {d:+#x}: {len(rs)} rows, retail {lo}..{hi}")

    # library regions
    sdk = {(r["family"], r["library"]): r for r in csv.DictReader(open(os.path.join(PROTO, "retail.sdk.csv")))}
    bylib = collections.defaultdict(list)
    for e in placements:
        bylib[library_of(e["source"])].append(e)
    keys = [k for k in LIBS if k in bylib or k in sdk]
    keys += sorted(k for k in set(bylib) | set(sdk) if k not in keys)
    out = []
    for k in keys:
        es = bylib.get(k, [])
        s = sdk.get(k)
        build = s["build"] if s else ""
        best = ""
        if es:
            rc = collections.Counter(e["repo"] for e in es)
            best = sorted(rc.items(), key=lambda x: (-x[1], x[0]))[0][0]
        bm = ""
        if build and best:
            res = subprocess.run(["grep", "-rIlF", "--include=*.[ch]*", build,
                                  os.path.join(REFS, best)], capture_output=True, text=True)
            bm = "yes" if res.stdout.strip() else "no"
        out.append({
            "family": k[0], "library": k[1], "retail_build": build,
            "text_start": min(e["start"] for e in es) if es else "",
            "text_end": max(e["end"] for e in es) if es else "",
            "exact_functions": sum(fn["status"] == "exact" for e in es for fn in e["functions"]),
            "placements": len(es), "best_ref_repo": best, "ref_banner_match": bm,
        })
    with open(os.path.join(PROTO, "library_regions.csv"), "w", newline="") as f:
        w = csv.DictWriter(f, fieldnames=list(out[0]), lineterminator="\n")
        w.writeheader()
        w.writerows(out)
    print(f"library_regions rows: {len(out)}")


if __name__ == "__main__":
    main()
