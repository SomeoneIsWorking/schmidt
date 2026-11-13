---
id: 0007
title: Overlay HUD aspect option
status: done
created: 2026-11-12
---

# Overlay HUD aspect option

## Request

The user, 2026-11-12: a lighter HUD overlaid on the game to save screen space, with the rest of
the game zoomed in so the playfield is 14:9 (256x192 at the 8:7 pixel shape). "I don't wanna
replace the widening logic with this but we can have this as an option like normal 16:9 and
UI-overlay 16:9 separate." An optional mode, off unless asked for.

## Design

- **Separate choice.** `--aspect 16:9` stays as it is (`docs/widescreen.md`). The overlay mode is
  its own setting beside it: at 16:9 it shows the 192-line playfield scaled to the screen height
  and widened by about 21 game pixels a side, by the same margin renderer. A third choice is
  the overlay with no widening: the 256x192 playfield alone at 14:9, pillarboxed on a wider
  screen (the user, 2026-11-12). A fourth is the overlay with a fill zoom: the 256-pixel width
  fills 16:9, so about 165 of the 192 lines show (about 13 cut at the top and bottom) and no
  content is invented. Its risk is threats at the cut edges showing later than the game's camera
  intends; check it in a vertical shaft.
- **HUD.** The game draws its HUD on BG3 above an interrupt split that blanks the room layers for
  the top 32 lines. The mode leaves that strip out of the picture and draws a lighter HUD on the
  host (energy and tanks, ammo and the selected weapon, the minimap) from the game's own WRAM,
  crisp at any resolution.
- **RE first.** The HUD split interrupt, the HUD tilemap writes (`$80:9xxx` HUD routines) and the
  WRAM the HUD reads, so the overlay shows what the game's HUD would.

## Phases

1. RE the HUD split and the values it shows.
2. Playfield zoom and margins at 16:9 with the game's HUD strip dropped.
3. The host-drawn HUD; check it against the game's HUD on the same frames.

## Progress

- Phase 1 done: the split is in the decomp (`InterruptCommandPointers`, frontier step `hud.split`).
  The pause screen keeps the split, so the overlay views drop its HUD strip too.
- Phase 2 done: `--aspect 16:9-overlay`, `14:9-overlay` and `16:9-fill` (`docs/widescreen.md`),
  looked at in the Homing Geemer Room, on the pause map and on the unsplit intro.
- Phase 3 done: the game's own HUD pieces lifted from the frame (`game/hud_layout.*`,
  `ui/hud_overlay.*`; the user chose the game's style over drawn shapes, 2026-11-13). Checked
  against the native HUD on the same frames after the debug equip: 14 tanks, AUTO, 230 missiles,
  50 supers, 50 power bombs, missiles selected and 229 after a shot.
- 16:9-fill in vertical shafts: Toilet Bowl scrolls cleanly from camera y 0 to 2335 (Samus is hidden
  in the tube by the game itself); in Crab Shaft the crabs show partly at the cut top and bottom
  edges, which is what cutting 27 lines costs.
- The HUD is drawn from the game's HUD tilemap, BG3 tiles and palettes rather than lifted from the
  frame (the user, 2026-11-13): the lifted strip started two lines late and cut the icons' top row
  and the minimap's top border. HUD size and opacity are options-menu choices (the user,
  2026-11-13); at large sizes the pieces wrap below the minimap.
