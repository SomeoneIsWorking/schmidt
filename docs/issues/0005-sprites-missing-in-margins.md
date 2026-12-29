---
id: 0005
title: Wall crawlers and other sprites are not drawn in the widescreen margins
status: resolved
symptom: the small bugs crawling on walls vanish past the 256-pixel screen
state_items: [S001]
tags: [widescreen, sprites]
created: 2026-11-26
updated: 2026-11-27
---

The user, 2026-11-26, playing (relayed by the Fedora coordinator): "Decorative wall creatures
(the small bugs crawling on walls) are not drawn in the widescreen margins: sprites and enemies
past the 256-pixel screen are culled or not drawn there."

Cause: `Determine_Which_Enemies_to_Process` ($A0:8EB6) and `CheckIfEnemyIsOnScreen` ($A0:ADE7)
accept only enemies within the camera's 256 columns, so enemies in the margins were neither run nor
drawn. Fixed in `widescreen/margin_enemies.*` (docs/widescreen.md, enemies in the margins). Shown
at 348 in the Parlor ($92FD) warped to its right door: a wall crawler in the left margin is drawn
and crawls between frames 4100 and 4250; the native run has no OAM entries for it. Enemy and Samus
projectiles and sprite objects keep the 4:3 culls (phase 3).
