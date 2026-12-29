---
id: 0021
title: Camera shakes are much stronger than the original's
status: resolved
symptom: When the screen shakes, it shakes much harder than on the console
tags: [widescreen, camera]
created: 2026-12-29
updated: 2026-12-29
---

The user, 2026-12-29: the last time they played, the camera shook much harder than in the original.
No room or view was named. Their last save on Fedora is of 2026-12-05, so the build they
played there is an earlier one than 2026-12-16.

Cause: `Handle_Room_Shaking` (`$A0:8687`) adds the shake to the BG scroll, and `widescreen/view_shift.cpp:ViewShift::Next` took the
camera from that scroll. At a screen boundary three pixels of shake looked like another screen, so the view moved too. A small
program ran the old code on the game's own shake pattern at 348: with the camera on a boundary the room moved over 10 columns
where the console moves it over 6, and Samus and the enemies, which do not move on the console, over 4 to 5.

Fixed: `ViewPlace` takes the camera from `Layer1XPosition`/`YPosition`, which hold no shake. The same kind of program over every
camera position of rooms of 1, 2 and 4 screens, at three widths and two heights: a shake never moves the view's place. Not yet
seen by the user in play.
