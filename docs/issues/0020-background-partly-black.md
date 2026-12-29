---
id: 0020
title: The background is partly black in some places
status: resolved
symptom: In widescreen, part of the background is missing and shows black in some rooms
tags: [widescreen, background]
created: 2026-12-29
updated: 2026-12-29
---

The user, 2026-12-29: in some places the background is partly black. No room was named, so it is not reproduced yet: a
scan of the rooms at the wide views should list every one where the background layer ends inside the shown part.

What hidden places should show instead is in
[plan 0015](../plans/0015-camera-and-fading-borders.md).

Two causes, found by a warp scan of all 261 rooms at 348 (`tools/warp_scan.py`, `src/session/background_scan.*`):

- `widescreen/room_reach.cpp` took a closed gate for a wall, so more than 10 columns behind it the room was hidden, background and
  all: Grapple Tutorial Room 3 (`$AB64`), Crocomire Escape (`$AA0E`) and Fast Ripper Room (`$B2DA`), from the door beside the gate.
  This is the large black part. Fixed: the reach goes through gate blocks (shot blocks with BTS `$10`); one sees past a gate on
  the console too.
- `widescreen/room_margins.cpp` read a background that moves slower than the room at positions before its start or past its end,
  where nothing is stored: a strip of at most 12 columns at 348 and 25 at 456, in 21 rooms with a streamed background, such as Mt.
  Everest (`$D0B9`). Fixed: `RoomBackdrop` carries it on by its own pattern, or mirrored.

Parts behind a solid wall Samus cannot pass stay black on purpose (`docs/widescreen.md`, secrets). The user named no room, so
whether these were the places they saw is for them to say.

A third place, seen in the scan of the rooms at 456x336: a stripe of wrong tiles along the top of West Ocean (`$93FE`). Rooms
whose own code scrolls the sky or the ocean keep only the rows around the console's screen in VRAM. Fixed: on the extra lines
`RoomBackdrop::SkyTile` reads the sky's whole map from the ROM; Landing Site (`$91F8`) and East Ocean (`$94FD`) use it too.
