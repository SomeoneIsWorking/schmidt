"""What each block of each tileset is used as in the vanilla rooms, worked out from their level data:
a block's collision type, its slope shape, and which of its sides face open space (ground faces up,
ceiling down, a wall face sideways, fill none). Writes docs/tilesets/ (one page per tileset and an
index) and, for tilesets a warp scan drew, scratch/tilesets/tileset-<n>.png with each block's picture.

    uv run --frozen python tools/tile_roles.py [--scan scratch/vanilla-on]
"""

from __future__ import annotations

import argparse
import re
from collections import Counter, defaultdict
from dataclasses import dataclass, field
from pathlib import Path

from schmidt_tools import paths, png

DOCS = paths.ROOT / "docs" / "tilesets"
PICTURES = paths.SCRATCH / "tilesets"
ROOM_BANK = 0x8F
# a room header: index, area, map x, map y, width, height (screens), ..., its state list at 11
HEADER_AREA = 1
HEADER_WIDTH = 4
HEADER_HEIGHT = 5
HEADER_STATES = 11
# a room state: level data (24-bit), then its tileset
STATE_TILESET = 3
SCREEN_BLOCKS = 16
BLOCK_PIXELS = 16
AREAS = (
    "Crateria",
    "Brinstar",
    "Norfair",
    "Wrecked Ship",
    "Maridia",
    "Tourian",
    "Ceres",
    "Debug",
)
# the high nibble of a layer 1 block word
TYPES = {
    0x0: "air",
    0x1: "slope",
    0x2: "spike air",
    0x3: "special air",
    0x4: "shootable air",
    0x5: "horizontal extension",
    0x6: "unused air",
    0x7: "bombable air",
    0x8: "solid",
    0x9: "door",
    0xA: "spike",
    0xB: "special block",
    0xC: "shootable block",
    0xD: "vertical extension",
    0xE: "grapple",
    0xF: "bomb block",
}
# the types Samus passes through, which leave a solid block's side facing open space
OPEN_TYPES = {0x0, 0x2, 0x3, 0x4, 0x6, 0x7}
AIR = 0x00FF
FLIP_H = 0x0400
FLIP_V = 0x0800
TILE_MASK = 0x03FF
# sides facing open space, as (up, down, left, right), to a role
ROLES = {
    (False, False, False, False): "fill",
    (True, False, False, False): "ground",
    (False, True, False, False): "ceiling",
    (False, False, True, False): "wall facing left",
    (False, False, False, True): "wall facing right",
    (True, False, True, False): "ground, left end",
    (True, False, False, True): "ground, right end",
    (False, True, True, False): "ceiling, left end",
    (False, True, False, True): "ceiling, right end",
    (True, True, False, False): "thin ledge",
    (False, False, True, True): "thin wall",
}
ROLE_ORDER = [
    "ground",
    "ground, left end",
    "ground, right end",
    "fill",
    "ceiling",
    "ceiling, left end",
    "ceiling, right end",
    "wall facing left",
    "wall facing right",
    "thin ledge",
    "thin wall",
    "tip",
    "slope, ground",
    "slope, ceiling",
    "slope",
    "decoration on ground",
    "decoration under ceiling",
    "decoration",
    "door",
    "extension",
    "air",
]
# the types whose look is the tileset's but whose behaviour is special: listed apart, by type
SPECIAL = {0x2, 0x3, 0x4, 0x6, 0x7, 0xA, 0xB, 0xC, 0xE, 0xF}


