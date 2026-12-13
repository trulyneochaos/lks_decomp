#!/usr/bin/env python3
"""Plan whole-translation-unit imports from sigmatch.py placements.

A placement becomes an import candidate only when every retail function in
its span is an exact masked match and its edges are closed (the reference
has no further functions on that side, or the neighbouring retail function
belongs to another placement). Data sections are placed by pairing the
relocations of matched functions: a reference relocation to (section,
offset) paired with a retail relocation to an address fixes that section's
retail base. Every section of the reference object must be placed
consistently and must not cut through a retail symbol.

Usage:
  tuplan.py --match match.json --symbols config/RO3EXJ/symbols.txt --out plan.json
"""

import argparse
import bisect
import json
import re
from collections import defaultdict
from functools import lru_cache
from pathlib import Path

from elftools.elf.elffile import ELFFile

from sigmatch import load_functions as _load_functions


@lru_cache(maxsize=None)
def load_functions(path: Path):
    """Objects are reloaded once per placement function; parse each only once."""
    return _load_functions(path)

SYM_RE = re.compile(r"^(\S+) = (\S+):0x([0-9A-Fa-f]+); // type:(\w+)(?: size:0x([0-9A-Fa-f]+))?")
DATA_SECTIONS = (".data", ".rodata", ".sdata", ".sbss", ".bss", ".sdata2", ".sbss2", ".ctors", ".dtors")
SKIP_SECTIONS = (".text", ".comment", ".mwcats.text", "extab", "extabindex")


