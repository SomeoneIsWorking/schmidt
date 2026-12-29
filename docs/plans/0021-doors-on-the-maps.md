---
id: 0021
title: Doors on the minimap and the big map, as on the GBA
status: in-progress
created: 2026-12-29
---

# Doors on the minimap and the big map, as on the GBA

## Request

The user, 2026-12-29: "Oh almost forgot, minimap should show doors, GBA styla". And right after: "And the big map too ofc".

## Design

- The GBA games (Fusion, Zero Mission) draw every door on the map as a short mark in the wall of its map square, in the door's
  colour. The same here, on the HUD's minimap, the overlay HUD's and the pause screen's map.
- Colours are the door caps': blue, red for missiles, green for super missiles, yellow for power bombs, grey for doors locked by an
  event. A door once opened for good is blue, by the game's own record of opened doors (`$7E:D8B0`).
- Secrets never show: a door shows on squares Samus has explored. Squares known only from a map station show none, so
  that no hidden way is given away.

## Phases

1. The list of doors with their map square, side and colour, read from the ROM's rooms.
2. The marks on both maps; pictures for the user's look. Both built 2026-12-30; the user's look at the pause map is awaited.
