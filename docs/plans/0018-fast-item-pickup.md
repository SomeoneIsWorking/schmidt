---
id: 0018
title: Faster item pickups, skippable with A
status: built
created: 2026-12-16
---

# Faster item pickups, skippable with A

## Request

The user, 2026-12-16: "I also want faster item pickup (both faster by default and skippable with
XBOX A) and faster door transitions".

## Design

- **Faster by default.** Collecting an item plays the item jingle and shows its message box, which
  waits for the music before it takes a button. Schmidt shortens that wait by default (not
  `--faithful`), through the game's own message-box and music code, so the item, its counts and
  the music after it end as the cartridge leaves them.
- **Skippable with A.** On the gamepad, A (and the keyboard's jump key) closes the box at once.
- Door transitions: phase 4 of `docs/plans/0004-fast-transitions.md`.

## Phases

1. Measure a pickup frame by frame: the jingle, the message box opening, the wait before input,
   the close; find the owners (`$85` message boxes, the music queue).
2. Shorter wait, and A closes the box; same state after the box as a full pickup.

## Built

2026-12-16: `FastItems`, on unless `--faithful`; shown in `docs/mods.md` (First Missile Room):
the box closes by itself after 120 frames instead of waiting for a button after 360, and A closes
it at once.
