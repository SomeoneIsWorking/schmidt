---
id: 0002
title: Debug warp leaves Samus inside a wall in a few rooms
status: wontfix
symptom: after a warp Samus stands in solid tiles or just outside the room; the room itself is drawn correctly
state_items: [S007]
tags: [debug, warp]
created: 2026-11-12
updated: 2026-11-12
---

The warp exists to reach rooms for checking the renderer, not to play from (user, 2026-11-12), so
this is not being fixed.

Seen in the full warp scan: Yoink Room (x −73), Toilet Bowl, the sand pits and quicksand rooms
(inside the sand ceiling), and Ceres rooms 0-4 (at y `$2B`, above the doors).

Cause: `RoomWarp` (`src/mods/room_warp.cpp:PlaceAtDoor`) sets the low bytes of Samus's position
from the destination door's cap. The game keeps them from where she touched the door block in the
source room (`$82:E3C0` adds them to the new layer 1 position; `$82:E6A2` then moves her off the
edge column). An entry with cap 0,0 (sand falls, Ceres doors) carries no position. Yoink Room's
left-travelling entry `$A5C4` slides her across a 1-screen room and past its left edge.

Proper fix if it is ever wanted: decompress the source room's level data (LZ format at `$80:B119`),
find its door blocks (type 9, BTS = index in that room's door list) and take the low position bytes
from them.
