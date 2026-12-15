---
id: 0011
title: Wide rooms by a chosen number of blocks, in the middle or at the edges
status: dropped 2026-12-16 (the user wants the vanilla map; wide rooms are removed)
created: 2026-11-14
---

# Wide rooms by a chosen number of blocks

## Request

The user, 2026-11-14, on Homing Geemer Room widened by a screen: "this is too wide tbh ... just a
couple more tiles would've sufficed", and on where the tiles go: "I was thinking adding more tiles
in the middle but doors can also work but I want both options".

## Design

Wide rooms takes an amount, the blocks added on each side (off, 1, 2, 3, 4, 6, 8; 8 is the whole
screen of plan 0003), and a placement:

- **Middle**: the seam column repeats 2N more times, as plan 0003 does with 16.
- **Edges**: each half of the screen repeats its seam N more times, chosen as the middle's is,
  nearest that half's wall on a tie, so the doors move outward (the first and last interior
  column at first, which copied First Missile Room's statue six times, issue 0011); a floor, ceiling or elevator door keeps its x as in plan 0003, so the
  left copies go right of it.

The room format counts width in screens and every level data index uses `RoomWidthBlocks`, so a
widened screen still becomes two screens of data; below 8 the blocks past the new right wall are
copies of it, never shown. Only the room's last screen column may be widened by less than a screen
(a screen right of it would no longer start on a screen); a room whose widened column has screens
right of it stays native at those amounts, reported.

The game is told where the room ends (`WideRoomBounds`, `src/mods/wide_room_bounds.*`), native
overrides by guest address:

- the camera clamp, at the exits of `HandleScrollZones_HorizontalAutoscrolling`,
  `_ScrollingRight` and `_ScrollingLeft` (`$80:A528`, `$80:A641`, `$80:A6BB`), which clamp to
  `(RoomWidthScrolls - 1) * 256`: the camera stops at the room's last column;
- the door's camera, `Load_Door_Header` storing `DoorDestinationXPosition` (`$82:DE3C`, the
  screen x times 256): no further than the room's last camera position;
- Samus through a door (`DoorView`, `src/mods/door_view.*`, every run but `--faithful`, since the
  debug warp needs it too), `DoorTransitionFunction_PlaceSamus_LoadTiles` (`$82:E3C5`) takes her x
  within the old screen as `x & $FF`, true only for a camera on a screen boundary, so on entry to
  `DoorTransitionScrollingSetup` (`$80:AD30`, before the camera moves) her x loses the camera's
  offset from the boundary, zero on a boundary;
- the margin matte (`RoomMargins`) ends the room at the same edge.

Options menu: **Wide rooms** (off, +1 ... +8 blocks a side) and **Wide rooms at** (middle,
edges), from the next start; settings `wide_rooms` (blocks) and `wide_rooms_at`; `--wide-rooms N`
and `--wide-rooms-at middle|edges` for a run.

## Phases

1. Layout by blocks and placement, the padding, the bounds and their overrides.
2. Settings, config, menu, shortcut.
3. Checks: Homing Geemer Room at +2 middle and edges, both doors, in and out; a load station;
   an elevator room; the warp scan at +3.

## Outcome

Landed as designed; Samus through a horizontal door went to its own owner, `DoorView`, on in
every run but `--faithful`, because the debug warp also leaves the camera off a screen boundary.
At 2 and 3 blocks a side the report reads 81 of 88 rooms widened; Brinstar Reserve Tank Room and
four more stay native for a screen right of the widened one. Checked, frames looked at: Homing
Geemer Room at +1 edges (298 view), +2 and +3 middle and edges (348): out through the right door
and back in beside it, the camera stopping at either wall with black past it; the options rows
saved as `"wide_rooms": 2, "wide_rooms_at": "edges"`. Warp scans of all 261 rooms at +3 and with
wide rooms off: one defect each, Yoink Room's known exit to `$D86E`. Not checked: a load station
in a room widened by less than a screen.
