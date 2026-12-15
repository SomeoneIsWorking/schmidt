---
id: 0003
title: Wider rooms
status: dropped 2026-12-16 (the user wants the vanilla map; wide rooms are removed)
created: 2026-11-12
---

# Wider rooms

## Request

The user, 2026-11-12: "I also want a mod where rooms that are designed for 4:3 get widened",
and, asked how far: "Really wider rooms". The room itself gains columns Samus can walk into.
The camera, scroll limits, doors, enemies and items all move with it. It is more than extra
scenery in the margins.

## Which rooms

A room one screen (16 blocks, 256 px) wide never scrolls sideways, so at 16:9 or 21:9 its margins
are matte (`docs/widescreen.md`). 106 of the 258 reachable rooms are one screen wide. 69 of those
are also one screen high, and the rest are vertical shafts. Phase 1 takes the 1x1 rooms. Shafts
come later, because widening one changes how it plays.

## Design: a data transform of the ROM

The game code stays as it is. Before `Machine::LoadRom`, one owner (`src/mods/wide_rooms`)
rewrites the room data in the player's ROM image. It works only on the bytes in memory, never
on the file. A widened room is two screens wide:

- **Level data** (layer 1, BTS, custom background). Each row keeps its edge column (wall or
  door) at the new edge. One interior column, the seam, repeats a screen's width over: the one
  most like its right neighbour, so the copies read as the room going on (`docs/mods.md`).
  Repeating the column next to each wall smeared whatever stood there, such as the Chozo in
  Brinstar Reserve Tank Room. The data is recompressed with the game's own LZ format (`$80:B119`) and
  placed in ROM space past the original 3 MB image.
- **Room header.** The width byte becomes 2, and the scroll table gains the second column of
  screens, in free space in bank `$8F`.
- **Positions.**
  - PLMs (items, door caps, scroll PLMs): block x + 8; caps on the right wall + 16.
  - Enemy population: x + 128 px.
  - Door definitions that enter the room through its right wall: x screen + 1, cap x + 16.
  - The left wall stays at x 0, so doors through it need no change.
- **Residue.** Room setup and main code that hardcodes a coordinate (elevators, cutscene
  rooms) is not data, so the transform cannot move it. Each such room is left native and listed
  by the owner's report. It is widened only once its code is understood.

The map keeps the original one-tile room. The mod is a gameplay change, so `--faithful` refuses
it. It is independent of `--aspect`, but most useful with it.

## Progress

Phase 1 is done for the Green Brinstar Beetom Room (`docs/mods.md`, check there). The rule is
now "widen screen column c" and covers the rooms that only look like one screen: 49 of 88
candidate rooms are widened. Save rooms are widened too: their load-station entries move with
the station, and rooms with floor, ceiling or elevator doors take a seam right of those doors
(83 of 88). Room code that reads no room position, positions carried in code, and door code
ending in a Samus command take Homing Geemer Room, Bomb Torizo Room and Oasis (86 of 88). A scroll PLM opening a hidden screen works in play, downward in Construction Zone and sideways
into the 16:9 margin in Brinstar Reserve Tank Room (`docs/mods.md`). A wide-rooms warp scan of
all 261 rooms shows every widened room drawn whole, with no repeated objects; it found and fixed
a boss room's pending enemy BG2 upload that overwrote the next room's layer 2. The map keeps each widened room at its one tile (`WideRoomMap`). Statues Room and
Ceres Ridley's Room are still native: their statues and boss are placed and steered by absolute
positions in code (`docs/mods.md`).

## Rooms that look like one screen

The user, 2026-11-12: "There is also the case where a room looks single screen but you break a
block and it turns out it's not a single room, those should also be widened." These rooms are
wider or taller than one screen, but their scroll table leaves one screen reachable on its own,
walled off by red screens until a scroll PLM opens the rest. In 26 rooms, one state has such a
screen. Examples: Brinstar Reserve Tank Room, Green Bubbles Tunnel, Construction Zone, Bat Cave,
Botwoon's Room. The transform then becomes "widen screen column c":

- Insert 16 columns at that screen. Its edge columns stay against its neighbours, so a breakable
  wall still joins the hidden part.
- The scroll table gains a copy of column c.
- Everything right of the insertion moves 16 blocks.
- Scroll PLM arguments (screen index and value lists in bank `$8F`) are rewritten for the new
  width and moved to free space. A PLM that sets screen c sets both of its halves.

## Phases

1. **One room.** RE the room-load data path:
   - `LoadRoomHeader` `$82:DE6F`, `LoadStateHeader` `$82:DEF2`, `LoadLevelDataAndOtherThings`
     `$82:E7D3`
   - the PLM population and `SpawnRoomPLM`
   - the enemy population, the door definition `LoadDoorHeader` `$82:DE12`, and the scroll table

   Then widen one 1x1 room with a left and a right door, and prove it in the running product at
   16:9: walk through it, both doors work, items and enemies sit where they belong, and the
   camera scrolls inside the room.
2. **All 1x1 rooms**, through the warp scan. The owner reports every room it left native, and
   why.
3. **Shafts** and the other one-screen-wide rooms. Asked for 2026-11-21, playing Red Tower at
   8 blocks: "there is no widening here". Done: a column is widened when the camera never
   scrolls sideways out of it, 119 of 130 rooms (`docs/mods.md`).

## Queue

Decided 2026-11-13 ("Really wider rooms"): widen the last two, after widescreen phase 2, with
native overrides that own the positions their code carries, proved the way Bomb Torizo Room was.

1. Statues Room `$A66A`: the statue projectiles (`$86:B90E`, the immediates in `$86:B93E`,
   `$86:B951`, `$86:B964`) and the seam clear of the statue base.
2. Ceres Ridley's Room `$E0B5`: Ridley's x bounds and target points (bank `$A6`), then the mode 7
   getaway.
