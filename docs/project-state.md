# Project state

## Comparison baseline

Super Metroid on SNES at 256x224 (8:7 pixels, shown as 4:3).

| ID | Capability | State | Depends on | Goals |
|---|---|---|---|---|
| S001 | Boots and plays from the player's ROM on snesport | partial | — | G001 |
| S002 | Widescreen renderer: margins, HUD, room edges | missing (plan 0001 phase 2) | S001 | G001 |
| S003 | Wider simulation and bosses drawn as BG layers | missing (plan 0001 phase 3) | S002 | G001 |
| S004 | Linux, Windows, macOS and Android | missing (plan 0001 phase 5) | S001 | G001 |
| S008 | Saves persist across runs (battery RAM on disk) | verified | S001 | G001 |
| S005 | Fast-forward hold (Tab, right trigger) | verified | S001 | G002 |
| S006 | Start skips the intro and Ceres cinematics | verified | S001 | G002 |
| S007 | Debug menu: warp to every room through a door | partial | S001 | G002 |

## Current focus

S001 — Super Metroid on snesport against the Mesen oracle (plan 0001, phase 1).

## Capability details

### S001

Partial: the Japan/USA ROM boots on snesport's LakeSnes core and runs, unpaced, the Nintendo
logo, title intro, title screen, file select, option mode, the intro story and its old Mother
Brain cross-fade, into Ceres Station gameplay (Samus on the elevator, HUD and minimap) by frame
11400 with scripted presses (frames looked at, `tools/capture.py`). The intro pages wait for a
button (`$8B:AEB8` and its siblings), as on hardware. Against the Mesen oracle (`tools/oracle.py`,
same input script) every sampled frame from power-on to frame 14000 in Ceres is pixel-identical,
and WRAM matches apart from dead stack and the APU poll counter `$0641`. Not yet checked:
real-time play past the Ceres elevator, and audio by ear or against the oracle's DSP voices.

### S006

Verified (`docs/mods.md`): Start on an intro text page and during the Old Mother Brain demo
reaches Ceres gameplay with energy 99, no missiles, the Ceres music and working input; Start
during Ceres goes boom (entered with the stores `$82:83A7` makes, from a scratch probe on the
shipping `CutsceneSkip`) and during the flight to Zebes lands on the Landing Site, matching the
unskipped landing frame. Not seen through a real Ceres escape yet.

### S008

Verified (`docs/saves.md`): a new game written to slot A on entering Ceres is offered at the next
run's file select (SAMUS A, energy 99); a run with an empty save directory shows NO DATA.

### S007

Partial (`docs/mods.md`): the menu lists 261 rooms by area from the ROM's door graph. The warp
scan (`tools/warp_scan.py`) ran rooms 0-139 (Crateria, Brinstar, Norfair to Crocomire Save Room)
before the host stopped it for memory; every judged frame was looked at and shows Samus inside a
fully drawn room. It found and fixed garbage tiles after Kraid's room and a door entry placing
Samus outside Kraid Recharge Station. Rooms 140-260 (rest of Norfair, Wrecked Ship, Maridia,
Tourian, Ceres) are not yet swept.
