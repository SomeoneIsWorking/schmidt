---
id: 0012
title: Flicker at the door side when running towards a door
status: resolved
symptom: the edge by the door flickers while running at it
state_items: [S002, S009]
tags: [widescreen, doors]
created: 2026-11-27
updated: 2026-11-27
---

The user, 2026-11-27, playing on the Fedora desktop, filed in-game reports (B). Each report folder is in the player's save directory under `bug-reports/`.

"some flickering on the door side when running towards a door" (report 20261127-114034, Pit Room $975C, Samus at x 619 y 187 running right, wide rooms 6 edges, view 348).

Cause: `widescreen/room_margins.cpp:RoomMargins::Tile` placed the matte by `Layer1XPosition`, which
the game moves to the next frame's camera while the frame's lower lines are still drawn with the
scroll latched in vblank. Running right, the lines below the update put the room's edge one frame's
run (5 px) short, a black strip past the door shell that came and went with her speed. The matte now
uses the camera latched before the frame (`RoomMargins::Follow`). Replayed from the report holding
right: the strip was on lines 80-180 in frames 4-10 and is gone on every line.
