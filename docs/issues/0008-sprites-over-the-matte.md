---
id: 0008
title: Wall crawlers and enemies are drawn over the black matte
status: resolved
symptom: enemies show in the black margin past a hidden screen or the room edge
state_items: [S002]
tags: [widescreen, sprites]
created: 2026-11-27
updated: 2026-11-27
---

The user, 2026-11-27, playing on the Fedora desktop, filed in-game reports (B). Each report folder is in the player's save directory under `bug-reports/`.

"wall bugs showing on invisible walls" (report 20261127-113744, Parlor and Alcatraz $92FD, Samus at x 374 y 795, wide rooms 8 middle, view 348). Two wall crawlers are drawn in the left margin, which is black because that side shows no room.

The same is seen in report 20261127-113914 (Climb $96BA, wide rooms 6 middle): an enemy drawn in the black right margin.

Cause: `widescreen/margin_enemies.cpp:MarginEnemies::InView` counted every enemy within the view's
columns, while `RoomMargins` blacks out the columns outside the room or on a hidden screen; the two
had separate ideas of what the view shows. The matte is now one owner, `RoomMatte`, and an enemy
past the game's 256 columns is run and drawn only where it shows the room. Replayed from both
reports: the wall crawlers in Parlor's left margin and the enemy in Climb's right margin are gone.
