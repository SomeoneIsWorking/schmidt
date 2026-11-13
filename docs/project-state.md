# Project state

## Decomp

`decomp/`: SomeoneIsWorking/sm_disassembly, our fork of InsaneFirebat/sm_disassembly (0BSD),
byte-exact against the player's ROM; guest addresses come from its symbol map (plan 0008).

## Comparison baseline

Super Metroid on SNES at 256x224 (8:7 pixels, shown as 4:3).

| ID | Capability | State | Depends on | Goals |
|---|---|---|---|---|
| S001 | Boots and plays from the player's ROM on snesport | partial | — | G001 |
| S002 | Widescreen renderer: margins, HUD, room edges | partial | S001 | G001 |
| S003 | Wider simulation and bosses drawn as BG layers | missing (plan 0001 phase 3) | S002 | G001 |
| S004 | Linux, Windows, macOS and Android | missing (plan 0001 phase 5) | S001 | G001 |
| S008 | Saves persist across runs (battery RAM on disk) | verified | S001 | G001 |
| S005 | Fast-forward hold (Tab, left trigger) | verified | S001 | G002 |
| S006 | Start skips the intro and Ceres cinematics | verified | S001 | G002 |
| S007 | Debug menu: warp to every room through a door | verified | S001 | G002 |
| S009 | Wide rooms: one-screen rooms widened by 1-8 blocks a side | partial | S001 | G002 |
| S010 | Fast doors: door fades and scroll in about half the frames | verified | S001 | G002 |
| S011 | Fast elevators: ride and downward wait in half the frames | verified | S001 | G002 |
| S012 | Fast save: the station's flash after saving cut from 168 frames to 24 | verified | S001 | G002 |
| S013 | Autosave: snapshot at room entry, Continue at boot | verified | S008 | G002 |
| S014 | HUD overlay views: playfield without the HUD strip, HUD drawn by the host | verified | S002 | G001 |
| S015 | Modern gamepad layout and always dash (options menu) | verified | S001 | G002 |

## Current focus

The real-time walks of S001, S002, S014 and S015 are with the player; the widescreen window shape (7:6 presentation against the 8:7 width) waits on the player's choice.

## Capability details

### S001

Partial: the Japan/USA ROM boots on snesport's LakeSnes core and runs, unpaced, the Nintendo
logo, title intro, title screen, file select, option mode, the intro story and its old Mother
Brain cross-fade, into Ceres Station gameplay (Samus on the elevator, HUD and minimap) by frame
11400 with scripted presses (frames looked at, `tools/capture.py`). The intro pages wait for a
button (`$8B:AEB8` and its siblings), as on hardware. Against the Mesen oracle (`tools/oracle.py`,
same input script) every sampled frame from power-on to frame 14000 in Ceres is pixel-identical,
and WRAM matches apart from dead stack and the APU poll counter `$0641`. The S-DSP voices match
too: in 140 frames sampled to frame 14000 (130 with sound, 12 samples), SRCN, ADSR and GAIN never
differ and no voice sounds on one side only; 5 frames catch a volume or pitch byte mid-slide.
Not yet checked: real-time play past the Ceres elevator, by the player.

### S002

Partial (`docs/widescreen.md`): the F2 options menu picks the view width (256, 298, 348, 456
columns), the HUD strip or overlay and fit to fill, applies them at once and keeps them in
`settings.json` (`--view-width`, `--hud`, `--fit` override them for a run). The warp scan at 348
and 456 columns visits all 261 rooms: every centre equals the native scan's frame line for line, and the
contact sheets show the margins continuing each room's terrain and background, black past its
edges, with no HUD (sheets looked at). Door transitions show the old room through the fade-out
and the new one through the scroll and fade-in, and pause darkening keeps the room (Homing Geemer
Room to and from `$C98E`, frames looked at). Not yet: a real-time walk by the player.

### S006