def decompress(rom: bytes, offset: int) -> bytes:
    """The game's LZ format ($80:B119), as src/rom/lz.cpp reads it."""
    out = bytearray()
    at = offset
    while True:
        head = rom[at]
        at += 1
        if head == 0xFF:
            return bytes(out)
        command = head & 0xE0
        length = (head & 0x1F) + 1
        if command == 0xE0:
            command = (head << 3) & 0xE0
            length = (((head & 0x03) << 8) | rom[at]) + 1
            at += 1
        if command & 0x80:
            invert = 0xFF if command & 0x20 else 0x00
            if command >= 0xC0:
                source = len(out) - rom[at]
                at += 1
            else:
                source = rom[at] | (rom[at + 1] << 8)
                at += 2
            for i in range(length):
                out.append(out[source + i] ^ invert)
        elif command == 0x20:
            out += bytes([rom[at]]) * length
            at += 1
        elif command == 0x40:
            out += bytes(rom[at + (i & 1)] for i in range(length))
            at += 2
        elif command == 0x60:
            out += bytes((rom[at] + i) & 0xFF for i in range(length))
            at += 1
        else:
            out += rom[at : at + length]
            at += length


def lorom(bank: int, address: int) -> int:
    return ((bank & 0x7F) << 15) | (address & 0x7FFF)


def symbols() -> dict[str, int]:
    found = {}
    for line in paths.DECOMP_SYMBOLS.read_text().splitlines():
        match = re.fullmatch(r"([0-9A-F]{2}):([0-9A-F]{4}) (\w+)", line.strip())
        if match:
            found.setdefault(
                match.group(3),
                (int(match.group(1), 16) << 16) | int(match.group(2), 16),
            )
    return found


@dataclass
class Room:
    header: int
    name: str
    area: int
    width: int
    height: int
    # (level data pointer, tileset) of each state, in the state list's order
    states: list[tuple[int, int]] = field(default_factory=list)


def rooms(rom: bytes) -> list[Room]:
    names = symbols()
    word = lambda address: (
        rom[lorom(ROOM_BANK, address)] | (rom[lorom(ROOM_BANK, address + 1)] << 8)
    )
    byte = lambda address: rom[lorom(ROOM_BANK, address)]
    default = names["Use_StatePointer_inX"] & 0xFFFF
    five_byte = {
        names["RoomStateCheck_EventHasBeenSet"] & 0xFFFF,
        names["RoomStateCheck_BossIsDead"] & 0xFFFF,
    }
    found = []
    for name, address in names.items():
        match = re.fullmatch(r"RoomHeader_([A-Za-z0-9]+)", name)
        if not match or address >> 16 != ROOM_BANK:
            continue
        header = address & 0xFFFF
        room = Room(
            header,
            match.group(1),
            byte(header + HEADER_AREA),
            byte(header + HEADER_WIDTH),
            byte(header + HEADER_HEIGHT),
        )
        at = header + HEADER_STATES
        state_pointers = []
        while True:
            condition = word(at)
            if condition == default:
                state_pointers.append(at + 2)
                break
            if condition in five_byte:
                state_pointers.append(word(at + 3))
                at += 5
            else:
                state_pointers.append(word(at + 2))
                at += 4
        for state in state_pointers:
            level = word(state) | (byte(state + 2) << 16)
            room.states.append((level, byte(state + STATE_TILESET)))
        found.append(room)
    return sorted(found, key=lambda room: room.header)


@dataclass
class Block:
    word: int
    bts: int | None
    roles: Counter = field(default_factory=Counter)
    rooms: set = field(default_factory=set)
    uses: int = 0
    # the blocks next to its uses, by side (above, below, left, right)
    neighbours: dict = field(
        default_factory=lambda: {side: Counter() for side in SIDES}
    )
    # (room header, level pointer, x, y) of a use, for its picture
    example: tuple[int, int, int, int] | None = None


SIDES = {"above": (0, -1), "below": (0, 1), "left": (-1, 0), "right": (1, 0)}


def kind(word: int) -> int:
    return word >> 12