def section_sizes(path: Path):
    with path.open("rb") as f:
        elf = ELFFile(f)
        out = {}
        for s in elf.iter_sections():
            if s["sh_type"] in ("SHT_PROGBITS", "SHT_NOBITS") and s["sh_size"]:
                out[s.name] = s["sh_size"]
        return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--match", type=Path, required=True)
    ap.add_argument("--symbols", type=Path, required=True)
    ap.add_argument("--out", type=Path, required=True)
    a = ap.parse_args()

    rsyms = {}
    by_sec = defaultdict(list)
    for line in a.symbols.read_text().splitlines():
        m = SYM_RE.match(line)
        if m:
            s = dict(name=m[1], sec=m[2], addr=int(m[3], 16), size=int(m[5], 16) if m[5] else 0, type=m[4])
            rsyms[s["name"]] = s
            by_sec[s["sec"]].append(s)
    for v in by_sec.values():
        v.sort(key=lambda s: s["addr"])

    placements = json.loads(a.match.read_text())
    owner = {}
    for p in placements:
        if "alternate_of" in p:
            continue
        for r in p["functions"]:
            owner[int(r["addr"], 16)] = p
    func_addrs = sorted(s["addr"] for s in rsyms.values() if s["type"] == "function" and s["sec"] in (".text", ".init"))

    def neighbour(addr, step):

        i = bisect.bisect_left(func_addrs, addr) + step
        return func_addrs[i] if 0 <= i < len(func_addrs) else None

    plan = []
    rejected = []
    alts = defaultdict(list)
    sources_seen = defaultdict(int)
    alt_seen = defaultdict(int)
    for p in placements:
        (alt_seen if "alternate_of" in p else sources_seen)[(p["ref"], p["source"])] += 1
    for p in placements:
        why = []
        if any(r["status"] != "exact" for r in p["functions"]):
            why.append("non-exact functions in span")
        key = (p["ref"], p["source"])
        if sources_seen[key] + ("alternate_of" in p and alt_seen[key]) > 1:
            why.append("reference TU placed in several spans")
        first = int(p["functions"][0]["addr"], 16)
        last = int(p["functions"][-1]["addr"], 16)
        prev_fn, next_fn = neighbour(first, -1), neighbour(last, 1)
        if p["missing_before"] and (prev_fn is None or prev_fn not in owner):
            why.append("open start edge")
        if p["missing_after"] and (next_fn is None or next_fn not in owner):
            why.append("open end edge")

        # Data placement by relocation pairing
        ref_fns = {fn["name"]: fn for fn in load_functions(Path(p["ref_obj"]))}
        sizes = section_sizes(Path(p["ref_obj"]))
        bases = defaultdict(set)
        for r in p["functions"]:
            rf = ref_fns.get(r["ref"])
            tf = next((fn for fn in load_functions(Path(r["obj"])) if fn["name"] == r["retail"]), None)
            if rf is None or tf is None:
                why.append(f"cannot reload {r['retail']}")
                continue
            tmap = {(t[0], t[1]): t for t in tf["targets"]}
            for off, typ, name, addend, tsec, value in rf["targets"]:
                t = tmap.get((off, typ))
                if t is None:
                    why.append(f"unpaired relocation in {r['ref']}+{off:#x}")
                    continue
                rs = rsyms.get(t[2])
                if rs is None:
                    continue
                if tsec in DATA_SECTIONS:
                    bases[tsec].add((rs["addr"] + t[3] - (value + addend), rs["sec"]))
        sections = {".text": (first, last + p["functions"][-1]["size"])}
        for sec, size in sizes.items():
            if sec in SKIP_SECTIONS or sec.startswith(".rela"):
                continue
            if sec not in DATA_SECTIONS:
                why.append(f"unsupported section {sec}")
                continue
            cand = bases.get(sec, set())
            if len(cand) != 1:
                why.append(f"{sec}: {'no' if not cand else 'conflicting'} relocation evidence")
                continue
            base, rsec = next(iter(cand))
            if rsec != sec:
                why.append(f"{sec}: evidence lands in retail {rsec}")
                continue
            end = base + size
            for s in by_sec[rsec]:
                if s["addr"] < base < s["addr"] + s["size"] or s["addr"] < end < s["addr"] + s["size"]:
                    why.append(f"{sec}: range {base:#x}-{end:#x} cuts retail symbol {s['name']}")
                    break
            sections[sec] = (base, end)
        entry = dict(
            source=p["source"],
            ref=p["ref"],
            repo=p["repo"],
            commit=p["commit"],
            ref_obj=p["ref_obj"],
            ref_completed=p["ref_completed"],
            mw_version=p["mw_version"],
            cflags=p["cflags"],
            sections={k: [f"{v[0]:#010x}", f"{v[1]:#010x}"] for k, v in sections.items()},
            functions=[(r["addr"], r["retail"], r["ref"]) for r in p["functions"]],
            stripped=p["stripped_inside"] + p["missing_before"] + p["missing_after"],
            exact=sum(r["status"] == "exact" for r in p["functions"]),
        )
        if "alternate_of" in p:
            entry["alternate_of"] = p["alternate_of"]
        if why:
            entry["rejected"] = sorted(set(why))
            rejected.append(entry)
        elif "alternate_of" in p:
            alts[p["alternate_of"]].append(entry)
        else:
            plan.append(entry)

    # Each span keeps its other importable references as ordered fallbacks; a
    # span whose primary failed planning is led by its first alternate.
    planned = {e["sections"][".text"][0] for e in plan}
    for e in plan:
        e["alternates"] = alts.pop(e["sections"][".text"][0], [])
    for start, entries in alts.items():
        if start not in planned:
            entries[0]["alternates"] = entries[1:]
            plan.append(entries[0])
    plan.sort(key=lambda e: int(e["sections"][".text"][0], 16))

    # Code-only (partial) units: a primary placement that cannot be imported
    # whole may still compile its exact functions. Only its .text is placed
    # and the unit stays NonMatching; one span per reference source, the one
    # with the most exact functions.
    spans = [tuple(int(x, 16) for x in e["sections"][".text"]) for e in plan]
    best = {}
    for e in rejected:
        if not e["exact"] or "alternate_of" in e:
            continue
        s, t = (int(x, 16) for x in e["sections"][".text"])
        if any(a < t and b > s for a, b in spans):
            continue
        key = (e["ref"], e["source"])
        if key not in best or e["exact"] > best[key]["exact"]:
            best[key] = e
    partial = []
    for e in sorted(best.values(), key=lambda e: int(e["sections"][".text"][0], 16)):
        e = dict(e, sections={".text": e["sections"][".text"]}, partial=True, alternates=[])
        e.pop("rejected")
        partial.append(e)
    a.out.write_text(json.dumps(dict(accepted=plan, partial=partial, rejected=rejected), indent=1))
    print(f"{len(plan)} importable TUs ({sum(len(e['alternates']) for e in plan)} alternates), "
          f"{len(partial)} code-only TUs ({sum(e['exact'] for e in partial)} exact functions), "
          f"{len(rejected)} rejected -> {a.out}")


if __name__ == "__main__":
    main()
