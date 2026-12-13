#!/usr/bin/env python3
"""Relocation-masked signature matching of reference library objects
against the dtk-split retail objects.

Both sides are relocatable ELF objects: the retail side is the per-function
split produced by dtk (build/<ver>/obj), the reference side is produced by
tools/libmatch/refbuild.py. Every instruction field covered by a relocation is
masked, then functions are compared by SHA-1 of the masked bytes. Matches are
accepted per translation unit by ordered alignment, so short functions are
only named when their neighbours agree. A second pass grows exact matches
from the edges of accepted placements into code that occurs several times in
retail and therefore has no unique anchor (--no-gap-fill disables it).

Usage:
  sigmatch.py --target build/RO3EXJ/obj --symbols config/RO3EXJ/symbols.txt \
      --ref DIR [--ref DIR ...] --out OUT.json
"""

import argparse
import bisect
import hashlib
import json
import re
from collections import defaultdict
from pathlib import Path

from elftools.elf.elffile import ELFFile
from elftools.elf.relocation import RelocationSection

# R_PPC relocation type -> mask of instruction bits the relocation rewrites
MASKS = {
    1: 0xFFFFFFFF,  # ADDR32
    2: 0x03FFFFFC,  # ADDR24
    4: 0x0000FFFF,  # ADDR16_LO
    5: 0x0000FFFF,  # ADDR16_HI
    6: 0x0000FFFF,  # ADDR16_HA
    10: 0x03FFFFFC,  # REL24
    11: 0x0000FFFC,  # REL14
    109: 0x001FFFFF,  # EMB_SDA21
}

SYM_RE = re.compile(r"^(\S+) = (\S+):0x([0-9A-Fa-f]+); // type:(\w+)(?: size:0x([0-9A-Fa-f]+))?")


def load_functions(path: Path):
    """Return code functions of an object with relocation-masked hashes.

    Each relocation is kept as (offset in function, type, symbol name,
    addend, defining section name or None, symbol value)."""
    out = []
    with path.open("rb") as f:
        elf = ELFFile(f)
        secs = list(elf.iter_sections())
        symtab = elf.get_section_by_name(".symtab")
        if symtab is None:
            return out
        syms = list(symtab.iter_symbols())
        code_idx = {
            i for i, s in enumerate(secs) if s["sh_type"] == "SHT_PROGBITS" and s["sh_flags"] & 0x4
        }
        rel_by_sec = defaultdict(list)
        for s in secs:
            if isinstance(s, RelocationSection) and s["sh_info"] in code_idx:
                for r in s.iter_relocations():
                    sym = syms[r["r_info_sym"]]
                    shndx = sym["st_shndx"]
                    tsec = secs[shndx].name if isinstance(shndx, int) and shndx > 0 else None
                    name = sym.name
                    if not name or sym["st_info"]["type"] == "STT_SECTION":
                        name = f"{tsec}+{r['r_addend']:#x}"
                    rel_by_sec[s["sh_info"]].append(
                        (r["r_offset"], r["r_info_type"], name, r["r_addend"], tsec, sym["st_value"])
                    )
        data = {i: secs[i].data() for i in code_idx}
        for sym in syms:
            if sym["st_info"]["type"] != "STT_FUNC" or sym["st_size"] == 0:
                continue
            si = sym["st_shndx"]
            if si not in code_idx:
                continue
            lo, size = sym["st_value"], sym["st_size"]
            raw = bytearray(data[si][lo : lo + size])
            masked = bytearray(raw)
            targets = []
            for off, typ, name, addend, tsec, value in rel_by_sec[si]:
                if not lo <= off < lo + size:
                    continue
                ins = (off - lo) & ~3
                m = MASKS.get(typ, 0xFFFFFFFF)
                word = int.from_bytes(masked[ins : ins + 4], "big") & ~m
                masked[ins : ins + 4] = word.to_bytes(4, "big")
                targets.append((off - lo, typ, name, addend, tsec, value))
            out.append(
                dict(
                    name=sym.name,
                    section=secs[si].name,
                    offset=lo,
                    size=size,
                    hash=hashlib.sha1(masked).hexdigest(),
                    masked=bytes(masked),
                    targets=targets,
                )
            )
    out.sort(key=lambda d: (d["section"], d["offset"]))
    return out


