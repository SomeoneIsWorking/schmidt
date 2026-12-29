---
id: 0009
title: Climb widened at 8 repeats a row of platforms across the seam
status: resolved
symptom: the widened Climb shows a long run of identical platforms and pillar pieces
state_items: [S009]
tags: [wide-rooms]
created: 2026-11-27
updated: 2026-12-08
---

The user, 2026-11-27, playing on the Fedora desktop, filed in-game reports (B). Each report folder is in the player's save directory under `bug-reports/`.

"bad widening" (report 20261127-113807, Climb $96BA, Samus at x 395 y 107, wide rooms 8 middle, view 348). The seam's copies make a row of ten identical platform caps on two rows, and the left half's pillars do not continue.

Cause: `mods/wide_rooms.cpp:Inserts` picks one seam for a widened screen column's whole height,
nine screens (144 rows) in Climb, and every column of the middle screen cuts through platform ends
somewhere, here on the top screen. Counting only blocks unlike both neighbours (a run's copies read
as the run going on) moves the seam from column 6 to 7, but the 8-middle warp scan still showed the
top screen's platform ends repeated, so it was reverted. The fix is a seam per screen, which makes
the block map depend on the row for every position reader (room PLMs, door caps, enemy
populations, start tables, the load station), and a vertical structure between two screens' seams
jogs where they differ. Awaiting the user's choice.

The user, 2026-11-27, on the Fedora desktop, asked to choose between a seam per screen, leaving tall
rooms native, or accepting it: "custom design". The design is to come from the user.

The user, 2026-11-27, on the Fedora desktop: "by custom design I mean, you can make some 16:9 widened
areas for those, hand crafted and remove the Npx widen thing". Plan 0014.

2026-12-08: the automatic widening is removed and every room is vanilla (plan 0015, at the user's
"revert all the rooms to vanilla first"); no seam repeats anything. Climb is widened again only by
a hand-made design (plan 0014).
