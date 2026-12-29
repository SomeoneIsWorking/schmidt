# Mods

Title-owned changes to the game, made on purpose (`src/mods/`). Each registers
in the session's `NativeOverrideRegistry` under its own scope; `Session` activates every mod
scope unless `Config::Faithful` (`--faithful`, `SCHMIDT_FAITHFUL`) is set. `tools/oracle.py`
always runs faithful.

## Mod contract

A mod changes the game only through a native override of the guest function that owns the data
or decision it changes: the routine that grants an item, the dispatch that runs a cinematic, the
loader or handler that reads room data. It never writes guest memory from outside such an
override, and never rewrites the ROM image.

## Cutscene skip (`skip-cutscenes`)

`CutsceneSkip` overrides the dispatch of the game state 1E/22/25 handler, its `JMP
(CinematicFunction)` at `$8B:A364` (`..._8B_dispatch`), once per cinematic frame, and picks the
jump's target; `CinematicFunction` (`$7E:1F51`) is only read. A new Start press on the
controller-1 auto-joypad result (`$4219` bit 4; not `$8F`, which the intro's demo input
overwrites) dispatches the cinematic's own fade-out instead, every frame until the game stores a
function past the skipped range:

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

Each fade ends by storing the next cinematic's setup or a new game state. A chained setup
(FlyToCeres_Initial, FlyToZebes_Initial) is dispatched as the table's target instead.

Check: `tools/capture.py` with a script pressing Start during the intro reaches Ceres gameplay
(state 08, room `$DF45`) about 300 frames later, with energy 99, no missiles and the Ceres
music; a skip during Ceres goes boom lands on the Landing Site (room `$91F8`) and matches the
unskipped landing.

## Debug warp (`debug-warp`)

`RoomCatalog` (`src/game/room_catalog.*`) walks the door graph from the Landing Site (`$91F8`)
and the Ceres start (`$DF45`): room headers in `$8F` (index, area, map x/y, width, height,
scrollers, CRE bitset, door list at +9) and door entries in `$83` (room, flags, direction, cap
x/y, screen x/y, distance, setup code). A door list ends at the first word that is not a door
entry pointer; an entry whose room is 0 is an elevator platform. It finds 261 rooms (Crateria 34,
Brinstar 54, Norfair 76, Wrecked Ship 16, Maridia 56, Tourian 19, Ceres 6). Each room is entered
through a door whose screen and cap lie inside the room: a walk-in door with a cap, then an
elevator, then a walk-in entry with cap 0,0 (no door shell, such as a sand fall or a Ceres door),
whose cap does not say where Samus stands. Some door entries carry coordinates for another room
and are never picked. Rooms have no names in the ROM; the menu shows each room's index,
its community name (sm-json-data, CC BY 4.0, `src/game/room_names.cpp`), header, map position and
size.

`DebugMenu` (`src/ui/debug_menu.*`): F1 or the left stick button opens it over the paused game
(no emulated frames run while it is open); up/down, page up/down (shoulders), enter or right
(south) picks, escape, backspace or left (east) goes back. Picking a room outside main gameplay
does nothing; the footer says so. Buttons held when the menu closes stay away from the game until
released (`Input::SuppressHeld`). The menu is off in faithful mode. The menu reopens where it
was left, so a script backs out with escape before picking an area.

"equip everything", after the areas, gives Samus every item, beam and tank she lacks
(`DebugEquipment`, `src/mods/debug_equipment.*`, scope `debug-equipment`) by running the item PLMs'
own pickup instructions (`$84:88B0-$8A23`) with their own arguments, the words at each visible item
PLM's `InstList_PLM_<item>_2_pickUp`. At the next HUD update in game state 8 (the override on
`HandleHUDTilemap_PausedAndRunning`, `$80:9B44`) it calls the next pickup Samus lacks, with DB and K
`$84`, Y at the arguments and a return to `Instruction_PLM_LinkInstruction_Y` (`$84:8A24`), whose
override calls the next one or resumes the HUD handler as it came. An item or beam is lacking while
its bit is clear in `CollectedItems` or `CollectedBeams`; a tank while its maximum plus the tank's
amount stays within the game's total (energy 1499, reserve 400, missiles 230, supers 50, power bombs
50). While the pickups run, `MessageBox_Routine` (`$85:8080`) and
`Play_Room_Music_Track_After_A_Frames` (`$82:E118`) return at once, so there is no message box or
fanfare. So the game itself sets the words, equips beams by its own rules (plasma drops spazer),
reloads the beam's tiles and palette, sets the reserve to auto and draws the HUD icons; reserve
energy stays empty as after a real pickup, and the suit's colours change at the next palette load,
since the suit animation is a separate PLM step. Check: after the pick (F1, escape, page down,
enter) the next frame's WRAM reads `$09A2 = $09A4 = $F32F`, `$09A8 = $100F`, energy 1499 of 1499,
230/50/50 ammo, reserve 400 on auto, game state 8, and the HUD shows 14 tanks, AUTO, the ammo and
the grapple and x-ray icons, without a message box.

