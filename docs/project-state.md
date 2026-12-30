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
| S009 | Wide rooms: hand-made 16:9 widened rooms and sections of rooms | dropped | S001 | G002 |
| S010 | Fast doors: door fades and scroll in about half the frames | verified | S001 | G002 |
| S011 | Fast elevators: ride and downward wait in half the frames | verified | S001 | G002 |
| S012 | Fast save: the station's flash after saving cut from 168 frames to 24 | verified | S001 | G002 |
| S013 | Autosave: snapshot at room entry, Continue at boot | verified | S008 | G002 |
| S014 | HUD overlay views: playfield without the HUD strip, HUD drawn by the host | verified | S002 | G001 |
| S015 | Modern gamepad layout and always dash (options menu) | verified | S001 | G002 |
| S016 | The room behind a door shown darker beside it | verified | S002 | G001 |
| S017 | Doors on the minimap and the pause map, in their colours | verified | S001 | G002 |
| S018 | Options menu in the game's own look: a pause page in play, a screen of its own elsewhere | partial | S002 | G002 |
| S019 | Bug reports (B) carry the last seconds, picture and sound | verified | S001 | G002 |

## Current focus

The rooms behind doors, the doors on the maps and the options menu in the game's own look (plans 0020, 0021, 0022) are built.
Bug reports carry the last seconds (plan 0019). The menu's sounds are for the user to hear. The real-time walks of S001, S002, S014 and
S015 are with the player.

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

Partial (`docs/widescreen.md`): the background follows the view, also where the view stands at a room's end (issue 0018, 2026-12-30). The
options menu picks the zoom (100 to 60 per cent), the aspect ratio (the screen's own, 4:3,
16:9, 21:9) and the HUD strip or overlay, applies them at once and keeps them in `settings.json` (`--zoom`, `--aspect`, `--hud`
override them for a run). The warp scan at 348
and 456 columns visits all 261 rooms: every centre equals the native scan's frame line for line, and the
contact sheets show the margins continuing each room's terrain and background, black past its
edges, with no HUD (sheets looked at). Since 2026-12-29 the picture ends sharp, hidden places are filled with rock of the room (plan 0015),
and the background goes on where the console never draws it (issue 0020). Door transitions show the old room through the fade-out
and the new one through the scroll and fade-in, and pause darkening keeps the room (Homing Geemer
Room to and from `$C98E`, frames looked at). View height (plan 0017) zooms out under the overlay
HUD: 240, 288 or 336 playfield lines, the extra lines ending where the shown part of the room ends and black where
Samus cannot reach (First Missile Room, Crocomire's room and Spore Spawn's at 456 by 336 looked
at; the reach shown hiding the lava under Crocomire's floor with its allowance cut to 2 blocks).
The scan at 336 lines passes all 261 rooms with no defect reported (2026-12-30, every sheet looked at).
Not yet: a real-time walk by the player, sprites on the extra lines.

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

Dropped 2026-12-16 (Fedora, relayed by the coordinator): the user no longer wants wider rooms; the
map goes back to vanilla. Asked whether to delete the code, the user chose to keep it hidden: no
options row or saved setting, only `--wide-rooms on|off` for development, off by default (shown in
`docs/mods.md`). The text below is the state when it was dropped.

Partial (plans 0014, 0015, `docs/mods.md`): `--wide-rooms` widens only rooms with a hand-made
design (`src/mods/wide_room_designs/`): Parlor and Alcatraz (its shaft as a section) and Climb;
every other room is vanilla (a scan with it on equaled one with it off before designs shipped,
2026-12-08). The loader, the design format with sections and scrolls, the whole-room pictures for
designing and the block map by screen row are in place; camera work and fading borders (plan
0015) are built. Next: the player's review of the first designs, First Missile Room, and walks of
the designed rooms' doors, load stations and escape states.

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

### S016

Verified (plan 0020, `docs/widescreen.md`): the scan of all 261 rooms, every sheet looked at (2026-12-30): neighbours line up with
the shown room at their doors, and a boss's background no longer garbles the next room (Phantoon's Room, the Basement and Sponge Bath).

### S017

Verified (plan 0021): the overlay HUD's minimap and the pause map show door marks on explored squares only; frames looked at in the
Wrecked Ship and Maridia scan (2026-12-30). The user's look at the pause map is awaited.

### S018

Partial (plan 0022, `docs/widescreen.md`): both forms are drawn as designed at 1920x1080, frames looked at (2026-12-30). Seen in a run
with controller buttons replayed (2026-12-30): the cursor, a changed aspect ratio applied and saved, L and R between the three pages, and B back
to the room. The SAMUS page holds the energy counter inside its frame, seen with one and with 14 tanks; the game's OPTION MODE screen has
the line EXTRA SETTING MODE, which opens the options (2026-12-30). Not yet: the sounds, which are for the user to hear.

### S019

Verified (`docs/bug-reports.md`): a report from a hidden run holds 12 seconds with sound that end at the reported frame, and the form plays them (2026-12-30).
