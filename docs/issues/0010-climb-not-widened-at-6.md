---
id: 0010
title: Climb is only widened at 8 blocks a side
status: resolved
symptom: at 6 blocks a side the Climb keeps its native width
state_items: [S009]
tags: [wide-rooms]
created: 2026-11-27
updated: 2026-12-08
---

The user, 2026-11-27, playing on the Fedora desktop, filed in-game reports (B). Each report folder is in the player's save directory under `bug-reports/`.

"widening here only does something at 8px, when at 6px it does nothing" (report 20261127-113854, Climb $96BA, wide rooms 6 middle, view 348). At load the mod reports Climb left native below 8: "a screen right of one widened by less than a screen".

Cause: by design (`mods/wide_rooms.cpp:Inserts`, plan 0011) only a room's last screen column may
gain less than a screen: the columns right of it would start part-way into a screen, while the
scroll table, red screens, door screens and camera clamps all count whole screens. Climb's middle
column has a screen right of it. Either such a column gains a whole screen whatever the amount, or
the screens after it are remapped by pixel, a large change. Awaiting the user's choice.

The user, 2026-11-27, on the Fedora desktop, chose "Widen a full screen there": a screen column
with a screen right of it gains a whole screen whatever the amount chosen; the last column still
gains the chosen amount.

The user, 2026-11-27, on the Fedora desktop, then said of that choice: "We're gonna replace these
with custom designs". Nothing is built for it; the design is to come from the user.

The user, 2026-11-27, on the Fedora desktop: "by custom design I mean, you can make some 16:9 widened
areas for those, hand crafted and remove the Npx widen thing". Plan 0014.

2026-12-08: the automatic widening is removed and every room is vanilla (plan 0015, at the user's
"revert all the rooms to vanilla first"); no seam repeats anything. Climb is widened again only by
a hand-made design (plan 0014).
