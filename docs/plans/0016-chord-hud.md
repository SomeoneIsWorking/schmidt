---
id: 0016
title: The modern layout's chords on the HUD
status: partial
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
- Each chord item's icon carries its input, the trigger and the face button, in Xbox glyphs
  (original drawings in the Xbox colours: A green, B red, X blue, Y yellow, RT). Not built yet:
  where the labels sit (the strip HUD has no free line under the icons; the overlay HUD may) is
  to be shown to the user as a mockup first.

## Built

- The green chord items (2026-12-09): `ModernControls::OnHudHighlight`, an override at
  `HandleHUDTilemap_PausedAndRunning_highlight` (`$80:9CA4`), right after the game's own
  highlighter, sets each chord item's icon green or grey with `HighlightHudItem`
  (`src/game/hud_layout.h`), which draws as `ToggleHUDItemHighlight` (`$80:9CEA`) does: palette 4
  or 5 on the icon's two lower rows, blank tiles left alone. Green is the selected item, or any
  chord item Samus has while the trigger is held. Shown with `pad` lines after "equip everything"
  in Parlor: the trigger held turns missiles, supers and grapple green; RT+X fires a missile (230
  to 229) with the others still green; release turns them grey and the beam is selected again.
