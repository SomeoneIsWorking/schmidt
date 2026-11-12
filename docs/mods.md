# Mods

Title-owned native overrides that change the game on purpose (`src/mods/`). Each registers
in the session's `NativeOverrideRegistry` under its own scope; `Session` activates every mod
scope unless `Config::Faithful` (`--faithful`, `SCHMIDTH_FAITHFUL`) is set. `tools/oracle.py`
always runs faithful.

## Cutscene skip (`skip-cutscenes`)

`CutsceneSkip` hooks `$8B:A35B`, the game state 1E/22/25 handler that jumps through
`CinematicFunction` (`$7E:1F51`), once per cinematic frame. A new Start press on the
controller-1 auto-joypad result (`$4219` bit 4; not `$8F`, which the intro's demo input
overwrites) replaces `CinematicFunction` with the cinematic's own fade-out:

| State | Cinematic | Functions | Jumps to |
|---|---|---|---|
| 1E | intro | `$A390-$A391`, `$A5A7-$B72E` | Intro_Finish `$B72F`, then StartGameAtCeres `$C100` in place of FlyToCeres_Initial |
| 1E | fly to Ceres | `$A38F`, `$BDE4-$C0C4` | FlyToCeres_Finish `$C0C5` |
| 22 | Ceres goes boom | `$C2E4-$C626` | CeresGoesBoom_FadeOut `$C627`, then FlyToZebes_LoadGameData `$CADF` in place of FlyToZebes_Initial |
| 25 | Ceres goes boom, time up | `$C2E4-$C626` | CeresGoesBoom_FadeOut (game over) |
| 22 | fly to Zebes | `$A38F`, `$C79C-$CADE` | FlyToZebes_LoadGameData `$CADF` |

Each cinematic's initial function is never cut: it sets up what the finish undoes (the intro
backs up button assignments that Intro_Finish restores). The ending and credits are not skipped.
The Ceres load resets the intro's demo input and Samus input handler itself.

Check: `tools/capture.py` with a script pressing Start during the intro reaches Ceres gameplay
(state 08, room `$DF45`) about 300 frames later, with energy 99, no missiles and the Ceres
music; a skip during Ceres goes boom lands on the Landing Site (room `$91F8`) and matches the
unskipped landing.
