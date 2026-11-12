---
id: 0006
title: Autosave snapshot at room entry
status: done
created: 2026-11-12
---

# Autosave snapshot at room entry

## Request

The user, 2026-11-12: "And autosave". Asked what it should save, the user chose "Snapshot at room
entry". Each time Samus enters a room, the whole machine state is written to the save directory.
Continue resumes exactly at that room's door. The game's own save file is untouched, and dying
still reloads the last save station as normal. An optional mod, off unless asked for.

## Design

- **Snapshot.** LakeSnes already serialises the whole machine (`snes_saveState` /
  `snes_loadState`, the `StateHandler` in every component). snesport exposes it as `Machine`
  state save and restore.
- **When.** The snapshot is taken when the door transition hands back to main gameplay (the end
  of `$82:E737`, game state 8), so a resume starts in the room, not mid-fade.
- **Where.** It is written atomically next to the battery save, like `BatterySave`
  (`docs/saves.md`).
- **Resume.** Boot offers Continue from it. The file carries the ROM build and the mods that
  change ROM data (`--wide-rooms`), and a mismatched snapshot is refused with its reason.

## Progress

Done (`docs/saves.md`). The snapshot is taken after the frame that ends a door transition, the
prompt is a host overlay over the paused machine, and the battery file is restored after a resume
so a later station save survives.
