#!/usr/bin/env python3
"""Compare per-function code generation between two compiler builds.

Reference objects come from the project's objdiff.json (target_path: the DOL
split), candidate objects from a build tree's src directory. Every function in
each unit is diffed with objdiff-cli; exact instruction match is recorded.

Usage: compare.py --candidate build-gc/RO3EXJ/src --units units.txt --out out.json
"""
import argparse
import json
import subprocess
import sys
import tempfile
from pathlib import Path

OBJDIFF = Path("build/tools/objdiff-cli.exe")


def diff_unit(ref: Path, cand: Path):
    with tempfile.NamedTemporaryFile(suffix=".json", delete=False) as f:
        tmp = Path(f.name)
    try:
        subprocess.run(
            [str(OBJDIFF), "diff", "-1", str(ref), "-2", str(cand),
             "--format", "json", "-o", str(tmp)],
            check=True, capture_output=True,
        )
        data = json.loads(tmp.read_text())
    finally:
        tmp.unlink(missing_ok=True)
    out = []
    for sym in data.get("left", {}).get("symbols", []):
        if not (int(sym.get("flags", 0)) & 1):
            continue
        out.append({
            "name": sym["name"],
            "size": int(sym.get("size", 0)),
            "match": sym.get("match_percent"),
            "target_symbol": sym.get("target_symbol"),
        })
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--candidate", required=True)
    ap.add_argument("--units", required=True)
    ap.add_argument("--out", required=True)
    ap.add_argument("--project", default=".")
    args = ap.parse_args()

    units = [u.strip() for u in Path(args.units).read_text().splitlines() if u.strip()]
    cfg = json.loads(Path(args.project, "objdiff.json").read_text())
    by_name = {u["name"]: u for u in cfg["units"]}
    cand_root = Path(args.candidate)

    result = {}
    for name in units:
        unit = by_name[name]
        ref = Path(unit["target_path"])
        tp = unit["target_path"].replace("\\", "/")
        rel = Path(tp.split("/obj/", 1)[1])
        cand = cand_root / rel
        if not cand.is_file():
            print(f"MISSING candidate {cand}", file=sys.stderr)
            continue
        try:
            result[name] = diff_unit(ref, cand)
        except subprocess.CalledProcessError as e:
            print(f"FAILED {name}: {e.stderr.decode(errors='replace')[:200]}", file=sys.stderr)
    Path(args.out).write_text(json.dumps(result, indent=1))
    print(f"wrote {args.out}: {len(result)} units")


if __name__ == "__main__":
    main()
