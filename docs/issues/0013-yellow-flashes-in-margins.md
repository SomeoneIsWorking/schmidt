---
id: 0013
title: Yellow flashes on the sides
status: resolved
symptom: the margins flash yellow while the middle keeps its colours
state_items: [S002]
tags: [widescreen, color-math]
created: 2026-11-27
updated: 2026-11-27
---

The user, 2026-11-27, playing on the Fedora desktop, filed in-game reports (B). Each report folder is in the player's save directory under `bug-reports/`.

"yellow flashes on the sides" (report 20261127-114130, Morph Ball Room $9E9F, wide rooms 6 edges, view 348). While the security camera's beam is drawn, both margins are tinted yellow over their whole height and the 256 middle columns are not, except inside the beam.

Cause: `widescreen/room_margins.cpp:RoomMargins::Tile` left BG3's whole `$5800` tilemap page out of
the margins as HUD, but only its first rows are the status bar and minimap. The rest of the page holds
the camera's overlay tile `$184E`, which blending config `$10` relies on to cover the yellow subscreen
backdrop outside the beam; without it the margins showed the backdrop. Fixed by leaving out only the HUD
rows `$5800-$587F`; the margins of Morph Ball Room now keep their colours and only the beam is yellow.
