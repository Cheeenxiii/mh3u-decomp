#!/usr/bin/env python3
"""Draw progress/usa/treemap.svg from the objdiff report."""
import json
import re
import sys
from pathlib import Path

W, H = 640, 400
MATCHED, MISSING, EDGE, BG = "#3fb950", "#30363d", "#0d1117", "#0d1117"


def squarify(items, x, y, w, h):
    out = []
    items = [it for it in items if it[0] > 0]
    total = sum(v for v, _ in items)
    if not items or w <= 0 or h <= 0:
        return out
    scale = w * h / total
    rest = [(v * scale, p) for v, p in items]
    while rest:
        short = min(w, h)
        row, best = [], float("inf")
        for i, it in enumerate(rest):
            cand = row + [it]
            s = sum(a for a, _ in cand)
            worst = max(max(short * short * a / (s * s), (s * s) / (short * short * a)) for a, _ in cand)
            if worst > best:
                break
            row, best = cand, worst
        rest = rest[len(row):]
        s = sum(a for a, _ in row)
        if w >= h:
            cw = s / h
            yy = y
            for a, p in row:
                out.append((x, yy, cw, a / cw, p))
                yy += a / cw
            x, w = x + cw, w - cw
        else:
            rh = s / w
            xx = x
            for a, p in row:
                out.append((xx, y, a / rh, rh, p))
                xx += a / rh
            y, h = y + rh, h - rh
    return out


def start_of(unit):
    m = re.search(r"_([0-9A-Fa-f]{8})$", unit["name"])
    return int(m.group(1), 16) if m else 0


def main():
    report = Path(sys.argv[1] if len(sys.argv) > 1 else "build/usa/report.json")
    out = Path(sys.argv[2] if len(sys.argv) > 2 else "progress/usa/treemap.svg")
    r = json.loads(report.read_text())
    blocks = {}
    for u in r["units"]:
        code = int(u["measures"].get("total_code", 0))
        if not code:
            continue
        done = int(u["measures"].get("matched_code", 0))
        blocks.setdefault(start_of(u) >> 16, []).append((code, done))
    groups = []
    for b, units in sorted(blocks.items()):
        matched = sorted([c for c, d in units if d == c] + [sum(d for c, d in units if d != c)], reverse=True)
        groups.append((sum(c for c, _ in units), matched))
    rects = []
    placed = squarify(sorted(((size, (size, matched)) for size, matched in groups), key=lambda g: -g[0]), 0, 0, W, H)
    groups_size = {(gx, gy): size for gx, gy, gw, gh, (size, matched) in placed}
    for gx, gy, gw, gh, (size, matched) in placed:
        rects.append((gx, gy, gw, gh, None))
        done = sum(matched)
        if done:
            area = done / groups_size[(gx, gy)] * (gw - 2) * (gh - 2)
            pw = min(area ** 0.5, gw - 2)
            rects += squarify([(c, True) for c in matched], gx + 1, gy + 1, pw, area / pw)
    m = r["measures"]
    pct = float(m.get("matched_code_percent", 0))
    svg = [f'<svg xmlns="http://www.w3.org/2000/svg" width="{W}" height="{H}" viewBox="0 0 {W} {H}">',
           f"<title>Code matched byte for byte: {pct:.2f}%</title>",
           f'<rect width="{W}" height="{H}" fill="{BG}"/>']
    for x, y, w, h, ok in rects:
        if w * h < 0.25:
            continue
        if ok is None:
            svg.append(f'<rect x="{x:.1f}" y="{y:.1f}" width="{w:.1f}" height="{h:.1f}" fill="{MISSING}"/>')
        elif ok:
            svg.append(f'<rect x="{x:.1f}" y="{y:.1f}" width="{w:.1f}" height="{h:.1f}" fill="{MATCHED}" '
                       f'stroke="{EDGE}" stroke-width="0.3"/>')
    svg.append("</svg>")
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_text("\n".join(svg) + "\n")
    print(f"{out}: {len(svg) - 4} rectangles, {pct:.2f}% matched")


if __name__ == "__main__":
    main()
