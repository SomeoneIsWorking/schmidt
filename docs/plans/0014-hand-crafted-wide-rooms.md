---
id: 0014
title: Hand-crafted 16:9 rooms in place of widening by an amount
status: dropped 2026-12-16 (the user wants the vanilla map; wide rooms are removed)
created: 2026-11-27
---

# Hand-crafted 16:9 rooms

## Request

The user, 2026-11-27, in in-game report 20261127-114607 (Climb `$96BA`), on the Fedora desktop:
"Not a bug report, I just think, instead of room widening like X pixels from Y side, we make custom
16:9 viable rooms".

The user, 2026-11-27, on the Fedora desktop, answering how to fix issues 0007 (Parlor squeezed
beside hidden screens), 0009 (Climb's repeated platform ends) and 0010 (Climb not widened below 8):
"custom design", "We're gonna replace these with custom designs", then: "by custom design I mean,
you can make some 16:9 widened areas for those, hand crafted and remove the Npx widen thing".

The user, 2026-12-08, on the Fedora desktop, through the Fedora coordinator: "tell it to revert all
the rooms to vanilla first and work on the camera work and fading borders where it's not supposed
to show the margins, then it can start the handmade widened sections", and: "I said sections
because we are moving from widened rooms into both rooms and sections of rooms that should be
widened (I think it will understand what I mean if you resume the latest session)". The rooms go
vanilla and the camera and borders come first (plan 0015); the handmade work then widens whole
rooms or sections of rooms, wherever a part of a room should be widened.

## Design

- The wide rooms amount and placement (`wide_rooms` 1-8 blocks a side, `wide_rooms_at` middle or
  edges, their options rows and flags) are removed.
- Rooms get 16:9 widened areas designed by hand, starting with those in issues 0007, 0009 and 0010
  (Parlor and Alcatraz `$92FD`, Climb `$96BA`).

The user's answers, 2026-11-27, on the Fedora desktop:

- The rooms the automatic widening covers: "Auto 16:9, hand fixes": one automatic widening at a
  fixed 16:9 amount, just enough to fill the 348-column view, for rooms where it looks right, and a
  hand-made design for each room where it does not (Parlor, Climb, First Missile Room...).
- How wide a hand-made area is: "Whatever fits the room": chosen per room for what reads best, as
  long as the 16:9 view never shows matte there.
- Review: "Batch, then review": a batch of rooms is designed and landed, then a contact sheet goes
  to the user to review together.

So:

- The automatic widening adds 3 blocks a side (48 pixels, the 46 a 348 view needs, in whole
  blocks), in the middle, with the rules plan 0011 gave it. Wide rooms becomes on or off.
- A room's design replaces its automatic plan: which columns repeat in each widened screen column,
  then blocks painted over the result in each state (level data, BTS, custom background), so a
  repeated platform end or statue can be painted into what the room needs. A design may widen a
  screen column the automatic rule refuses (part-hidden columns like Parlor's, a column with a
  screen right of it like Climb's middle one).
- Designs are text files in the repository, one per room, read at start.

Sections, 2026-12-08: the room data is one rectangle, so today a widened screen column gains its
width on every screen row (`WideRoomLayout`), and a part of a room (Parlor's shaft, not the corridor
above it) cannot be widened alone. A section widens chosen screens: the block map from a room
position to its widened one depends on the screen row, every position reader (room PLMs, door
caps, enemy populations, start tables, load stations, door screens) goes through it, and on the
rows a section leaves narrow the added columns are unseen filler behind red screens, with the
camera clamp and matte keeping them hidden. `WideRoomLayout` is restructured to that map first,
its own commit, before the first section is designed.

Built, 2026-12-08: each row packs its screens from the left, a widened one taking two, and a row
that widens fewer ends in the filler, red, at the room's right. Filler where the widened screen
would be instead would split a corridor that crosses that column on a narrow row (Parlor's top
corridor over the shaft). A section's designer keeps a shaft out of screen columns that move
between its rows. Whole-column widening maps exactly as before: the old and new layouts agree on
every query for every room size up to 8x8 and random inserts (14.3 million checks).

First sections, 2026-12-08 (`src/mods/wide_room_designs/`): Parlor's shaft gains a screen on rows
2-4 and, so its second shaft stays one piece, the corridor above on rows 0-1 (a copy of its
screen); the shaft's new middle gets three of its own ledges and a ceiling edge, and the widened
rock above it shows green (a design's `scroll`) instead of a black box of matte. Climb gains a
screen on every row, column 10 repeated, with the left half's pillars and platforms copied into the
middle as a second lane. Contact sheet `scratch/sections-review.png`, sent for review.

The user's review, 2026-12-08, on Parlor's shaft floor: "I don't think it needs to be that wide, also
these look like spikes". The shaft now gains 8 blocks, 24 in all, enough for the 16:9 view's
about 22: a screen may gain less than a screen anywhere, keeping its two screens, with the camera
stopped at its new right wall and the rest painted rock. Then "this part can be moved right too" (the cave
above the shaft, row 1) and, on the floor, "I think this is a pipe, anyway I'd rather extend the
ground tiles": the cave widens with the shaft, its right wall in line, the corridor gaining its
screen on row 0 only; then "you gotta use both tiles, look find a vanilla area that has a solid wide
ground": the floor is laid as Landing Site's ground, the surface tile ($810F) over solid rock
($8111), with one grass tuft as Landing Site breaks its surface; vanilla repeats both tiles.
Then "needs a diagonal tile to join": the ground rises into the right wall by the wall's own slope
pair ($110E BTS $12, $110F BTS $13). On the review of that join ("not exactly"), the block under
the slope's first block is $8114, as vanilla puts it wherever $110E meets $810F, not plain fill:
`docs/tilesets/` (`tools/tile_roles.py`) now lists each block's usual neighbours for such joins.
Climb then follows the same rules: it gains 8 blocks on every row (24 in all), column 10
repeated with its platform ends and the top door's pillar piece blanked in the copies, the row 14
platform moved whole beside its right end, the second lane dropped; vanilla's own platforms keep
their places, the right-hand ones 8 blocks further out, and the blocks past the right wall are the
wall's own `$82EE`.

Door walk (2026-12-09, `tools/warp_scan.py --every-door`, 348): all 7 doors into Parlor and 5 into
Climb arrive at their door with the camera in the room. Left one screen wide, with matte beside them
as in vanilla: Parlor's second shaft (screen column 3, through door `$8BB6`) and Climb's
bottom-left corridor (row 8, through door `$AB34`). Load stations and escape states not walked yet.

## Phases

1. Wide rooms on or off at the fixed 16:9 amount; the amount and placement settings, menu rows and
   flags removed.
2. Room designs: the file format, the loader, a design replacing a room's automatic plan, and a
   tool that renders a room's design to a picture for designing.
3. First batch: Parlor and Alcatraz, Climb and First Missile Room, then a contact sheet for review.
   Parlor and Climb built and sent (2026-12-08); First Missile Room next.
