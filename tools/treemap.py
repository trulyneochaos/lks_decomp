#!/usr/bin/env python3
"""Render an objdiff report.json as a units treemap (SVG).

Each unit is a rectangle whose area is its code size. Colour is its state:
matched (complete code), in progress (some code matches) or not started.
Output is one <path> per state so the file stays small enough for README use.

usage: treemap.py report.json out.svg [--order report|size]
"""
import argparse
import bisect
import json
import sys
from typing import List, Tuple

W, H = 1000, 620  # treemap area
PAD = 12  # outer padding
FOOT = 44  # legend row height
GAP = 0.35  # inset per side, leaves a hairline between units
MIN_SIDE = 0.3  # skip rectangles thinner than this after inset

BG = "#0b0f19"
PANEL = "#0f1523"
BORDER = "#1c2438"
COLORS = {
    "matched": "#2ea043",
    "progress": "#2f6fd0",
    "todo": "#363c4a",
}
LABELS = {"matched": "Matched", "progress": "In progress", "todo": "Not started"}


def state(measures: dict) -> str:
    """matched: every function in the unit matches; progress: partly done."""
    matched = float(measures.get("matched_code_percent", 0))
    if matched >= 100.0:
        return "matched"
    if matched > 0.0 or float(measures.get("fuzzy_match_percent", 0)) > 0.0:
        return "progress"
    return "todo"


def bisect_layout(
    sizes: List[float], x: float, y: float, w: float, h: float
) -> List[Tuple[float, float, float, float]]:
    """Ordered treemap by balanced bisection.

    Split the ordered list into two contiguous halves of near-equal total size,
    cut the rectangle across its longer side in that ratio, and recurse. Order is
    kept and aspect ratios stay near square, unlike slice-and-dice or an unsorted
    squarify, which turn into slivers.
    """
    prefix = [0.0]
    for s in sizes:
        prefix.append(prefix[-1] + s)
    out: List[Tuple[float, float, float, float]] = [(0.0, 0.0, 0.0, 0.0)] * len(sizes)
    stack = [(0, len(sizes), x, y, w, h)]
    while stack:
        lo, hi, rx, ry, rw, rh = stack.pop()
        if hi - lo == 1:
            out[lo] = (rx, ry, rw, rh)
            continue
        total = prefix[hi] - prefix[lo]
        half = prefix[lo] + total / 2
        k = bisect.bisect_left(prefix, half, lo + 1, hi)  # first prefix >= half
        # pick the cut nearest the half-way mark, leaving at least one unit per side
        if k > lo + 1 and abs(prefix[k - 1] - half) < abs(prefix[k] - half):
            k -= 1
        k = min(max(k, lo + 1), hi - 1)
        frac = (prefix[k] - prefix[lo]) / total
        if rw >= rh:
            cut = rw * frac
            stack.append((lo, k, rx, ry, cut, rh))
            stack.append((k, hi, rx + cut, ry, rw - cut, rh))
        else:
            cut = rh * frac
            stack.append((lo, k, rx, ry, rw, cut))
            stack.append((k, hi, rx, ry + cut, rw, rh - cut))
    return out


def fmt(v: float) -> str:
    s = f"{v:.2f}".rstrip("0").rstrip(".")
    return s if s else "0"


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("report")
    ap.add_argument("out")
    ap.add_argument("--order", choices=["report", "size"], default="report",
                    help="report: keep report order, so units hold their place between builds")
    args = ap.parse_args()

    with open(args.report, encoding="utf-8") as f:
        report = json.load(f)
    units = report["units"]

    items = []
    for u in units:
        m = u.get("measures", {})
        size = int(m.get("total_code", 0))
        items.append((size, state(m)))
    total_units = len(items)
    total_bytes = sum(s for s, _ in items)
    sized = [it for it in items if it[0] > 0]
    if args.order == "size":
        sized.sort(key=lambda it: -it[0])
    if not sized:
        print("report has no code", file=sys.stderr)
        return 1

    rects = bisect_layout([float(s) for s, _ in sized], PAD, PAD, W - 2 * PAD, H - 2 * PAD)
    paths = {k: [] for k in COLORS}
    counts = {k: 0 for k in COLORS}
    for (size, st), (x, y, w, h) in zip(sized, rects):
        counts[st] += 1
        w2, h2 = w - 2 * GAP, h - 2 * GAP
        if w2 < MIN_SIDE or h2 < MIN_SIDE:
            continue
        paths[st].append(f"M{fmt(x + GAP)} {fmt(y + GAP)}h{fmt(w2)}v{fmt(h2)}h{fmt(-w2)}z")
    for st in COLORS:
        counts[st] += sum(1 for s, k in items if s == 0 and k == st)

    full_h = H + FOOT
    mib = total_bytes / (1024 * 1024)
    matched_pct = float(report["measures"].get("matched_code_percent", 0))
    fuzzy_pct = float(report["measures"].get("fuzzy_match_percent", 0))

    svg = [
        f'<svg xmlns="http://www.w3.org/2000/svg" width="{W}" height="{full_h}" '
        f'viewBox="0 0 {W} {full_h}" role="img" '
        f'aria-label="Units treemap: {matched_pct:.2f}% of code matched across {total_units:,} units">',
        f'<rect width="{W}" height="{full_h}" rx="10" fill="{BG}"/>',
        f'<rect x="0.5" y="0.5" width="{W - 1}" height="{H - 1}" rx="10" fill="{PANEL}" stroke="{BORDER}"/>',
    ]
    for st in ("todo", "progress", "matched"):  # matched drawn last, on top
        if paths[st]:
            svg.append(f'<path fill="{COLORS[st]}" d="{"".join(paths[st])}"/>')

    ly = H + 27
    lx = PAD
    svg.append('<g font-family="-apple-system,Segoe UI,Helvetica,Arial,sans-serif" font-size="13" fill="#9aa4b8">')
    for st in ("matched", "progress", "todo"):
        svg.append(f'<circle cx="{lx + 5}" cy="{ly - 4}" r="5" fill="{COLORS[st]}"/>')
        svg.append(f'<text x="{lx + 16}" y="{ly}">{LABELS[st]}</text>')
        lx += 16 + len(LABELS[st]) * 7 + 22
    svg.append(
        f'<text x="{W - PAD}" y="{ly}" text-anchor="end">'
        f"{matched_pct:.2f}% matched · {fuzzy_pct:.2f}% fuzzy · {total_units:,} units · {mib:.2f} MB</text>"
    )
    svg.append("</g></svg>")

    with open(args.out, "w", encoding="utf-8", newline="\n") as f:
        f.write("\n".join(svg) + "\n")
    print(
        f"{total_units} units, {mib:.2f} MiB; "
        + ", ".join(f"{LABELS[k]} {counts[k]}" for k in COLORS)
        + f" -> {args.out}"
    )
    return 0


if __name__ == "__main__":
    sys.exit(main())
