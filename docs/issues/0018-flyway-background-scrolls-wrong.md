---
id: 0018
title: The background scrolls oddly in the Pre-Map Flyway when widened
status: resolved
symptom: Walking through the Pre-Map Flyway in widescreen, the parallax background moves wrongly
tags: [widescreen, wide-rooms, parallax]
created: 2026-12-22
updated: 2026-12-30
---

An in-product report from the user, 2026-12-05 (Fedora): the parallax looks wrong in widescreen.

Pre-Map Flyway (`$98E2`), Samus at x 369 y 187, view width 348, wide rooms on, session frame 3090.
The report's folder is `20261205-144316-parallax-behaves-weird-on-widescreen` in the product's
`bug-reports`, with an autosave, VRAM and WRAM.

In its picture the wall's carved panels stand at uneven distances: 160 columns between the first two
and 96 between the last two. Whether the original has that spacing is not checked. The motion itself
is not in a still picture and is not reproduced yet; the cause is unknown.

2026-12-29: the panels' distances are the game's own. The room's background tilemap in the report's VRAM has them 12 and
20 tiles apart in turn, 96 and 160 columns.

The motion: at 348 the old view shift, eased and moved by the scroll table (issues 0017, 0021), slid the whole picture against
Samus. That code is gone; whether it was what the user saw is for them to say.

Cause (2026-12-30): near a room's end the wide view stands still while the game's camera still moves to centre Samus, and
the background's scroll follows that camera. So the background slid behind a room that stood still.

Fix: the background follows the view instead of the camera (`src/widescreen/room_backdrop.cpp`, `FollowView`; the
console's own picture through `Machine::SetLayerOffset`). Layers that move with the room, the sky and a boss drawn as a
background layer keep the game's scroll.

Check (2026-12-30): a hidden run walked into the flyway and back at 16:9 with replayed buttons. While the camera moved 0 to 16
and back and the view stood, about 1 per cent of the picture changed a step (Samus and the enemies), and the panels kept their
places in the frames looked at. The warp scan at 16:9, zoom 60, of all rooms shows no background broken by it. Two rooms stand black there for other
reasons: 58 Escape, where the warp puts Samus in rock (issue 0002; the older build shows the same), and Yoink Room, which she
falls out of.

Known: the still picture of a room behind a door is taken with the game's own scroll, so its background can jump a little as the
room comes in.
