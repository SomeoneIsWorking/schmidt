---
id: 0022
title: A door waits for the item jingle to end
status: resolved
symptom: After dismissing an item's message, leaving the room during the jingle does not transition until it has finished
tags: [mods, fast-items, doors, music]
created: 2026-12-29
updated: 2026-12-29
---

The user, 2026-12-29: after picking up an item and dismissing its message the jingle plays on, which
is fine; but walking out of the room while it plays, the door does not transition until it ends.

Cause: the door step `$82:E664` waits for the music queue to be empty, and an item's pickup queues the room's track behind its
jingle with a delay of 360 frames.

Fixed in `FastItems::OnDoorWaitsForMusic` (`docs/mods.md`). A small program ran the game's door with and without the jingle: into Blue
Brinstar Energy Tank Room (`$9F64`) 162 frames without it, 374 with it before the fix, 162 after; into `$9DC7`, which
needs other music data, 202, 415 and 211. The new room's track played in every run. Not yet seen by the user in play.
