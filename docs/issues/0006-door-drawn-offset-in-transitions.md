---
id: 0006
title: A door is drawn offset from the room during door transitions
status: resolved
symptom: during the transition the door cap or shell shows away from where the door is
state_items: [S002, S009]
tags: [widescreen, doors]
created: 2026-11-27
updated: 2026-11-27
---

The user, 2026-11-27, playing on the Fedora desktop, filed in-game reports (B). Each report folder is in the player's save directory under `bug-reports/`.

"door renders with offset during transitions" (report 20261127-113641, Parlor and Alcatraz $92FD, game state $0B, wide rooms 8 middle, view 348). The frame is black but for one door shell at about x 75 of the 348.

"ouch again, the door visually glitched" (report 20261127-114221, Construction Zone $9F11, game state $0B, wide rooms 6 edges, view 348). Two door shells are drawn side by side in the black transition, one cut off.

Cause: `widescreen/view_shift.cpp:ViewShift::For` returned 0 while the new room loaded (`ShowsRoom`
false), then the new room's shift once it scrolled in, so the view jumped twice under the door tube:
the tube sat 46 columns in from the edge with nothing beside it, then jumped again. Fixed in
`ViewShift::Next` (docs/widescreen.md, view shift): the old shift holds through loading and moves
to the destination's as the camera scrolls. Shown on Crateria Save Room → Parlor at 348.

The Construction Zone report's two shells, one cut off, are the game's: the same frames at 256 show
both.
