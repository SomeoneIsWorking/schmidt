---
id: 0019
title: The Crateria Map Room looks bad when widened
status: resolved
symptom: The widened map room shows a visibly repeated strip of background and floor
tags: [widescreen, wide-rooms]
created: 2026-12-22
updated: 2026-12-29
---

An in-product report from the user, 2026-12-05 (Fedora): rooms like this one look bad. The report
names no detail.

Crateria Map Room (`$9994`), Samus at x 187 y 171, view width 348, wide rooms on, session frame 4797.
The report's folder is `20261205-144348-these-rooms-are-bad` in the product's `bug-reports`, with an
autosave, VRAM and WRAM.

In its picture the middle of the room, about columns 124 to 220, repeats one 16-column strip of the
background pillar, ceiling and floor, so the pillar's pattern is cut into slices. That is probably
what the user means. The other map, save and recharge rooms are not checked, and the cause is not
traced; the room widening is the first place to look (`docs/plans/0003-wider-rooms.md`).

2026-12-29: the repeated strip came from the wide rooms mod, which widened this room; it was dropped on 2026-12-16 (S009).
At 348 the room is now its own single screen, centred, with black beside it, or a wall with `Hidden parts: filled`.
