"""Warp to every room unattended (--warp-scan), then lay the captures out as contact sheets.

Writes scratch/<name>/: the captures, run.log, sheets/sheet_NN.png (4x4 rooms each, in scan
order) and rooms.txt naming the room in each sheet cell. Prints the scan's defect report.
"""

from __future__ import annotations

import argparse
import re
from pathlib import Path

from schmidth_tools import capture, paths, png

NEW_GAME = paths.ROOT / "tools" / "inputs" / "new-game.txt"
# the scan ends itself; this only bounds a run that cannot finish
FRAME_LIMIT = 400_000
COLUMNS = 4
ROWS = 4
ROOM_LINE = re.compile(r"\[scan\] room (?P<room>.*) \(frame (?P<frame>\d+)\)")
REPORT_LINE = re.compile(r"\[scan\] (?P<text>(defect: |\d+ rooms warped).*)")


def contact_sheets(out: Path, rooms: list[tuple[str, int]]) -> None:
    sheets = out / "sheets"
    sheets.mkdir(exist_ok=True)
    per_sheet = COLUMNS * ROWS
    width, height = COLUMNS * png.PICTURE_WIDTH, ROWS * png.PICTURE_HEIGHT
    index: list[str] = []
    for first in range(0, len(rooms), per_sheet):
        canvas = bytearray(width * height * 3)
        for cell, (room, frame) in enumerate(rooms[first:first + per_sheet]):
            picture = png.visible_picture(out / f"frame_{frame:06}.png")
            left, top = (cell % COLUMNS) * png.PICTURE_WIDTH, (cell // COLUMNS) * png.PICTURE_HEIGHT
            for y in range(png.PICTURE_HEIGHT):
                row = ((top + y) * width + left) * 3
                canvas[row:row + png.PICTURE_WIDTH * 3] = picture[y * png.PICTURE_WIDTH * 3:(y + 1) * png.PICTURE_WIDTH * 3]
            index.append(f"sheet {first // per_sheet:02} cell {cell:2}: {room}")
        png.write_rgb(sheets / f"sheet_{first // per_sheet:02}.png", width, height, bytes(canvas))
    (out / "rooms.txt").write_text("\n".join(index) + "\n")


def main() -> int:
    parser = argparse.ArgumentParser(description="Warp to every room and capture each one")
    parser.add_argument("name", nargs="?", default="warp-scan", help="scratch/<name> receives the results")
    parser.add_argument("--rom", type=Path, default=paths.ROM_DROP_IN)
    parser.add_argument("--rooms", help="catalog positions first-last (0-260), all when omitted")
    parser.add_argument("--wide-rooms", action="store_true", help="scan with the wide rooms mod")
    args = parser.parse_args()
    extra = ("--warp-scan-rooms", args.rooms) if args.rooms else ("--warp-scan",)
    if args.wide_rooms:
        extra += ("--wide-rooms",)
    out = capture.run(args.name, FRAME_LIMIT, [], args.rom, NEW_GAME, extra=extra)
    log = (out / "run.log").read_text()
    rooms = [(match["room"], int(match["frame"])) for match in ROOM_LINE.finditer(log)]
    contact_sheets(out, rooms)
    for match in REPORT_LINE.finditer(log):
        print(match["text"])
    print(f"{len(rooms)} rooms captured; sheets in {out / 'sheets'}, cells named in {out / 'rooms.txt'}")
    return 0