Verified (`docs/mods.md`): Start on an intro text page and during the Old Mother Brain demo
reaches Ceres gameplay with energy 99, no missiles, the Ceres music and working input; Start
during Ceres goes boom (entered with the stores `$82:83A7` makes, from a scratch probe on the
shipping `CutsceneSkip`) and during the flight to Zebes lands on the Landing Site, matching the
unskipped landing frame. Not seen through a real Ceres escape yet.

### S008

Verified (`docs/saves.md`): a new game written to slot A on entering Ceres is offered at the next
run's file select (SAMUS A, energy 99); a run with an empty save directory shows NO DATA.

### S009

Partial (plan 0003, `docs/mods.md`): `--wide-rooms` (1-8 blocks a side, middle or edges, plan 0011), an optional mod, widens at 8 blocks 86 of the 88 rooms
with a screen that looks like the whole room (1x1 rooms, and lone screens behind hidden ones);
Statues Room and Ceres Ridley's Room stay native, their statues and boss placed by positions in
code. A wide-rooms warp scan of all 261 rooms shows each widened room drawn whole, and the map
keeps each at its one tile. Walked with scripted input and the frames looked at: in Construction
Zone and Brinstar Reserve Tank Room the scroll PLMs open the hidden screens; in the Green
Brinstar Beetom Room both doors lead out and back in; Homing Geemer Room walks door to door;
Bomb Torizo wakes at the statue on the new right wall, and its escape state puts the escape
block and the waiting etecoon there; Oasis entered from Toilet Bowl opens all four screens and
unlocks Samus. Not yet: the real-time walk by the player; Statues Room and Ceres Ridley's Room are queued
after widescreen phase 2 (plan 0003).

### S007

Verified (`docs/mods.md`): the menu lists 261 rooms by area from the ROM's door graph, and the
warp scan (`tools/warp_scan.py`, run in chunks 0-139, 140-200, 201-260) reaches every one of them
in main gameplay with the room drawn whole and no garbage tiles (every sheet looked at). Fixed on
the way: the common room elements after Kraid's room, and entry doors whose coordinates belong to
another room or carry no cap. In about a dozen rooms Samus lands in a wall
([0002](issues/0002-warp-placement.md), wontfix: the warp is for checking rooms, not playing).

### S010

Verified unattended (plan 0004, `docs/mods.md`): `--fast-doors` cuts a horizontal, a downward
and an upward door crossing to between half and two thirds of the frames, with the same first
gameplay frame. The real-time walk is with the player.

### S011

Verified unattended (plan 0004, `docs/mods.md`): `--fast-elevators` halves the elevator ride both
ways and the downward wait, ending at the same pixel. The real-time walk is with the player.

### S012

Verified unattended (plan 0005, `docs/mods.md`): `--fast-save` unlocks Samus 144 frames sooner
with a byte-identical battery save. The real-time walk is with the player.

### S013

Verified unattended (plan 0006, `docs/saves.md`): `--autosave` resumes a room-entry snapshot
frame-exact and refuses one from another program image. The real-time walk is with the player.

### S014

Plan 0007, `docs/widescreen.md`: `16:9-overlay`, `14:9-overlay` and `16:9-fill` looked at in
gameplay, a door and the pause map; the overlay HUD is the game's own pieces and matches the native
HUD on the same frames, ammo counts, selection and a shot included. 16:9-fill scrolls cleanly
through Toilet Bowl; Crab Shaft shows crabs partly cut at the top and bottom edges.

### S015

Verified unattended (plan 0009, `docs/mods.md`): with scripted pad events after "equip everything",
RT+X fires a missile, RT+Y a super, RT+B the grapple, RT+X in morph ball lays a power bomb, Y shows
the x-ray scope, A jumps, B dashes, and releasing RT goes back to the beam, each with the game's
own selection box; always dash holds dash and puts the grapple on B; the pad runs the title, file
select and intro; LT fast-forwards. The real-time walk is with the player.
