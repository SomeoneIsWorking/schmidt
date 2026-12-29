---
id: 0015
title: Camera work and fading borders where the margins must not show
status: in-progress
created: 2026-12-08
---

# Camera work and fading borders

## Request

The user, 2026-12-08, on the Fedora desktop, through the Fedora coordinator: "tell it to revert all
the rooms to vanilla first and work on the camera work and fading borders where it's not supposed
to show the margins, then it can start the handmade widened sections".

## Design

- Every room is vanilla: no widened room content anywhere until the handmade sections of plan 0014.
- The camera, in vanilla rooms at the wide views, is the work: where the view may look and how it
  moves along a room's edges, hidden screens and doors.
- Where the margins must not show the room (outside the room, on screens the scroll table hides),
  the border fades instead of cutting to the hard black matte.

Reproduced 2026-12-08 (issue 0007): Parlor and Alcatraz at 348, walking left along the corridor
and dropping through the floor into the shaft; the scroll PLMs hide the corridor's neighbours and
both margins cut to black in one frame, then stay hard-edged black beside the shaft.

The details, chosen by the agent from that direction:

- Fading in time: each screen of the room has a margin opacity that eases over 12 frames when the
  scroll table shows or hides it, instead of cutting; a new room starts settled.
- Fading in space: beside a hidden screen or the room's edge, the shown side ramps to black over
  16 pixels; hidden content never shows. Inside the game's own 256 columns the only darkening is
  that ramp at the view's edge where the margin beside it is wholly matte (the shaft); the game's
  picture is otherwise left as it is.
- Camera: the view shift eases toward where it should sit at a few pixels a frame instead of
  jumping when the shown span changes; through a door it keeps its exact path.

## Changed after the user's look (2026-12-29)

Replaces the fades and the camera work above. The user first was not sure about going on, then the same day said to
try it.

- No feathered dark edge: the shown picture ends sharp.
- The camera is left alone. It is not eased, shifted or held back to keep hidden places out of view.
- Changed again the same day, on a picture of Green Brinstar Main Shaft's left door: the view starts at the door. Where
  the shown part of the room is wide enough to fill the view, no black shows past its end. The user: this was already the design.
- A place that must stay hidden is plain black, or filled with made-up tiles that fit the room and give nothing away.
- The user on the pictures of both, the same day (relayed by the Fedora coordinator): filled stays, but the fill has to look
  better. As the coordinator put it: it should read as solid rock of that room, with the tiles, edges and variation the room's own
  walls use, no visible repeats, seams, cut slopes or stray pieces, and nothing that looks like a place one can go. Black
  leaves the menu once filled is good.
- The user on a sheet of the better fill, the same day, with two rooms marked: "Change these". Bomb Torizo Room (`$9804`), whose
  hidden places had stayed black, and 230 Missile Room (`$9A90`), filled with statue rubble among pipes. The rooms behind doors, asked for in the same
  message, are plan 0020.
- The partly black backgrounds are issue 0020.

## Phases

1. All rooms vanilla: the automatic widening removed, no design shipped (done 2026-12-08).
2. Camera work and fading borders: built 2026-12-08 (`docs/widescreen.md`); replaced 2026-12-29 as the user asked (above):
   sharp ends, the view ending where the shown part of the room ends, hidden places filled in every room with rock grown from the
   room's own (`docs/widescreen.md`), black gone from the menu. Awaits the user's look.
3. Then plan 0014's handmade widened sections.
