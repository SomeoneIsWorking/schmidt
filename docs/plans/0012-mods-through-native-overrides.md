---
id: 0012
title: Every mod through native overrides
status: active
created: 2026-11-26
---

# Every mod through native overrides

## Request

The user, 2026-11-26, relayed by the Fedora coordinator session: every mod changes the game
through native overrides of the guest function responsible, never by writing guest memory or
rewriting the ROM image directly. Each of the three that do not is reworked so the change
happens by overriding the function that owns that data or decision (for example the pickup
routine that grants items, the cinematic dispatch, and the room/level-data loaders, scroll and
door handlers that read room data), following the shared rules: reproduce, find the owner,
decompile the guest function, fix, prove in the running game through the warp, update
`docs/mods.md`. The rule is recorded in this repo's docs as the mod contract.

## The three

1. **Cutscene skip** writes `CinematicFunction` (`$7E:1F51`) from its hook on `$8B:A35B`.
2. **Debug equipment** writes the item, beam, tank and ammo words into WRAM.
3. **Wide rooms** rewrites room data, scroll tables, door entries and door code in the ROM image
   before `Machine::LoadRom`.

## Progress

Recorded; the contract is in `docs/mods.md`. Cutscene skip done: it overrides the dispatch jump
`$8B:A364` and picks its target; the intro skip's frames match the old mod's on all 140 samples. Debug equipment done: it runs the item PLMs' pickup
instructions from an override on the HUD handler and skips their message box and fanfare
(`docs/mods.md`); shown at the Landing Site, every item and tank granted in one frame with the
game's HUD icons and no message box.
