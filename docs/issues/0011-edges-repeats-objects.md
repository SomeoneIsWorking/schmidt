---
id: 0011
title: Widening at the edges repeats statues, save stations and doors
status: resolved
symptom: at the edges, objects next to a wall are repeated: a row of Chozo statues, two save capsules, two doors
state_items: [S009]
tags: [wide-rooms]
created: 2026-11-27
updated: 2026-11-27
---

The user, 2026-11-27, playing on the Fedora desktop, filed in-game reports (B). Each report folder is in the player's save directory under `bug-reports/`.

"ouch" (report 20261127-114205, First Missile Room $A107, wide rooms 6 edges, view 348): the statue is repeated six times along the floor, and the floor tiles change under the copies.

"door glitch" (report 20261127-114712, Crateria Save Room $93D5, wide rooms 6 edges): two door caps side by side on the right.

"save station glitch" (report 20261127-114722, the same room): two save capsules side by side, Samus standing in the second.

Crateria Save Room's double door cap and double save capsule: `mods/wide_room_loader.cpp:WideRoomLoader::OnDoorScreen` puts a door camera into a room narrower than its screens at `edge - 256`, short of a screen boundary, so the door scroll setup (`$80:AE29`) leaves `BG1XOffset` off a boundary, in that room and every room after it. The PLM tilemap draw (`$84:8E6A`, `$84:91E7`) assumes a whole-screen offset and drew PLM tiles 4 or 12 blocks from where the scroll draws the block. Fixed with 0014 by
`WideRoomBounds::OnPlmTilemapColumn`; on a fresh entry from Parlor the room shows one cap and one
capsule.

First Missile Room's statue copies: `mods/wide_rooms.cpp:Inserts` repeated the first interior
column at the edges, which in that room is the statue's. Each half of the screen now repeats its own
seam, the column most like its neighbour, nearest that half's wall on a tie
(`EdgeInserts`). Entered fresh from Construction Zone at 6 edges, the room shows one statue
with the missile in its hand and an even floor. Picking the missile up also showed its message box
repeated in the right margin, the 0013 change reading BG3 there; the margins now leave BG3 out while
a box is up (`widescreen/room_margins.cpp:RoomMargins::Tile`).
