"""Warp to every room unattended (--warp-scan), then lay the captures out as contact sheets.

Writes scratch/<name>/: the captures, run.log, sheets/sheet_NN.png (4x4 rooms each, in scan
order), rooms.txt naming the room in each sheet cell and room_<n>.png, each room drawn whole. Prints the scan's defect report.
"""

from __future__ import annotations

import argparse
import re
from pathlib import Path

from schmidt_tools import capture, paths, png

NEW_GAME = paths.ROOT / "tools" / "inputs" / "new-game.txt"
# the scan ends itself; this only bounds a run that cannot finish
FRAME_LIMIT = 400_000
COLUMNS = 4
ROWS = 4
ROOM_LINE = re.compile(r"\[scan\] room (?P<room>.*) \(frame (?P<frame>\d+)\)")
REPORT_LINE = re.compile(r"\[scan\] (?P<text>(defect: |\d+ (rooms warped|warps)).*)")
# the door a warp entered through, absent from scans before --every-door
THROUGH_DOOR = re.compile(r" through door \$[0-9A-F]{4}$")


def contact_sheets(out: Path, rooms: list[tuple[str, int]]) -> None:
    sheets = out / "sheets"
    sheets.mkdir(exist_ok=True)
    per_sheet = COLUMNS * ROWS
    index: list[str] = []
    for first in range(0, len(rooms), per_sheet):
        pictures = [png.visible_picture(out / f"frame_{frame:06}.png") for _, frame in rooms[first:first + per_sheet]]
        cell_width = pictures[0][0]
        width, height = COLUMNS * cell_width, ROWS * png.PICTURE_HEIGHT
        canvas = bytearray(width * height * 3)
        for cell, ((room, _), (_, picture)) in enumerate(zip(rooms[first:first + per_sheet], pictures)):
            left, top = (cell % COLUMNS) * cell_width, (cell // COLUMNS) * png.PICTURE_HEIGHT
            for y in range(png.PICTURE_HEIGHT):
                row = ((top + y) * width + left) * 3
                canvas[row:row + cell_width * 3] = picture[y * cell_width * 3:(y + 1) * cell_width * 3]
            index.append(f"sheet {first // per_sheet:02} cell {cell:2}: {room}")
        png.write_rgb(sheets / f"sheet_{first // per_sheet:02}.png", width, height, bytes(canvas))
    (out / "rooms.txt").write_text("\n".join(index) + "\n")


def scanned_rooms(out: Path) -> list[tuple[str, int]]:
    """Each room a scan judged and the frame it captured there, from its run log."""
    return [(match["room"], int(match["frame"])) for match in ROOM_LINE.finditer((out / "run.log").read_text())]


# line 0's row in the core's own frame
NATIVE_FIRST_ROW = 16


def centre_differences(out: Path, native: Path, rooms: list[tuple[str, int]]) -> list[str]:
    """Rooms whose wide frame's native columns differ from the native scan's frame of the same room.

    Enemies in the margins run, so a room can reach its frame later and its enemies can differ."""
    native_frames = {THROUGH_DOOR.sub("", room): frame for room, frame in scanned_rooms(native)}
    # frame_capture's view.txt: "<frame> <margin> <shift> <above> <row>"; the native columns start at margin + shift,
    # doubled in the frame, and line 0 at row `row` (16 in the core's own frame)
    views = [line.split() for line in (out / "view.txt").read_text().splitlines()]
    starts = {int(view[0]): 2 * (int(view[1]) + int(view[2])) for view in views}
    first_rows = {int(view[0]): int(view[4]) - NATIVE_FIRST_ROW for view in views}
    differences = []
    for room, frame in rooms:
        room = THROUGH_DOOR.sub("", room)
        wide_width, _, wide = png.read_rgb(out / f"frame_{frame:06}.png")
        native_width, native_height, picture = png.read_rgb(native / f"frame_{native_frames[room]:06}.png")
        left = starts[frame]
        top = first_rows[frame]
        rows = [y for y in range(native_height)
                if wide[((y + top) * wide_width + left) * 3:((y + top) * wide_width + left + native_width) * 3]
                != picture[y * native_width * 3:(y + 1) * native_width * 3]]
        if rows:
            differences.append(f"{room} (frame {frame}): {len(rows)} lines of the centre differ from native, first {rows[0]}")
    return differences


def main() -> int:
    parser = argparse.ArgumentParser(description="Warp to every room and capture each one")
    parser.add_argument("name", nargs="?", default="warp-scan", help="scratch/<name> receives the results")
    parser.add_argument("--rom", type=Path, default=paths.ROM_DROP_IN)
    parser.add_argument("--rooms", help="catalog positions first-last (0-260), all when omitted")
    parser.add_argument("--wide-rooms", action="store_true", help="scan with the wide rooms mod on")
    parser.add_argument("--every-door", action="store_true", help="enter each room through every door into it")
    parser.add_argument("--view-width", help="scan at a wider view (298, 348, 456)")
    parser.add_argument("--native", help="scratch/<native> holds a native scan of the same rooms to compare the centre with")
    parser.add_argument("--prebuilt", action="store_true", help="run build/agent as it is")
    parser.add_argument("--hidden-places", help="black or filled")
    parser.add_argument("--view-height", help="scan at a taller view under the overlay HUD (240, 288, 336)")
    args = parser.parse_args()
    if args.native and args.wide_rooms:
        parser.error("--native compares margins only: wide rooms move the room under the centre")
    extra = ("--warp-scan-rooms", args.rooms) if args.rooms else ("--warp-scan",)
    if args.every_door:
        extra += ("--warp-scan-every-door",)
    if args.wide_rooms:
        extra += ("--wide-rooms", "on")
    if args.view_width:
        extra += ("--view-width", args.view_width)
    if args.view_height:
        extra += ("--view-height", args.view_height, "--hud", "overlay")
    if args.hidden_places:
        extra += ("--hidden-places", args.hidden_places)
    out = capture.run(args.name, FRAME_LIMIT, [], args.rom, NEW_GAME, extra=extra, prebuilt=args.prebuilt)
    log = (out / "run.log").read_text()
    rooms = scanned_rooms(out)
    contact_sheets(out, rooms)
    for match in REPORT_LINE.finditer(log):
        print(match["text"])
    if args.native:
        differences = centre_differences(out, paths.SCRATCH / args.native, rooms)
        for difference in differences:
            print(difference)
        print(f"{len(rooms) - len(differences)} of {len(rooms)} centres equal the native scan {args.native}")
    print(f"{len(rooms)} rooms captured; sheets in {out / 'sheets'}, cells named in {out / 'rooms.txt'}")
    return 0
