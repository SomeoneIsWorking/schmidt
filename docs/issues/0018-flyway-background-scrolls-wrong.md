---
id: 0018
title: The background scrolls oddly in the Pre-Map Flyway when widened
status: investigating
symptom: Walking through the Pre-Map Flyway in widescreen, the parallax background moves wrongly
tags: [widescreen, wide-rooms, parallax]
created: 2026-12-22
updated: 2026-12-29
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
