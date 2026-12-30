---
id: 0022
title: An options menu in the game's own style
status: in-progress
created: 2026-12-29
---

# An options menu in the game's own style

## Request

The user, 2026-12-29: "And let's add a proper options menu in the game's style so it looks like Nintendo made it".

And to make that plain, 2026-12-30: "I didn't mean Nintendo style, I meant the games style if the developers added it, same thing but
can be interpreted differently". So the measure is Super Metroid's own menus, as if its developers had added this one, not a
general Nintendo look.

On the sketch in the look of the option mode screen, the same day: "I guess but the problem is this is a main menu menu, we also need
in-game menu". So there are two: the option mode page on the main menu, and one for during play.

On the sketch in the look of the SAMUS page: "I know this is the Samus UI but ewwww I hate this". The orange boxes are out. Two
sketches without them were sent: white letters on the MAP page's dotted grid, and the main menu's tall letters on black.
Of the two the user chose the first, 2026-12-30: "Soothing ⭐⭐⭐⭐".

On the empty strip above the page, which the game keeps for its status bar, the same day: "Status doesn't need to be in menus
imo". So the pause screen's pages, MAP and SAMUS included, show without the status bar and its strip.

On the rows of the real page, the same day: "Don't like the width height options, just need zoom percentage and aspect ratio and
such". So ZOOM and ASPECT take the place of WIDTH, HEIGHT and FIT.

The user, 2026-12-30, on the SAMUS page with a ring round SUPPLY and the arrow that leaves the frame for the status bar: "This screen
needs updating as status isn't at the top anymore".

## Design

- The F2 menu's text list gives way to a menu that looks like the game's own option mode and pause screen: the game's font, frames,
  missile cursor, colours and sounds, taken from the player's ROM when it runs, never shipped.
- Two places, one list of settings. On the main menu: pages of the game's option mode screen (planet, title frame, missile cursor). In
  play: a page of the pause screen beside MAP and SAMUS, reached with L and R like those, in the pause screen's own frame,
  white letters on the MAP page's dotted grid with the missile cursor, no orange boxes. F2 opens the one that fits where the game is.
- It works with the gamepad and the keyboard alike, and fits every view width.
- The settings: zoom, aspect ratio, full screen; status overlay, its size and density; modern controls, always dash. A smaller zoom shows
  more of the room; the aspect ratio may be the screen's own, which leaves no border, so there is no fit to choose.
- No line in it says "your"; a setting is named by the thing.
- On the SAMUS page the energy counter the reserve tank's arrow points at stands inside the frame, above SUPPLY, and the arrow ends at it:
  filling up from the reserve must show the energy rise.

## Phases

1. A picture of the menu in the game's look for the user.
2. The menu itself, with the old text list removed. Written 2026-12-30; how it works is in `docs/widescreen.md`.
3. The energy counter on the SAMUS page, and a line on the game's own OPTION MODE screen that opens the options. Written 2026-12-30.