def similarity(a: bytes, b: bytes) -> float:
    if len(a) != len(b) or not a:
        return 0.0
    same = sum(a[i : i + 4] == b[i : i + 4] for i in range(0, len(a), 4))
    return same / (len(a) // 4)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--target", type=Path, required=True)
    ap.add_argument("--symbols", type=Path, required=True)
    ap.add_argument("--ref", type=Path, action="append", required=True)
    ap.add_argument("--out", type=Path, required=True)
    ap.add_argument("--min-anchor", type=int, default=0x20, help="minimum size of a unique anchor function")
    ap.add_argument("--no-gap-fill", dest="gap_fill", action="store_false", help="disable the gap-fill pass")
    ap.add_argument(
        "--gap-max-mult",
        type=int,
        default=4,
        help="gap fill needs a function >= --min-anchor whose code occurs at most this often in retail",
    )
    a = ap.parse_args()

    # Retail functions, ordered by address (symbols.txt is the boundary authority)
    funcs = []
    for line in a.symbols.read_text().splitlines():
        m = SYM_RE.match(line)
        if m and m[4] == "function" and m[5]:
            funcs.append(dict(name=m[1], section=m[2], addr=int(m[3], 16), size=int(m[5], 16)))
    funcs.sort(key=lambda f: f["addr"])
    by_name = {f["name"]: f for f in funcs}
    for obj in sorted(a.target.rglob("*.o")):
        for fn in load_functions(obj):
            f = by_name.get(fn["name"])
            if f and f["size"] == fn["size"]:
                f.update(hash=fn["hash"], masked=fn["masked"], targets=fn["targets"], obj=str(obj))
    funcs = [f for f in funcs if "hash" in f]
    index = {f["addr"]: i for i, f in enumerate(funcs)}
    by_hash = defaultdict(list)
    for f in funcs:
        by_hash[f["hash"]].append(f["addr"])

    # Reference translation units
    tus = []
    for ref in a.ref:
        man = json.loads((ref / "manifest.json").read_text())
        for o in man["objects"]:
            if not o["ok"]:
                continue
            fns = [fn for fn in load_functions(Path(o["obj"])) if fn["section"] == ".text"]
            if fns:
                tus.append(
                    dict(
                        ref=ref.name,
                        repo=Path(man["repo"]).name,
                        commit=man["commit"],
                        source=o["source"],
                        obj=o["obj"],
                        completed=o["completed"],
                        mw_version=o["mw_version"],
                        cflags=o["cflags"],
                        funcs=fns,
                    )
                )

    # Align every TU at every unique anchor, greedy in-order with dead-strip skips
    placements = {}
    for t, tu in enumerate(tus):
        rf = tu["funcs"]
        for k, fn in enumerate(rf):
            hits = by_hash.get(fn["hash"], [])
            if len(hits) != 1 or fn["size"] < a.min_anchor:
                continue
            i0 = index[hits[0]]
            pairs = {k: i0}
            # forward
            i, kk = i0 + 1, k + 1
            while i < len(funcs) and kk < len(rf):
                hit = next((j for j in range(kk, len(rf)) if rf[j]["hash"] == funcs[i]["hash"]), None)
                if hit is None:
                    # tolerate one same-size changed function in place
                    if rf[kk]["size"] == funcs[i]["size"] and similarity(rf[kk]["masked"], funcs[i]["masked"]) >= 0.5:
                        hit = kk
                    else:
                        break
                pairs[hit] = i
                i, kk = i + 1, hit + 1
            # backward
            i, kk = i0 - 1, k - 1
            while i >= 0 and kk >= 0:
                hit = next((j for j in range(kk, -1, -1) if rf[j]["hash"] == funcs[i]["hash"]), None)
                if hit is None:
                    if rf[kk]["size"] == funcs[i]["size"] and similarity(rf[kk]["masked"], funcs[i]["masked"]) >= 0.5:
                        hit = kk
                    else:
                        break
                pairs[hit] = i
                i, kk = i - 1, hit - 1
            span = (min(pairs.values()), max(pairs.values()))
            placements[(t, span)] = pairs

    # Score placements; each retail function keeps its best-scoring claim
    claims = {}
    results = []
    for (t, span), pairs in placements.items():
        tu = tus[t]
        rf = tu["funcs"]
        exact = sum(rf[k]["hash"] == funcs[i]["hash"] for k, i in pairs.items())
        exact_bytes = sum(rf[k]["size"] for k, i in pairs.items() if rf[k]["hash"] == funcs[i]["hash"])
        results.append(dict(t=t, span=span, pairs=pairs, exact=exact, exact_bytes=exact_bytes))
    results.sort(key=lambda r: (-r["exact_bytes"], -r["exact"], not tus[r["t"]]["completed"]))
    accepted = []
    for r in results:
        idxs = set(range(r["span"][0], r["span"][1] + 1))
        if idxs & claims.keys():
            continue
        for i in idxs:
            claims[i] = r
        accepted.append(r)

    # Gap fill: code that occurs several times in retail (identical template
    # instantiations, HBM's private nw4hbm copy of nw4r ut) never anchors
    # above. Grow from the edges of accepted placements into unclaimed retail
    # functions, exact matches only, until nothing changes. Byte-identical
    # alternatives are ranked by how well their source path agrees with the
    # neighbouring placements (link order keeps a library's units together).
    if a.gap_fill:
        ref_by_hash = defaultdict(list)
        tu_pos = []
        for t, tu in enumerate(tus):
            pos = defaultdict(list)
            for k, fn in enumerate(tu["funcs"]):
                ref_by_hash[fn["hash"]].append((t, k))
                pos[fn["hash"]].append(k)
            tu_pos.append(pos)

        def grow(t, k, i, step):
            pos, n = tu_pos[t], len(tus[t]["funcs"])
            pairs = {}
            while 0 <= i < len(funcs) and 0 <= k < n and i not in claims:
                ks = pos.get(funcs[i]["hash"])
                if not ks:
                    break
                if step > 0:
                    x = bisect.bisect_left(ks, k)
                    hit = ks[x] if x < len(ks) else None
                else:
                    x = bisect.bisect_right(ks, k)
                    hit = ks[x - 1] if x else None
                if hit is None:
                    break
                pairs[hit] = i
                i, k = i + step, hit + step
            return pairs

        def provenance(t, span):
            tu = tus[t]
            dirs = set(Path(tu["source"]).parent.parts)
            score = 0
            for j in (span[0] - 1, span[1] + 1):
                r = claims.get(j)
                if r is not None:
                    nb = tus[r["t"]]
                    score += len(dirs & set(Path(nb["source"]).parent.parts)) + 2 * (nb["ref"] == tu["ref"])
            return score

        while True:
            cands = {}
            for i in range(len(funcs)):
                if i in claims:
                    continue
                for step in (1, -1):
                    if i - step not in claims:
                        continue
                    for t, k in ref_by_hash.get(funcs[i]["hash"], ()):
                        pairs = grow(t, k, i, step)
                        if not any(
                            funcs[j]["size"] >= a.min_anchor and len(by_hash[funcs[j]["hash"]]) <= a.gap_max_mult
                            for j in pairs.values()
                        ):
                            continue
                        span = (min(pairs.values()), max(pairs.values()))
                        cands[(t, span)] = pairs
            ranked = []
            for (t, span), pairs in cands.items():
                exact_bytes = sum(funcs[i]["size"] for i in pairs.values())
                ranked.append(
                    (
                        (-exact_bytes, -len(pairs), -provenance(t, span), not tus[t]["completed"]),
                        dict(t=t, span=span, pairs=pairs, exact=len(pairs), exact_bytes=exact_bytes),
                    )
                )
            ranked.sort(key=lambda x: x[0])
            grown = 0
            for _, r in ranked:
                idxs = set(range(r["span"][0], r["span"][1] + 1))
                if idxs & claims.keys():
                    continue
                for i in idxs:
                    claims[i] = r
                accepted.append(r)
                grown += 1
            if not grown:
                break

    # Alternates: other references whose placement covers exactly the same
    # span with every function exact. Importers fall back to them when the
    # chosen reference's unit does not reproduce retail as a whole.
    taken = {id(r) for r in accepted}
    by_span = {r["span"]: r for r in accepted}
    alternates = []
    seen = set()
    for r in results:
        lo, hi = r["span"]
        if id(r) in taken or r["span"] not in by_span or (r["t"], r["span"]) in seen:
            continue
        if r["t"] == by_span[r["span"]]["t"] or not (r["exact"] == len(r["pairs"]) == hi - lo + 1):
            continue
        seen.add((r["t"], r["span"]))
        alternates.append(r)

    report = []
    primary = {id(r) for r in accepted}
    for r in sorted(accepted + alternates, key=lambda r: (r["span"][0], id(r) not in primary)):
        tu = tus[r["t"]]
        rf = tu["funcs"]
        lo, hi = r["span"]
        inv = {i: k for k, i in r["pairs"].items()}
        rows = []
        for i in range(lo, hi + 1):
            f = funcs[i]
            k = inv.get(i)
            if k is None:
                rows.append(dict(addr=f"{f['addr']:#010x}", retail=f["name"], ref=None, status="unaligned"))
                continue
            fn = rf[k]
            st = "exact" if fn["hash"] == f["hash"] else "changed"
            rows.append(
                dict(
                    addr=f"{f['addr']:#010x}",
                    retail=f["name"],
                    ref=fn["name"],
                    size=f["size"],
                    status=st,
                    unique=len(by_hash[f["hash"]]) == 1,
                    obj=f["obj"],
                )
            )
        stripped = [rf[k]["name"] for k in range(min(r["pairs"]), max(r["pairs"]) + 1) if k not in r["pairs"]]
        prefix_missing = [fn["name"] for fn in rf[: min(r["pairs"])]]
        suffix_missing = [fn["name"] for fn in rf[max(r["pairs"]) + 1 :]]
        report.append(
            dict(
                ref=tu["ref"],
                repo=tu["repo"],
                commit=tu["commit"],
                source=tu["source"],
                ref_completed=tu["completed"],
                ref_obj=tu["obj"],
                mw_version=tu["mw_version"],
                cflags=tu["cflags"],
                start=f"{funcs[lo]['addr']:#010x}",
                end=f"{funcs[hi]['addr'] + funcs[hi]['size']:#010x}",
                ref_functions=len(rf),
                exact=r["exact"],
                aligned=len(r["pairs"]),
                stripped_inside=stripped,
                missing_before=prefix_missing,
                missing_after=suffix_missing,
                functions=rows,
            )
        )
        if id(r) not in primary:
            report[-1]["alternate_of"] = report[-1]["start"]
    a.out.parent.mkdir(parents=True, exist_ok=True)
    a.out.write_text(json.dumps(report, indent=1))
    main_report = [t for t in report if "alternate_of" not in t]
    tot = sum(t["exact"] for t in main_report)
    full = sum(t["exact"] == t["aligned"] == len(t["functions"]) for t in main_report)
    print(f"{len(main_report)} TU placements, {tot} exact functions, {full} fully exact placements, "
          f"{len(report) - len(main_report)} alternates -> {a.out}")


if __name__ == "__main__":
    main()
