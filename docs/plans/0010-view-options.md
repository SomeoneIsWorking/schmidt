---
id: 0010
title: View options in place of the aspect list
status: done
created: 2026-11-13
---

# View options in place of the aspect list

## Request

The user, 2026-11-13, looking at 16:9-overlay in the one-screen Homing Geemer Room: "isn't 16:9
overlay supposed to widen this room?" and "first choose how much to widen the rooms, separate
from just aspect because widening changes gameplay. Then another option whether to overlay the
room then another option on how to fit the game, zoom to fit or zoom to fill or somewhere between,
could be several options on how much to fill and how much to fit percentages, well I leave it up
to you".

## Reading

The aspect list mixes three choices: how many columns of the room the game shows (which changes
what the player sees and, with plan 0001 phase 3, what the game simulates), whether the HUD is the
game's strip or the overlay, and how the picture meets the window. The room itself only grows with
wide rooms (`--wide-rooms`), which rewrites one-screen rooms to two screens before the game loads:
the room format counts width in whole screens, so "how much" for a room is off or two screens, and
the view width is the finer amount.

## Design

Options menu rows, each saved in `settings.json`:

- **Wide rooms** (off, on): the gameplay mod; takes effect on the next start, since it rewrites the
  ROM's room data before load. `--wide-rooms` forces it on for a run.
- **View width**: the columns of the room shown, 256 (the console), 298, 348 and 456 (what fills
  16:9 under an overlay HUD, 16:9 with the game's HUD, and 21:9). Columns outside the room stay matte
  black, as now.
- **HUD**: the game's strip, or the overlay (the strip's 32 lines go to the playfield and the HUD
  is drawn over it, plan 0007).
- **Fit**: fit, 25%, 50%, 75%, fill: the scale moves from the largest that shows the whole picture
  to the smallest that leaves no border, geometrically, centred; what passes the window's edge is
  cut. The overlay HUD sits in the part of the window the picture covers.
- **HUD size**, **HUD opacity**: as now (overlay only).

The window is the player's: resizable as now, F11 toggles fullscreen, and a new window opens at the
picture's shape, so fit and fill matter once it is resized or fullscreen. `--view-width`,
`--hud strip|overlay` and `--fit` replace `--aspect` for a run; `--faithful` keeps 256 columns,
the strip and no wide rooms. Tools that need a screen shape pass `--window WxH`.

## Phases

1. The model: `widescreen/view_width.*` takes width and HUD placement in place of `ViewAspect`;
   settings, config and tools follow.
2. Presentation: fit to fill in `VideoOutput`, F11 fullscreen, `--window`.
3. The menu rows, wide rooms among them.

## Open

The presentation shows a 256-column picture at 4:3 (7:6 pixels) while the width maths uses 8:7
pixels, so the widths above are 8:7-based; the player picks which shape both use.

## Outcome

All three phases landed. Checked on the second machine at `--window 1920x1080`, frames looked at:
the strip at 348 columns fit; the overlay at 298 fit (the playfield fills the height, HUD over it);
the overlay at 348 fill (16:9 filled, the sides cut slightly); the overlay at 256 at 50%; wide rooms
on with the overlay at 348 fill (Homing Geemer Room's second screen in the margins); the file select
screen at fill shown whole.