def role(level: list[int], width: int, height: int, x: int, y: int) -> str:
    word = level[y * width + x]

    def open_at(nx: int, ny: int) -> bool:
        if nx < 0 or ny < 0 or nx >= width or ny >= height:
            return False
        return kind(level[ny * width + nx]) in OPEN_TYPES

    up, down, left, right = (
        open_at(x, y - 1),
        open_at(x, y + 1),
        open_at(x - 1, y),
        open_at(x + 1, y),
    )
    if kind(word) in OPEN_TYPES and kind(word) not in SPECIAL:
        if word == AIR:
            return "air"
        below = y + 1 < height and not open_at(x, y + 1)
        above = y > 0 and not open_at(x, y - 1)
        return (
            "decoration on ground"
            if below
            else "decoration under ceiling"
            if above
            else "decoration"
        )
    if kind(word) == 0x1:
        return (
            "slope, ground"
            if up and not down
            else "slope, ceiling"
            if down and not up
            else "slope"
        )
    if kind(word) == 0x9:
        return "door"
    if kind(word) in (0x5, 0xD):
        return "extension"
    sides = ROLES.get((up, down, left, right), "tip")
    return f"{TYPES[kind(word)]}, {sides}" if kind(word) in SPECIAL else sides


def survey(
    rom: bytes, all_rooms: list[Room]
) -> dict[int, dict[tuple[int, int | None], Block]]:
    """Per tileset, every block word (with its BTS for slopes) and the roles its uses play."""
    tilesets: dict[int, dict[tuple[int, int | None], Block]] = defaultdict(dict)
    seen = set()
    for room in all_rooms:
        for level_pointer, tileset in room.states:
            if (level_pointer, tileset) in seen:
                continue
            seen.add((level_pointer, tileset))
            data = decompress(rom, lorom(level_pointer >> 16, level_pointer & 0xFFFF))
            layer_bytes = data[0] | (data[1] << 8)
            width, height = room.width * SCREEN_BLOCKS, room.height * SCREEN_BLOCKS
            if width * height * 2 != layer_bytes:
                continue
            level = [
                data[2 + 2 * i] | (data[3 + 2 * i] << 8) for i in range(width * height)
            ]
            bts = data[2 + layer_bytes : 2 + layer_bytes + width * height]
            for y in range(height):
                for x in range(width):
                    word = level[y * width + x]
                    key = (word, bts[y * width + x] if kind(word) == 0x1 else None)
                    block = tilesets[tileset].setdefault(key, Block(word, key[1]))
                    block.roles[role(level, width, height, x, y)] += 1
                    block.rooms.add(room.header)
                    block.uses += 1
                    for side, (dx, dy) in SIDES.items():
                        if 0 <= x + dx < width and 0 <= y + dy < height:
                            beside = level[(y + dy) * width + x + dx]
                            block.neighbours[side][beside] += 1
                    if block.example is None:
                        block.example = (room.header, level_pointer, x, y)
    return tilesets


def main_role(block: Block) -> str:
    return block.roles.most_common(1)[0][0]


def order(block: Block) -> tuple[int, str, int]:
    """By role as ROLE_ORDER lists them, then the special types by type, most used first."""
    name = main_role(block)
    return (
        ROLE_ORDER.index(name)
        if name in ROLE_ORDER
        else len(ROLE_ORDER) + kind(block.word),
        name,
        -block.uses,
    )


def joins(block: Block) -> str:
    """The usual block on each side, the two most used, so joins are built as vanilla builds them."""
    cells = []
    for side in SIDES:
        common = block.neighbours[side].most_common(2)
        cells.append(" ".join(f"`${word:04X}`" for word, _ in common))
    return " | ".join(cells)


def describe(block: Block) -> str:
    flips = (
        "".join(
            name for bit, name in ((FLIP_H, "h"), (FLIP_V, "v")) if block.word & bit
        )
        or "-"
    )
    return f"`${block.word:04X}` | `${block.word & TILE_MASK:03X}` | {flips} | {TYPES[kind(block.word)]}"


