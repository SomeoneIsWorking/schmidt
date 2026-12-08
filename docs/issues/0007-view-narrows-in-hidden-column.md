---
id: 0007
title: The view narrows to the 4:3 picture after dropping into part of a room
status: open
symptom: after dropping down, black bars cover the margins: "the screen gets squeezed"
state_items: [S002]
tags: [widescreen, margins]
created: 2026-11-27
updated: 2026-12-08
---

The user, 2026-11-27, playing on the Fedora desktop, filed in-game reports (B). Each report folder is in the player's save directory under `bug-reports/`.

"if you drop down from here, the screen gets squeezed" (report 20261127-113718, Parlor and Alcatraz $92FD, Samus at x 351 y 171, wide rooms 8 middle, view 348), then "like this (continuation of the previous report)" (report 20261127-113729, same room, Samus at x 395 y 235). In the second picture both margins are black and only the middle 256 columns show the room.

The user, 2026-11-27, on the Fedora desktop, asked what the margins should show beside hidden
screens (keep the matte, show hidden screens, or show only solid ones): "widen those areas".

The user, 2026-11-27, on the Fedora desktop: "by custom design I mean, you can make some 16:9 widened
areas for those, hand crafted and remove the Npx widen thing". Plan 0014.

2026-12-08: the user asked for the camera work and fading borders where the margins must not show
the room before any hand-made widening (plan 0015); this issue is worked there, with Parlor vanilla.
The margins beside the shaft now fade in and out and the view's edges ramp into the matte instead
of cutting; widening the shaft itself, the user's "widen those areas", waits for its hand-made
section (plan 0014).
