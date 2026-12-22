---
id: 0018
title: The background scrolls oddly in the Pre-Map Flyway when widened
status: open
symptom: Walking through the Pre-Map Flyway in widescreen, the parallax background moves wrongly
tags: [widescreen, wide-rooms, parallax]
created: 2026-12-22
updated: 2026-12-22
---

An in-product report from the user, 2026-12-05 (Fedora): the parallax looks wrong in widescreen.

Pre-Map Flyway (`$98E2`), Samus at x 369 y 187, view width 348, wide rooms on, session frame 3090.
The report's folder is `20261205-144316-parallax-behaves-weird-on-widescreen` in the product's
`bug-reports`, with an autosave, VRAM and WRAM.

In its picture the wall's carved panels stand at uneven distances: 160 columns between the first two
and 96 between the last two. Whether the original has that spacing is not checked. The motion itself
is not in a still picture and is not reproduced yet; the cause is unknown.
