---
id: 0005
title: Faster saving at save stations
status: done
created: 2026-11-12
---

# Faster saving at save stations

## Request

The user, 2026-11-12: "faster save". An optional mod, off unless asked for.

## Design

Saving locks Samus to the station, runs the station PLM's animation and opens the "save
completed" message box. The box takes several frames to open, waits for a button and then takes
several frames to close. RE first: the save station PLM in bank `$84`, the message box in bank
`$85`. The mod keeps the game's own save routine and the SRAM it writes, and cuts the waiting
around it. The check is a save file byte-identical to an unmodded save at the same station.

## Progress

Done (`docs/mods.md`). Of the 249 frames Samus is locked after "yes", 168 are the station's
flash loop and 48 the two boxes opening and closing; the rest waits on the player's key. The mod
cuts the flash loop to 24 frames and its electricity with it. The boxes keep the game's own
animation, which every other message box shares.
