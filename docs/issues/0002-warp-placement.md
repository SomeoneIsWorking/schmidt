---
id: 0002
title: Debug warp leaves Samus inside a wall in a few rooms
status: wontfix
symptom: after a warp Samus stands in solid tiles; the room itself is drawn correctly
state_items: [S007]
tags: [debug, warp]
created: 2026-11-12
updated: 2026-11-13
---

The warp exists to reach rooms for checking the renderer, not to play from (user, 2026-11-12), so
the placements below are not being fixed.

Seen in the full warp scan: Toilet Bowl, the sand pits and quicksand rooms (inside the sand
ceiling), and Ceres rooms 0-4 (at y `$2B`, above the doors).

Cause: `RoomWarp` (`src/mods/room_warp.cpp:PlaceAtDoor`) sets the low bytes of Samus's position
from the destination door's cap. The game keeps them from where she touched the door block in the
source room (`$82:E3C0` adds them to the new layer 1 position; `$82:E6A2` then moves her off the
edge column). An entry with cap 0,0 (sand falls, Ceres doors) carries no position.

Proper fix if it is ever wanted: decompress the source room's level data (LZ format at `$80:B119`),
find its door blocks (type 9, BTS = index in that room's door list) and take the low position bytes
from them.

Fixed: Yoink Room put Samus at x -73 after a warp from Toilet Bowl, whose main code
(`$8F:E2B6`) moved her after the warp had placed her; she is now placed when the door
transition starts (`docs/mods.md`). The scan still reports "left the room for `$D86E`" for Yoink
Room when Samus arrives in a falling pose: she drops to the sand floor, and the room's Yapping
Maw (`$E7BF`) drags her into the pit and through its floor door. That is the room's own enemy.

Sponge Bath reached by a warp from Phantoon's Room keeps another room's tiles in BG2's left
tilemap page (VRAM `$4800`), although its library background writes both pages; walking to its
right end shows them in the native 4:3 view too. The game cannot leave Phantoon's Room while
Phantoon is alive, so only the warp reaches this.