def write_docs(
    tilesets: dict[int, dict[tuple[int, int | None], Block]],
    all_rooms: list[Room],
    pictured: set[int],
) -> None:
    DOCS.mkdir(parents=True, exist_ok=True)
    by_header = {room.header: room for room in all_rooms}
    index = [
        "# Tilesets",
        "",
        "What each layer 1 block of a tileset is used as in the vanilla rooms, worked out from their level",
        "data by `tools/tile_roles.py`, for designing wide rooms (plan 0014) in the game's own style. A",
        "solid block's role is the sides it shows to open space: ground faces up, a ceiling down, a wall",
        "face sideways, fill none, an end two ways; a slope's shape is its BTS. Blocks are words: tile",
        "(low 10 bits), h and v flips (bits 10, 11), type (high nibble). Pictures of the tilesets a warp",
        "scan drew: `scratch/tilesets/tileset-<n>.png` (game graphics, not committed).",
        "",
        "| Tileset | Rooms | Blocks | Areas |",
        "| --- | --- | --- | --- |",
    ]
    for tileset in sorted(tilesets):
        blocks = tilesets[tileset]
        users = sorted({header for block in blocks.values() for header in block.rooms})
        areas = sorted(
            {
                AREAS[by_header[header].area]
                for header in users
                if by_header[header].area < len(AREAS)
            }
        )
        index.append(
            f"| [{tileset}](tileset-{tileset:02d}.md) | {len(users)} | {len(blocks)} | {', '.join(areas)} |"
        )
        page = [
            f"# Tileset {tileset}",
            "",
            "Rooms: "
            + ", ".join(
                f"{by_header[header].name} (`${header:04X}`)" for header in users
            )
            + ".",
            "",
        ]
        if tileset in pictured:
            page += [f"Pictures: `scratch/tilesets/tileset-{tileset:02d}.png`.", ""]
        page += [
            "## Palette",
            "",
            "The blocks most used in each role: build ground from a ground block over fill, end it with an",
            "end block, join it to a wall by a slope, as the vanilla rooms do.",
            "",
        ]
        by_role: dict[str, list[Block]] = defaultdict(list)
        for block in blocks.values():
            by_role[main_role(block)].append(block)
        for name in ROLE_ORDER:
            if name in by_role and name not in ("air", "door", "extension"):
                top = sorted(by_role[name], key=lambda block: -block.uses)[:6]
                page.append(
                    f"- {name}: "
                    + ", ".join(
                        f"`${block.word:04X}`"
                        + (f" BTS `${block.bts:02X}`" if block.bts is not None else "")
                        + f" ({block.uses})"
                        for block in top
                    )
                )
        page += [
            "",
            "Doors, extensions (a block of type 5 or D repeats the block its BTS points at) and the special",
            "types (spike, shootable, bomb, grapple, crumble) are listed after these, in the table below.",
            "",
            "Slope BTS: the low 5 bits are the shape, bit 6 flips it left-right, bit 7 upside down (a",
            "ceiling). Its block's tile flips match its BTS flips.",
            "",
            "Above, below, left, right: the two blocks most often on that side of it in vanilla. Build a",
            "join from them: under the first block of a ground slope (`$110E` right of `$810F`) Crateria",
            "puts `$8114`, not plain fill.",
            "",
            "## Blocks",
            "",
            "| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example | Above | Below | Left | Right |",
            "| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |",
        ]
        ordered = sorted(blocks.values(), key=lambda block: order(block))
        for block in ordered:
            name, count = block.roles.most_common(1)[0]
            others = ", ".join(
                f"{other} {100 * n // block.uses}%"
                for other, n in block.roles.most_common()[1:3]
            )
            header, _, x, y = block.example
            bts = f"`${block.bts:02X}`" if block.bts is not None else ""
            page.append(
                f"| {describe(block)} | {bts} | {name} ({100 * count // block.uses}%) | {others} | "
                f"{block.uses} | {len(block.rooms)} | {by_header[header].name} {x},{y} | {joins(block)} |"
            )
        (DOCS / f"tileset-{tileset:02d}.md").write_text("\n".join(page) + "\n")
    (DOCS / "README.md").write_text("\n".join(index) + "\n")


