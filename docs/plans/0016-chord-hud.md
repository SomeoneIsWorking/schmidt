---
id: 0016
title: The modern layout's chords on the HUD
status: built
created: 2026-12-09
---

# The modern layout's chords on the HUD

## Request

The user, 2026-12-09, on the Ally: "Can you show inputs on HUD like R2+X and use Xbox glyphs and
HUD weapons should turn green when holding the chord key instead of when firing only". Asked
which items turn green while the trigger alone is held: "All chord items".

## Design

- While the right trigger is held in gameplay with the modern layout, every item a chord picks is
  green on the HUD: missiles (power bombs in morph ball), super missiles and the grapple, those
  Samus has. The one fired stays selected as before; on release all go grey but the selected one.
- Each item's icon carries the input that picks it, in Xbox-style glyphs (original pixel drawings:
  a dark disc with the letter in the Xbox colour, A green, B red, X blue, Y yellow; RT a grey pill):
  missiles and power bombs RT X, super missiles RT Y, grapple B with always dash (RT B without),
  x-ray Y. The overlay HUD draws them in a line under each row of icons. The strip HUD has no free
  line under its icons and shows none.

## Built

- The green chord items (2026-12-09): `ModernControls::OnHudHighlight`, an override at
  `HandleHUDTilemap_PausedAndRunning_highlight` (`$80:9CA4`), right after the game's own
  highlighter, sets each chord item's icon green or grey with `HighlightHudItem`
  (`src/game/hud_layout.h`), which draws as `ToggleHUDItemHighlight` (`$80:9CEA`) does: palette 4
  or 5 on the icon's two lower rows, blank tiles left alone. Green is the selected item, or any
  chord item Samus has while the trigger is held. Shown with `pad` lines after "equip everything"
  in Parlor: the trigger held turns missiles, supers and grapple green; RT+X fires a missile (230
  to 229) with the others still green; release turns them grey and the beam is selected again.
- The labels (2026-12-09): `ModernControls::HudLabels` names each item's buttons for the layout;
  the session hands them to the overlay with the HUD layout (`HudLayout::Labels`, each icon piece
  now naming its item); `PadGlyphs` (`src/ui/pad_glyphs.*`) draws the glyphs once into a texture,
  and `HudOverlay::Labels` centres each label under its piece, a line under the row, the row
  below moved down by it, at the HUD's opacity and size. Shown in the overlay capture of the same
  run at the user's settings (298, overlay HUD, modern, always dash).
