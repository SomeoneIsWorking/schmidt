---
id: 0014
title: A door reads open but is drawn shut
status: resolved
symptom: Samus has passed a door that still shows its closed cap
state_items: [S009]
tags: [wide-rooms, doors]
created: 2026-11-27
updated: 2026-11-27
---

The user, 2026-11-27, playing on the Fedora desktop, filed in-game reports (B). Each report folder is in the player's save directory under `bug-reports/`.

"the door is open but not visually" (report 20261127-114433, Blue Brinstar Energy Tank Room $9F64, Samus at x 69 y 699, wide rooms 6 edges, view 348). Samus stands right of the left door, whose blue cap is still drawn.

Cause: `mods/wide_room_loader.cpp:WideRoomLoader::OnDoorScreen` puts a door camera into a room narrower than its screens at `edge - 256`, short of a screen boundary, so the door scroll setup (`$80:AE29`) leaves `BG1XOffset` off a boundary, in that room and every room after it. The PLM tilemap draw (`$84:8E6A`, `$84:91E7`) assumes a whole-screen offset and drew PLM tiles 4 or 12 blocks from where the scroll draws the block. The opening cap was drawn into the wrong column, so the closed cap's stale tiles stayed
on screen. Fixed in `mods/wide_room_bounds.cpp:WideRoomBounds::OnPlmTilemapColumn`, which hands the
draw the block's column with the whole offset. Shown in the Crateria Save Room after entering from
Parlor with the offset 64 past a boundary: the shot right cap opens and is drawn open.
