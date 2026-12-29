---
id: 0004
title: Near a door the widescreen camera scrolls past the room's edge
status: resolved
symptom: the view shows the blank area behind the door instead of stopping at the room edge
state_items: [S001]
tags: [widescreen, camera]
created: 2026-11-26
updated: 2026-12-29
---

The user, 2026-11-26, playing (relayed by the Fedora coordinator): "Widescreen near a door, even
in long rooms: the camera keeps scrolling and shows the blank area behind the door instead of
stopping at the room edge." The camera clamp has to stop the view at the room's real edge.

Cause: the margins widened the view equally each side of the game's camera, and the game clamps
its camera to the 256 columns, so near a door the margin on that side showed past the room
(`room_margins` drew it as matte black). Fixed in `widescreen/view_shift.*`: the view slides into
the room by up to the margin (docs/widescreen.md, view shift). Shown at 348 in Gauntlet Entrance
(`$92B3`) warped to the right door and walked left: the view ends at the door, then fills.

2026-12-29: `ViewShift` is replaced by `ViewPlace` (`src/widescreen/view_place.*`), which keeps this.
For a few hours that day the view was centred everywhere and the black was back; the user pointed it out on a picture
and it never reached the installed copy.
