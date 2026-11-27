---
id: 0011
title: Widening at the edges repeats statues, save stations and doors
status: open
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
capsule. The First Missile Room statue copies are a separate cause, still open.
