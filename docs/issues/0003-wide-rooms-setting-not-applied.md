---
id: 0003
title: Wide rooms chosen in the menu leave rooms their native width
status: wontfix
symptom: with the option set, rooms are the same width as before
state_items: [S009]
tags: [wide-rooms, settings]
created: 2026-11-26
updated: 2026-11-26
---

The user, 2026-11-26, playing (relayed by the Fedora coordinator): "Room widening never worked
for them: with the option set, rooms were the same width as before." To check: the choice from
the F2 menu and `settings.json` reaches `WideRooms` at start, not only `--wide-rooms`.

Wide rooms were dropped on 2026-12-16 (S009): the menu row is gone and the saved choice is no longer read.