`RoomWarp` (`src/mods/room_warp.*`) does what a door block collision does (`$94:938B`), on the next
frame in game state 8 (`$82:8B44`): `DoorPointer` = the entry door, `DoorTransitionFunction` =
`$E17D`, game state 9. When that function first runs, Samus's low position bytes are set to where
touching that door leaves her (the transition keeps them), and the camera goes to where a real door has it:
on a screen boundary along the way of travel, 31 lines past one at a door in the floor. The transition takes
the backgrounds' scroll offsets from there (`$80:AE29`); from any other place they were no longer whole tiles,
and the margins of that room and every later one showed garbled rows (check: `BG1XOffset` and `BG1YOffset` are
multiples of 16 in every room of a warp scan). Setting them in game state 8 is too
early: the rest of that frame still moves her, and the Elevatube's main code (`$8F:E2B6`) puts
her back at x `$80` (check: `tools/warp_scan.py <name> --rooms 204-205`, Toilet Bowl then
Yoink Room, puts Samus inside Yoink Room's left door). Samus's frame handlers (`$0A42/$0A44`)
get the pair `SamusCode_01_UnlockSamus` (`$90:F117`) sets, `$E695/$E725`, so a warp from the Ceres start
(`SamusCode_08` locks her) leaves her free to move. A warp to a room outside Ceres sets
`LoadingGameState` (`$7E:D914`) to `$05` as the Ceres escape does, so a game saved after it loads
at its station rather than at the Ceres start. Two fix-ups for doors that do not normally lead
there:

- changing area: `A` gets the door's area-change flag `$40` at `$82:DFAC` and `$82:DFBD`, so the
  game saves the old area's explored map and loads the new one's;
- leaving a room whose CRE bitset has `$04` (it overwrites the common room elements: Ceres,
  Kraid's room): bit `$02` is set at `$82:E1DC` (after Load_Destination_RoomCRE_Bitset), so the
  load uploads the common room elements again, as those rooms' own exits do.

Check: `tools/capture.py` with a script using `key` lines (`src/session/input_script.h`) captures
`screen_<n>.png` with the menu; Ceres to Brinstar `$9BC8` lands Samus on the floor inside its
left door with the room drawn whole, and Brinstar to Norfair `$A98D` drops her through its top
door with Norfair's own explored map.

### Warp scan

`--warp-scan` (`WarpScan`, `src/session/warp_scan.*`) waits for gameplay, then requests a warp to
every catalog room in order through `RoomWarp`, with all 14 energy tanks full (1499) before each
one, so an enemy that kills a new-game Samus at the door does not end the run. A room is judged
180 frames after the game is back in main gameplay in it, or 900 frames after the request if it
never is; that frame is captured. At run end it logs one line per room that killed Samus, never
returned to gameplay, left for another room, or put Samus outside the room's bounds, and it
stops if gameplay does not come back at all. With no game running it starts a new one itself once
the title is up: `WarpScan::StartNewGame` sets the game state and the loading state to `$1F`, as the
end of the intro does, with no button pressed. `tools/warp_scan.py` runs the scan hidden and unpaced, prints the report and writes
4x4 contact sheets of the judged frames with `rooms.txt` naming each cell; garbage tiles are
judged by looking at the sheets. `--wide-rooms` scans with the wide rooms mod on; each capture also writes
`frame_<n>.vram`, the PPU's VRAM, and `frame_<n>.cgram`, its palette, next to its WRAM and DSP dumps.
Each judged room is also drawn whole as `room_<n>.png` (`RoomPicture`, `src/widescreen/room_picture.*`):
its custom background, layer 1 over it, screens the scroll table hides at that frame darkened, the
room's matte grey and screen edges marked, for designing wide rooms (plan 0014).

`--warp-scan-every-door` (`tools/warp_scan.py --every-door`) enters each room once through every
door into it whose screen and cap lie inside it (`Room::Doorways`), instead of once through its
entry door; each judged line names the door. It walks a designed room's doors without a route to
each (2026-12-09, 348, wide rooms on: Parlor's 7 doors and Climb's 5 arrive with Samus at the door
and the camera inside the room, no defects; Parlor's second shaft and Climb's bottom-left corridor
still show matte beside one screen, as with wide rooms off, since the designs leave them one
screen wide).

## Fast doors (`--fast-doors`)

`--fast-doors` (`SCHMIDT_FAST_DOORS`, scope `fast-doors`, refused with `--faithful`), `FastDoors`
(`src/mods/fast_doors.*`). Three native overrides; every step they take is the game's own, so the
transition ends in the same state:

- **Fades.** `Advance_GradualColorChange_ofAllPalettes` (`$82:DA02`) in game state `$0B` runs
  natively, four steps a call. It follows the guest's recurrence exactly (`$82:DA4A`/`$82:DAA6`:
  8.8 fixed point, the hardware divide, DP `$12`/`$14` left as the guest leaves them) and keeps
  the reset call that ends a fade. In the guest each step recomputes 256 colours and takes about
  three frames, so a fade drops from 40 frames to 4.
- **Scroll.** At `DoorTransitionScrolling`'s RTL (`$80:AE75`, run from the IRQ) the pass jumps
  back to `$80:AE4E`, up to four 4-pixel steps a frame. The first pass, which draws the new room's
  edge row on vertical doors, is never repeated, and neither is the finishing one. A pass that
  queued a tilemap row or column (`BG1Col`/`BG1Row`/`BG2Col`/`BG2Row_updateVRAMTilemapFlag`,
  `$0962`-`$098C`) ends the frame's passes: each layer has one buffer, and a second pass's would
  replace it before the NMI uploads it. Four passes without that stop lost the downward door's
  row ahead (BG1 tilemap rows 30-31 left blank in Crocomire's Room), queued by the pass after the
  edge-row pass and replaced by the first block crossing in the same frame.
- **Decompression.** In game state `$0B`, `Decompression_VariableDestination` (`$80:B119`, also
  entered through `$80:B0FF`) runs natively (`guest::Decompress`, `src/game/guest_decompression.*`),
  a transliteration of the guest routine: the same reads and writes, direct-page variables, stack
  pushes (the scratch left below the stack, and the return addresses of the bank-overflow JSRs) and
  returned registers, in no guest time. The level data, tiles and palettes took 47 of the old fast
  transition's 80 frames.

Check: the debug warp into First Missile Room (a horizontal door) takes 164 frames from game
state 9 to 8 without the mod and 40 with it (80 with the two-step mod before 2026-12-16), into
Spore Spawn Room (an upward door) 208 and 88 (132), and into Crocomire's Room (a downward door) 225
and 92 (140). About 50 frames of each vertical door here are the new music's upload to the APU
(`$82:E664` waits for the music queue), as long as without the mod; a door that keeps the music
does not wait. VRAM and palettes at the first gameplay frame equal the vanilla run's byte for
byte, except Crocomire's animated lava tiles (fewer frames have passed); WRAM differs only in the
frame counters, the random seed, enemy and HDMA timers and the stack's scratch, all from the
shorter transition.

The wide rooms mod also overrides `$80:B119` (to hand the loader a widened room's level data);
its scope is active only with `--wide-rooms on`, so it does not shadow the native decompression,
and an autosave taken in a widened room resumes only in a run with it on.

## Fast elevators (`--fast-elevators`)

`--fast-elevators` (`SCHMIDT_FAST_ELEVATORS`, scope `fast-elevators`, refused with `--faithful`),
`FastElevators` (`src/mods/fast_elevators.*`). Three native overrides, each adding one of the
game's own steps before the game takes its own:

- **Ride.** At the entry of the elevator enemy's leaving ride (`$A3:9579`) and arriving ride
  (`$A3:95BC`, also reached through `$A3:95B9`) the platform's y moves another 1.5 px, in the
  direction the game's step goes (init parameter 1, nonzero for an elevator that leaves upward).
  The game's step, its stop test and its placing of Samus follow; on arrival the test snaps the
  platform to its stop, so the extra step cannot overshoot it.
- **Wait.** At the entry of `$82:E19F`, which counts down the downward elevator's 48-frame wait
  (`$7E:092F`), the timer drops once more unless it is zero, so the wait takes 24 frames and
  ends at `$FFFF` as it does without the mod.

Check: from Crateria's Green Brinstar Elevator Room down to Green Brinstar Main Shaft and back
up. The ride out takes 57 frames without the mod and 29 with it, the wait 48 and 24, the ride in
455 and 228; back up, the ride out 459 and 230, the ride in 105 and 53. Once the platform stops,
Samus and the platform are at the same pixel; the picture after the ride back up is identical,
and after the ride down only the animated lights on the elevator base differ.

## Fast item pickups (on unless `--faithful`)

`FastItems` (`src/mods/fast_items.*`, scope `fast-items`; plan `docs/plans/0018-fast-item-pickup.md`).
An item's message box holds the game for 360 frames in `Handle_MessageBox_Interaction`'s wait
(`$85:8493`, X from `$0168`; every other box waits 10 frames) and then waits for any button
(`$85:84A3`). The override at the wait shortens an item's to 120 frames and ends it on the frame the
confirm button is pressed (the pad's A, the keyboard's Z; a button held into the pickup counts only
once let go); the one at the input loop returns at once for an item's box. The box opens and closes
as the game draws it, and the fanfare plays on into the room until the room's music returns as the
pickup queued it (`Play_Room_Music_Track_After_A_Frames`, 360 frames). Leaving the room does not wait for it: a door
holds until the music queue is empty (`$82:E664`), so `FastItems` lets it go on, the new room's track
queued behind the fanfare; where the new room needs other music data, whose upload has to happen
inside the door, the fanfare ends there instead (issue 0022).

Check: First Missile Room (`$A107`), shooting the Chozo orb and jumping into the missile (frame
about 4565): vanilla holds the box until a button after frame 5340 (closed at 5410 by a press at
5400); with the mod it closes by itself by frame 4710, and A pressed at 4620 closes it by 4640. The
missile count is 5 each way.

## Fast save (`--fast-save`)

`--fast-save` (`SCHMIDT_FAST_SAVE`, scope `fast-save`, refused with `--faithful`), `FastSave`
(`src/mods/fast_save.*`). After "Would you like to save?" the station PLM (`$84:AFE8`) saves to
SRAM, then flashes for 21 passes of 8 frames (count set at `$84:AFF7`) before "save completed";
the electricity projectile it spawns (`$86:E683`) runs 20 such passes. Two overrides at the RTS
of the timer-setting instructions (`$84:8759` for PLMs, `$86:81DD` for projectiles) recognise
those two counts by Y and set 3 and 2 passes. The save routine and both message boxes are
untouched.

Check: Crateria Save Room, A on "yes", a key on "save completed" 42 frames after it opens.
Samus is locked from the A press for 249 frames without the mod and 105 with it. The battery
save is byte-identical, and every frame after control returns is identical to the unmodded run
144 frames later.

## Modern controls (`modern-controls`)

The F2 options menu's Controls row (classic, modern) and Always dash row (off, on), saved in
`settings.json` as `controls` and `always_dash`; off in faithful mode. Plan
`docs/plans/0009-modern-controls.md`. The classic layout is the SNES pad by position.

`ModernControls` (`src/mods/modern_controls.*`) turns the gamepad into controller-1 buttons
through the game's own bindings (`ShotBinding`, `JumpBinding`, `DashBinding` at `$7E:09B2`), so
a remapped game keeps its meaning; a binding word is in the auto-joypad register's bit order
(`snesport::ButtonsFromJoypadWord`). The d-pad, shoulders (aim), Start and Back pass through.

| Pad | Gameplay | Menus |
|---|---|---|
| A | jump | jump binding (confirm) |
| B | dash; with always dash, grapple and fire | dash binding (back) |
| X | fire | shot binding |
| Y | x-ray scope (x-ray selected, dash held) | item cancel binding |
| RT + X | missile; power bomb in morph ball | |
| RT + Y | super missile | |
| RT + B | grapple | |

While the right trigger is held, every chord item Samus has (missiles, or power bombs in morph
ball, super missiles, and grapple unless always dash gives it B alone) is green on the HUD, not only
the one fired (`ModernControls::OnHudHighlight` at `$80:9CA4`, after the game's highlighter; plan
`docs/plans/0016-chord-hud.md`). The overlay HUD splits the items in two groups: those a button
picks alone (x-ray Y; grapple B with always dash), then the chord items led by an RT glyph, each
item labelled with its face button in Xbox-style glyphs drawn here (`src/ui/pad_glyphs.*`). Held,
the RT glyph turns green; the labels of the group that does not pick its item now are faded.

Always dash holds the dash binding through gameplay (`ModernControls::Hold`, added after the
menus' held-button suppression, which would drop a button held forever). The chord's item stays selected while RT is
held and goes back to the beam on release. Menus are any game state outside main gameplay.

The item reaches the game through `HandleSwitchingHUDSelection` (`$90:C4B5`), which runs before
the projectiles each gameplay frame. An override at `.readButtons` (`$90:C4BD`) skips the Select
and item cancel reads: an item already selected jumps to `.itemSelectEnd` (`$C519`); another goes
to `.itemCancelEnd` (`$C4EC`) with A the item and `DP_Temp16` 0, so the game's own switch runs
(the selection box, grapple and x-ray setup). An item Samus lacks or has no ammo for
(`guest::CanSwitchTo`) is the beam instead. Morph ball is any movement type whose HUD handler is
`HUDSelectionHandler_MorphBall` (`guest::InMorphBall`).

Check: `tools/capture.py` with `pad` lines (`src/session/input_script.h`, played on an SDL virtual
pad by `src/session/scripted_pad.*`) after "equip
everything", with `{"controls": "modern"}` in the `--save-dir`'s `settings.json`: `SelectedHUDItem`
(`$7E:09D2`) and the ammo counts per frame, and the HUD's selection box in the frames.

## Wide rooms (`--wide-rooms`)

Dropped as a player feature (2026-12-16: the user no longer wants wider rooms; the map is vanilla).
The code and designs stay, hidden: no options row and no saved setting (an old `wide_rooms` key in
`settings.json` is ignored), only `--wide-rooms on|off` (`SCHMIDT_WIDE_ROOMS`) for development, off
where unset and refused with `--faithful`. Shown: replaying the Parlor test from a save whose
settings still say `"wide_rooms": true`, the default run's frames equal `--wide-rooms off`'s byte
for byte, and `--wide-rooms on` differs. Only rooms with a hand-made design are widened, today
Parlor and Alcatraz and Climb; every other room is vanilla
(`docs/plans/0003-wider-rooms.md`, `0012`, `0014-hand-crafted-wide-rooms.md`, `0015`).

The machine always runs the player's ROM byte for byte. `WideRooms::Widen` (`src/mods/wide_rooms.*`)
reads the ROM's room data and plans each widened room (`WideRoomPlan`, `src/mods/wide_room_plan.h`:
its `WideRoomLayout`, decompressed level data, scroll tables, door code and the positions code
carries). `WideRoomLoader` (`src/mods/wide_room_loader.*`, scope `wide-rooms`) hands the plan to
the game where its code reads the room. `WideRoomPlans` (`src/mods/wide_room_plans.*`) holds the
plan in force and one queued by an option change; the queued plan takes force at
`Load_Room_Header` (`$82:DE6F`), which both room loaders call first. A change in the options menu
therefore widens from the next room loaded (door, warp or load), and the room on screen keeps its
size. Door headers and load stations, read before that header, use the queued plan. The
autosave records whether its room loaded with wide rooms and puts that back in force on resume,
queueing the chosen one.

**Layout.** A widened screen becomes two screens of data on its own screen row
(`WideRoomLayout`), so the map from a room position to its widened one depends on the row.
Layer 1, BTS and the custom background are decompressed (`src/rom/lz.*`, the format of
`$80:B119`) and laid out wide: each insert repeats one interior column after itself, and the
columns after it move right, so the edge columns (wall, door shell, breakable wall) end up at the
new edges. A screen gaining less than a screen keeps its two screens: the blocks past its new
right wall repeat that wall (a design paints them, Parlor's as rock) and the camera stops at the
wall. Screens right of a widened one on its row move one screen right. Every row is as wide as the widest; a row that
widens fewer screens ends in filler repeating its right wall, red in every scroll table (a preset
table, pointer below `$8000`, is then planned out: green, the bottom row the pointer + 1, as
`$82:E88D` fills it), so it is never shown. A design widens a screen column on every row, or on a
range of rows: a section.

**Designed rooms.** A room with a design in `src/mods/wide_room_designs/` (one `.txt` per room,
embedded at build time by `cmake/embed_designs.cmake`, parsed at start by `WideRoomDesign`,
`src/mods/wide_room_design.*`) is widened as the design says: its screens, their inserts, the
blocks over them and the scrolls of the widened screens. Lines, `#` to a comment's end, numbers
decimal or `$` hex:

- `room $96BA`: the room header.
- `widen <screen column>[:<first row>[-<last row>]] <column> <copies> [<column> <copies>...]`: the
  screen column's screens on those rows (every row without them) each become two screens, each
  listed interior column (0-15, left to right) followed by its copies. A screen gains 16 blocks
  or fewer. A screen is widened once.
- `fill <state> <x> <y> <width> <height> <block> <bts>`: layer 1 and BTS of a rectangle.
- `copy <state> <from x> <from y> <width> <height> <to x> <to y>`: every plane of a rectangle,
  read before it is written.
- `scroll <state> <screen x> <screen y> <value>`: a widened screen's scroll (0 red, 1 blue,
  2 green) in the state's table, for a screen a 16:9 view sees that the 4:3 one never did. Scroll
  PLMs and door code that later store into it still do.

Edits run in file order on the widened level data, in blocks of the widened room. `<state>` is
the index in the room's state list, or `*` for every state; states that share level data take
the first one's edits and scrolls. A design whose room the code checks refuse, or whose PLMs or enemies a
room left vanilla shares, stops the start with the file named. Design from the warp scan's
`room_<n>.png` (a room drawn whole) with and without `--wide-rooms`. Adding or removing a design
file re-embeds at the next build.

**Tile roles.** New ground, walls and slopes are built from the blocks the vanilla rooms of the
same tileset use in that role, so they look made by the game's designers. `tools/tile_roles.py`
reads every room's level data from the ROM and writes `docs/tilesets/`: per tileset, each block
word (with its BTS for a slope) and what it is used as, from the sides it shows to open space
(ground faces up, a ceiling down, a wall face sideways, fill none, a ledge's ends two ways), with a
palette of the most used block per role and a vanilla example position. A wide ground is a ground
block row over fill (Crateria cave: `$810F` over `$8111`, ends `$8100`/`$850D`), met by a
wall through a slope pair (`$110E` BTS `$12`, `$110F` BTS `$13`). Given a warp scan
(`--scan`, default `scratch/vanilla-on`) it also cuts each block's picture from the scanned
rooms into `scratch/tilesets/` (game graphics, never committed).

`WideRoomLoader`'s overrides, each a no-op in a room the plan in force leaves native:

- **Width.** `Load_Room_Header` stores the header's width (`$82:DEA1`) as the widened one.
- **Level data.** `Decompression_VariableDestination` (`$80:B119`) to `$7F:0000` from the
  state's level data pointer writes the planned data and returns.
- **Scroll table.** Both loaders' copies into `Scrolls` (`$82:EB20`, and its twin in
  `Load_Level_Scroll_and_CRE_Data`) write the planned table, a widened screen in both halves.
- **Scroll PLMs.** The list loops of `$B703` and `$B707` (`$84:8B55`, (screen, value) pairs ended
  by bit 7) write each value to every index of the screen.
- **Door code on the way in** that only stores immediates into `Scrolls` (`WideRoomCode`,
  `src/mods/wide_room_code.*`): at `Execute_Door_ASM`'s jump (`$8F:E8B7`) the widened stores are
  written and the code is skipped, going on to its Samus command tail (`LDA #n; JSL $90:F084;
  RTS`, Oasis's entry from Toilet Bowl unlocks her) or returning.
- **Positions.**
  - A room PLM's and a door cap's block x (`$84:8495`, `$82:E933`) and an enemy's population x
    on load and respawn (`$A0:8B31`, `$86:F286`) move by the block map on the row of the y in the
    same entry, which X points at (`PLMPopulations_Y`, `DoorHeaders_doorcapYBlocks`,
    `EnemyPopulations_YPosition`).
  - A door's screen x (`$82:DE3C`, `RoomPointer` already the new room) becomes the widened
    screen on the door's screen row (`DoorHeaders_YScreen`), its right wall's screen for a right-wall
    door of a widened screen.
  - A load station (`$80:C49C`, after `LoadFromLoadStation` placed Samus and the camera) puts
    Samus at her old x through the block map on her row, with the camera as far left of her as
    before, kept inside the row.
  - Positions the game's code carries instead of room data, planned per room: the block x of a
    `Spawn_Hardcoded_PLM` call in room setup code (`$84:840F`, the byte after the caller's
    `JSL`; Bomb Torizo Room's escape setup `$8F:91B2` spawns the critters escape block in the
    right wall), and the start x an enemy's initialisation reads from a table, ignoring the
    population: Bomb Torizo (`$AA:C8E0`, table `$AA:C95F` by area) and the escape etecoons
    (`$B3:E6FC`, table `$B3:E718` by parameter 1). Each takes its row from the y beside it (the
    byte after the PLM's x, the y table at the same index). A position in code serves one room.

Room setup and main code is accepted when it is empty, made of those PLM spawns, or one of the
routines known to read no room position: the scrolling sky ocean HDMA and tilemap rows
(`$8F:91CE`, `$8F:C11B`, which the 8-screen-wide ocean rooms also run) and the escape's
explosions on random tiles in view with an earthquake (`$8F:C124`).

**Where a widened screen ends.** Below a whole screen gained, the data runs past the screen's right
wall (`WideRoomLayout::RightWall`), so `WideRoomBounds` (`src/mods/wide_room_bounds.*`, scope `wide-rooms`)
and the loader tell the game's code:

- the camera clamp, at the exits of `HandleScrollZones_HorizontalAutoscrolling`,
  `_ScrollingRight` and `_ScrollingLeft` (`$80:A63E`, `$80:A6B8`, `$80:A72E`), which clamp to
  `(RoomWidthScrolls - 1) * 256`: on any row in view, a camera whose right edge would end past a
  widened screen's right wall and inside its two screens stops with that wall at the screen's right
  edge (`WideRoomLayout::CameraX`);
- a door's camera, the loader's door screen x above: a right-wall door of a widened screen puts the
  camera with that wall at its right edge; a load station's camera is kept the same way;
- the PLM tilemap draw (`DrawPLM` `$84:8E6A`, `Calculate_PLMDrawTilemap_VRAMDestination`
  `$84:91E7`), which puts block x in tilemap column `x mod 32` and flips screens by
  `BG1XOffset` bit 8, whole only while every door camera sits on a screen boundary. A door camera
  short of one leaves the offset off a boundary in every room after it, so the draw is handed
  `x + (BG1XOffset >> 4 & $F)`, the column the scroll's own draw puts that block in. Without it a
  door cap, its opening or the save capsule lands blocks away from its place;
- the margin matte (`RoomMargins`), which ends the room at its widest row's content (`Edge`).

Samus through a horizontal door is `DoorView`'s (`src/mods/door_view.*`, scope `door-view`, on
unless `--faithful`): `DoorTransitionFunction_PlaceSamus_LoadTiles` (`$82:E3C5`) puts her at
`x & $FF` past the new camera, her x within the old screen, which is her place in the view only
while the camera sits on a screen boundary, as at every original door. On entry to
`DoorTransitionScrollingSetup` (`$80:AD30`, before the camera moves) her x loses the camera's
offset (`Layer1XPosition & $FF`), nothing on a boundary. Floor, ceiling
and elevator doors keep the game's rule, their x carried within the screen column.

Vanilla check: before any design shipped, a warp scan with `--wide-rooms` equaled one without it,
frame and whole-room picture, room by room (rooms 0-30 at 348, 2026-12-08); rooms without a design
are untouched. Designs check (2026-12-08, 348): Parlor and Climb warp in and draw whole with no
defect reported, and the Parlor drop (corridor, the cave below it, the shaft's top, the fall through
its new middle to the floor) plays at 16:9 without side matte. Doors into and out of the designed
rooms, load stations and the escape states are still to walk.

**Enemy BG2 upload.** `LoadEnemies` (`$A0:8A1E`) resets `EnemyBG2TilemapSize` but not
`RequestEnemyBG2TilemapTransferFlag` (`$0E1E`). A boss that draws into BG2 (Crocomire, Kraid,
Draygon, Ridley) leaves the request pending through the door. On the next room's first enemy
frame, `$A0:9726` then copies the reused `$7E:2000` buffer over BG2 `$4800-$4BFF`, the left half
of the library background. A one-screen room never scrolls layer 2 into that half; a widened room
does. So loading a widened room's enemies clears the request at `$A0:8A4F` (the loader). Check: Crocomire's Room, then Hi Jump Boots Room through the debug warp with
`--wide-rooms 8`. The frame's VRAM dump (`frame_<n>.vram`) holds the library tilemap at `$4800`
(`$19E2...` on row 10), not CHR, and the room shows rock to its left edge.

**Map.** The map keeps a widened room at its one-tile size. `WideRoomMap`
(`src/mods/wide_room_map.*`, scope `wide-rooms`) swaps the original screen column of the new
one on Samus's screen row (`WideRoomLayout::MapColumn`) into A where the game has just turned
Samus's x into a screen column, before adding the room's map x (`ADC $07A1`): the minimap
(`$90:A94A`), the pause map's Samus icon (`$82:B9D8`) and the pause and file-select map scrolling
(`$82:9E44`, `$82:9047`). Check: Crateria Save Room with `--wide-rooms 8`, in either half; the
minimap and the pause map show only the save room's tile, with Samus on it.

Check: F1, Brinstar, room 18 (Green Brinstar Beetom Room `$9FE5`) with `--view-width 348
--wide-rooms 8`. Samus enters at the right door, which is now at x 496. The camera scrolls from 256
to 0 as she walks left, past the centred pit and the Beetoms, to the left door at the new edge.
Shooting either door leads to its neighbour (Etecoon Energy Tank Room `$A011`, Green Brinstar
Main Shaft `$9AD9`), and walking back in through the left door works too. In the Brinstar
Reserve Tank Room (`$9C07`, 2x1 with screen 1 hidden), the game loads a room 48 blocks wide.
`Scrolls` reads blue, blue, red, so the matte keeps the hidden screen black. The scroll PLM is
at block (30,11).

A scroll PLM opening a hidden screen in play: Construction Zone (`$9F11`, 1x2, the lower screen
hidden), F1, Brinstar, room 15. Samus enters through the left door, jumps onto the row-8 ledge
and shoots down through the shot-block floor. The scroll PLM at (4,11) then fires and the camera
scrolls down into the lower screen. Without the mod, at 4:3 and at 16:9, `Scrolls` goes from
[1,0] to [2,1] at frame 4150. With `--wide-rooms 8` (room 32 blocks wide), the same moves 128 px
further right fire the moved PLM: `Scrolls` goes from [1,1,0,0] to [2,2,1,1] at frame 4190, both
halves of each widened screen. The camera reaches y 213 in all four runs, and the frames show the
lower screen widened.

A sideways reveal into the 16:9 margin: Brinstar Reserve Tank Room, equip everything, then F1,
Brinstar, room 4. Samus walks right off the ledge, morphs and rolls into the tunnel under the
Chozo platform. Without the mod, `Scrolls` goes from [1,0] to [1,1] between frames 4120 and
4140. The right margin is black before; after, the hidden reserve tank screen opens into it and
the camera follows. With `--wide-rooms 8` the room reads as a longer corridor with one Chozo. The
camera stops at 256 until `Scrolls` goes from [1,1,0] to [1,1,1] (frames 4200 to 4220), and the
hidden screen then opens into the margin the same way.
