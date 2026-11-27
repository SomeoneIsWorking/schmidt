---
id: 0012
title: Every mod through native overrides
status: done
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
game's HUD icons and no message box. Wide rooms done (2026-11-27): the player's ROM loads untouched
and every reader in the table below is overridden (`docs/mods.md`); a full warp scan at 8 blocks a
side matches the ROM-rewrite baseline in all 261 rooms' loaded state, and setting the option in
Ceres widens the Bomb Torizo Room on the next warp. All three mods are done; the plan closes.

## Wide rooms through overrides

The coordinator relayed on 2026-11-27 that applying wide rooms on the next room load, without a
restart, is in scope.

`WideRooms` keeps deciding what each room becomes (which screens widen, the seams, the block map,
what is refused) but returns that plan instead of a ROM image; the player's ROM loads untouched.
Every reader of the data the plan changes is overridden and gets the widened value from the plan:

| Data | Reader | Override |
| --- | --- | --- |
| width | `Load_Room_Header` `$82:DEA1` | the stored width |
| level data | the decompression calls of `$82:E7F4` and `Load_Level_Scroll_and_CRE_Data` | the widened data written to `$7F:0000`, then on to the game's split into planes |
| scroll table | `.scrolls` `$82:E870` (and the load-game copy) | the widened table written to `Scrolls` |
| PLM x, door caps | `Spawn_Room_PLM` `$84:8491`, `$82:E92F` | the block x through the block map |
| scroll PLM lists | `$84:8B68`, `$84:8BA6` | each (screen, value) pair stored at the widened screens |
| enemy x | `Initialise_Enemies` `$A0:8B2D`, `$A0:8BDC`, `Respawn_Enemy` `$86:F282` | the pixel x through the block map |
| door screen x | `Load_Door_Header` `$82:DE3C` | the new screen, the right half for a right-wall door |
| door code | `Execute_Door_ASM` `$8F:E8A3` | the scroll stores at the widened screens, then the tail |
| load stations | `LoadFromLoadStation` `$80:C437` | camera and Samus x through the block map |
| positions in code | `Spawn_Hardcoded_PLM` `$84:83D7`, Bomb Torizo `$AA:C95F`, escape etecoons `$B3:E718` | the x through the block map |
| enemy BG2 upload | `Load_Enemies` `$A0:8A9E` | the stale request dropped |

The plan in force switches when `Load_Room_Header` runs, so a changed option applies from the next
room load: the room on screen keeps the plan it loaded with, a door or load station reads the next
room's under the new one. Proof for each step: a wide-rooms warp scan matches the ROM-rewrite
baseline (`scratch/wide-base`) room for room, and a run that changes the option mid-game widens the
next room.