def scanned(
    scan: Path, rom: bytes, all_rooms: list[Room]
) -> dict[int, tuple[Path, int]]:
    """Room header to its whole-room picture in a warp scan and the level data it was drawn from."""
    found = {}
    log = (scan / "run.log").read_text() if (scan / "run.log").exists() else ""
    for match in re.finditer(
        r"\[scan\] room .*?\$([0-9A-F]{4}) .*?\(frame (\d+)\)", log
    ):
        header, frame = int(match.group(1), 16), int(match.group(2))
        picture = scan / f"room_{frame:06d}.png"
        wram = scan / f"frame_{frame:06d}.wram"
        if picture.exists() and wram.exists():
            found[header] = (picture, wram)
    return found


def write_pictures(
    tilesets: dict[int, dict[tuple[int, int | None], Block]],
    all_rooms: list[Room],
    scan: Path,
) -> set[int]:
    """Each tileset's blocks, a picture of each cut from a scanned room that uses it, labelled by order."""
    pictures = scanned(scan, b"", all_rooms)
    by_header = {room.header: room for room in all_rooms}
    PICTURES.mkdir(parents=True, exist_ok=True)
    done = set()
    for tileset, blocks in tilesets.items():
        cells = []
        for block in sorted(blocks.values(), key=lambda block: order(block)):
            for header in sorted(block.rooms):
                if header in pictures:
                    cells.append((block, header))
                    break
        if not cells:
            continue
        loaded = {}
        cell, columns = 3 * BLOCK_PIXELS, 16
        rows = (len(cells) + columns - 1) // columns
        canvas = bytearray(b"\x18" * (columns * cell * rows * cell * 3))
        for i, (block, header) in enumerate(cells):
            picture, wram = pictures[header]
            if header not in loaded:
                memory = wram.read_bytes()
                level = memory[0x10000:]
                width = by_header[header].width * SCREEN_BLOCKS
                height = by_header[header].height * SCREEN_BLOCKS
                words = [
                    level[2 + 2 * j] | (level[3 + 2 * j] << 8)
                    for j in range(width * height)
                ]
                layer_bytes = level[0] | (level[1] << 8)
                loaded[header] = (
                    png.read_rgb(picture),
                    words,
                    level[2 + layer_bytes :],
                    width,
                )
            (pw, _, rgb), words, bts, width = loaded[header]
            spot = next(
                (
                    j
                    for j, word in enumerate(words)
                    if word == block.word and (block.bts is None or bts[j] == block.bts)
                ),
                None,
            )
            if spot is None:
                continue
            bx, by = spot % width * BLOCK_PIXELS, spot // width * BLOCK_PIXELS
            ox, oy = i % columns * cell, i // columns * cell
            for y in range(cell):
                for x in range(cell):
                    source = ((by + y // 3) * pw + bx + x // 3) * 3
                    target = ((oy + y) * columns * cell + ox + x) * 3
                    canvas[target : target + 3] = rgb[source : source + 3]
        png.write_rgb(
            PICTURES / f"tileset-{tileset:02d}.png",
            columns * cell,
            rows * cell,
            bytes(canvas),
        )
        labels = [
            f"{i}: ${block.word:04X} {main_role(block)}"
            for i, (block, _) in enumerate(cells)
        ]
        (PICTURES / f"tileset-{tileset:02d}.txt").write_text(
            f"cells left to right, top to bottom, {columns} a row\n"
            + "\n".join(labels)
            + "\n"
        )
        done.add(tileset)
    return done


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--rom", type=Path, default=paths.ROM_DROP_IN)
    parser.add_argument(
        "--scan",
        type=Path,
        default=paths.SCRATCH / "vanilla-on",
        help="a warp scan whose room pictures give the blocks' pictures",
    )
    args = parser.parse_args()
    rom = args.rom.read_bytes()
    all_rooms = rooms(rom)
    tilesets = survey(rom, all_rooms)
    pictured = (
        write_pictures(tilesets, all_rooms, args.scan) if args.scan.exists() else set()
    )
    write_docs(tilesets, all_rooms, pictured)
    print(
        f"{len(all_rooms)} rooms, {len(tilesets)} tilesets -> {DOCS}; pictures for {sorted(pictured)} in {PICTURES}"
    )
    return 0
