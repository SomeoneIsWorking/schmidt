---
id: 0017
title: The view overshoots where the camera stops, and the curtain flashes
status: resolved
symptom: Running toward a scroll stop, the margin curtain fades in, then the view slides back and it fades out
tags: [widescreen, view-shift]
created: 2026-12-09
updated: 2026-12-29
---

The user, 2026-12-09, on the Ally: "When approaching a door, camera briefly goes back when fade
appears and disappears", "Fade acting like that is also weird", "I mean the margin hiding
curtain", "Why would it appear when approaching doors in wide rooms and why would it disappear
when getting closer"; asked where: "Not just doors, it happens everywhere where camera stops
scrolling".

Shown at 348 with wide rooms on, Parlor and Alcatraz, Samus running left in the shaft toward
the hidden screen at x 0-255 (scratch run `edge-lag`, frames 5050-5088): the view's left edge
reaches the span's edge (x 256) at frame 5064 with the camera at 300, keeps going to 245 at
frame 5080 while the camera comes to 259, then moves back right to 256 by frame 5088 after the
camera has stopped at 256. The 11 columns past the edge are the hidden screen's matte, faded in
and out.

Cause: `widescreen/view_shift.cpp:ViewShift::Next` eases the shift toward where it should sit by
2 columns a frame whatever moved it. The ease is meant for the span changing (a scroll PLM hides
or opens a screen, Samus drops into a hidden column); when only the camera moves, the place the
shift should be moves with the camera, up to 6 columns a frame running, and the eased shift lags
behind it: the view's edge runs past the span, then comes back when the camera stops.

A second cause made the curtain itself: `widescreen/room_margins.cpp:RoomMargins::Fade` ramps
margin pixels near any edge against a hidden screen, but the game's own columns only beside a
matte margin. Running toward the stop, the margin still held the 16 columns beside the hidden
screen and ramped them to black; once the camera stopped, the margin was gone and so was the
ramp. With the overshoot gone, the curtain still came and went this way.

Fixed: `ViewShift::Next` follows the camera exactly and eases only when the span's edges change,
from the camera the frame is drawn with (`guest::DrawnCamera`, shared with `RoomMargins`); and
`RoomMatte::Opacity` ramps an edge only when its hidden side lies in the frame's view. Shown on the
same walk (scratch `edge-lag-fixed`): no dark columns at the left edge on any frame 5056-5094 (the
old build: up to 12 columns appearing and leaving), the view's edge on x 256 from frame 5064 on;
Parlor's second shaft through `$8BB6` still ramps into black on both sides; rooms 0-30 at 348 with
wide rooms on scan with no defects.

2026-12-29: `ViewShift` and the fades are gone (plan 0015). `ViewPlace` keeps this
fix's rule: it follows the camera exactly and slides only when the shown part of the room changes.
