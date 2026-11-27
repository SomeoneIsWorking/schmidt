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
touching that door leaves her (the transition keeps them). Setting them in game state 8 is too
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
stops if gameplay does not come back at all. `tools/warp_scan.py` boots a new game
(`tools/inputs/new-game.txt`), runs the scan hidden and unpaced, prints the report and writes
4x4 contact sheets of the judged frames with `rooms.txt` naming each cell; garbage tiles are
judged by looking at the sheets. `--wide-rooms` scans with the wide rooms mod on; each capture also writes
`frame_<n>.vram`, the PPU's VRAM, and `frame_<n>.cgram`, its palette, next to its WRAM and DSP dumps.
Each judged room is also drawn whole as `room_<n>.png` (`RoomPicture`, `src/widescreen/room_picture.*`):
its custom background, layer 1 over it, screens the scroll table hides at that frame darkened, the
room's matte grey and screen edges marked, for designing wide rooms (plan 0014).

## Fast doors (`--fast-doors`)

`--fast-doors` (`SCHMIDT_FAST_DOORS`, scope `fast-doors`, refused with `--faithful`), `FastDoors`
(`src/mods/fast_doors.*`). Two native overrides; every step they take is the game's own, so the
transition ends in the same state:

- **Fades.** `Advance_GradualColorChange_ofAllPalettes` (`$82:DA02`) in game state `$0B` runs
  natively, two steps a call. It follows the guest's recurrence exactly (`$82:DA4A`/`$82:DAA6`:
  8.8 fixed point, the hardware divide, DP `$12`/`$14` left as the guest leaves them) and keeps
  the reset call that ends a fade. In the guest each step recomputes 256 colours and takes about
  three frames, so a fade drops from 40 frames to 8.
- **Scroll.** At `DoorTransitionScrolling`'s RTL (`$80:AE75`, run from the IRQ) the pass jumps
  back to `$80:AE4E` once, so each frame scrolls two 4-pixel steps. The first pass, which draws
  the new room's edge row on vertical doors, is never repeated, and neither is the finishing one.
  The scroll then waits on the tile loads in `$82:E3C0` (38 frames).

Check: the debug warp into Brinstar Reserve Tank Room (a horizontal door) takes 164 frames from
game state 9 to 8 without the mod and 82 with it, and into Crocomire's Room (a downward door) 225
and 140, and into Spore Spawn Room (an upward door) 208 and 132. The first gameplay frame has the
same palettes, Samus position and layer positions. Its picture is identical for the horizontal
and upward doors; for the downward door only the animated lava differs, since fewer frames have
passed.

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

Check: `tools/capture.py` with `pad` lines (`src/session/input_script.h`) after "equip
everything", with `{"controls": "modern"}` in the `--save-dir`'s `settings.json`: `SelectedHUDItem`
(`$7E:09D2`) and the ammo counts per frame, and the HUD's selection box in the frames.

## Wide rooms (`--wide-rooms`)

An optional mod, off unless asked for and refused with `--faithful`. The options menu's Wide
rooms row turns it on or off, saved as `wide_rooms` (`true` or `false`); `--wide-rooms on|off`
(`SCHMIDT_WIDE_ROOMS`) sets it for a run. A widened screen gains 3 blocks on each side
(`kWideRoomBlocksPerSide`), the 46 columns a 16:9 view adds a side in whole blocks
(`docs/plans/0003-wider-rooms.md`, `0012`, `0014-hand-crafted-wide-rooms.md`).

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

**Which screens.** A screen column is widened when, in every room state, each screen in it the
scroll table shows is red to its left and right, so the camera never scrolls sideways out of the
column until a scroll PLM or door opens a neighbour. Every room one screen wide qualifies, 1x1
rooms and shafts like Red Tower alike, and so do rooms like the Brinstar Reserve Tank Room. Each
widened column becomes two screens over its whole height, one seam for every screen in it
(`Layout`):

- **Level data.** Layer 1, BTS and the custom background are decompressed (`src/rom/lz.*`,
  the format of `$80:B119`) and laid out wide. A widened screen repeats one interior column, its
  seam, 6 more times; the columns after it move right, so the two edge columns (wall, door shell,
  breakable wall) end up at the new edges. The seam is the interior column, not one of the two at
  each edge, that differs from the column to its right in the fewest blocks over layer 1, BTS and
  the custom background in every state, so its copies read as the room going on; a tie goes to
  the column nearest the centre. A column with a door block is never repeated.
  The seam is also right of every floor, ceiling and elevator door block in its screen: Samus's
  x carries through those doors, so they and the elevator keep their x in the screen's left half.
  The widened screen is two screens of data; the blocks past its new right wall repeat that wall
  and are never shown, so only a room's last screen column may be widened. Columns right of a widened screen move one screen per widened column.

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
    on load and respawn (`$A0:8B31`, `$86:F286`) move by the block map.
  - A door's screen x (`$82:DE3C`, `RoomPointer` already the new room) becomes the widened
    screen, the right half for a right-wall door of a widened screen.
  - A load station (`$80:C49C`, after `LoadFromLoadStation` placed Samus and the camera) puts
    Samus at her old x through the block map, with the camera as far left of her as before,
    kept inside the room.
  - Positions the game's code carries instead of room data, planned per room: the block x of a
    `Spawn_Hardcoded_PLM` call in room setup code (`$84:840F`, the byte after the caller's
    `JSL`; Bomb Torizo Room's escape setup `$8F:91B2` spawns the critters escape block in the
    right wall), and the start x an enemy's initialisation reads from a table, ignoring the
    population: Bomb Torizo (`$AA:C8E0`, table `$AA:C95F` by area) and the escape etecoons
    (`$B3:E6FC`, table `$B3:E718` by parameter 1). A position in code serves one room.

Room setup and main code is accepted when it is empty, made of those PLM spawns, or one of the
routines known to read no room position: the scrolling sky ocean HDMA and tilemap rows
(`$8F:91CE`, `$8F:C11B`, which the 8-screen-wide ocean rooms also run) and the escape's
explosions on random tiles in view with an earthquake (`$8F:C124`).

**Where the room ends.** Below a whole screen the room's data is wider than the room
(`WideRoomLayout::Edge`), so `WideRoomBounds` (`src/mods/wide_room_bounds.*`, scope `wide-rooms`)
and the loader tell the game's code:

- the camera clamp, at the exits of `HandleScrollZones_HorizontalAutoscrolling`,
  `_ScrollingRight` and `_ScrollingLeft` (`$80:A63E`, `$80:A6B8`, `$80:A72E`), which clamp to
  `(RoomWidthScrolls - 1) * 256`: the camera stops with the room's last column at the screen's
  right edge;
- a door's camera, the loader's door screen x above: no further right than that;
- the PLM tilemap draw (`DrawPLM` `$84:8E6A`, `Calculate_PLMDrawTilemap_VRAMDestination`
  `$84:91E7`), which puts block x in tilemap column `x mod 32` and flips screens by
  `BG1XOffset` bit 8, whole only while every door camera sits on a screen boundary. A door camera
  short of one leaves the offset off a boundary in every room after it, so the draw is handed
  `x + (BG1XOffset >> 4 & $F)`, the column the scroll's own draw puts that block in. Without it a
  door cap, its opening or the save capsule lands blocks away from its place;
- the margin matte (`RoomMargins`), which ends the room at the same width.

Samus through a horizontal door is `DoorView`'s (`src/mods/door_view.*`, scope `door-view`, on
unless `--faithful`): `DoorTransitionFunction_PlaceSamus_LoadTiles` (`$82:E3C5`) puts her at
`x & $FF` past the new camera, her x within the old screen, which is her place in the view only
while the camera sits on a screen boundary, as at every original door. On entry to
`DoorTransitionScrollingSetup` (`$80:AD30`, before the camera moves) her x loses the camera's
offset (`Layer1XPosition & $FF`), nothing on a boundary. The debug warp puts her that far into the
camera's view too, so a warp taken with the camera mid-scroll lands her at the door. Floor, ceiling
and elevator doors keep the game's rule, their x carried within the screen column.

A room is left native, and reported once at load with its reason, when:

- a floor, ceiling or elevator door is right of every interior column of a widened screen;
- door code on the way in does more than store scrolls and end in a Samus command, or room
  setup or main code is not known to read no room position;
- its PLM or enemy list is shared with a native room;
- it would have more than the 50 screens `Scrolls` holds;
- below 8 blocks a side, a screen lies right of the widened one (Brinstar Reserve Tank Room
  `$9C07` and four more at 2 blocks).

At 8 blocks a side the report reads: widened 119 of 130 rooms with a column the camera never
leaves sideways. Left native: Toilet Bowl `$D408` and Ceres Elevator Room `$DF45` for door code;
`$9AD9`, `$9D19` and `$CAF6`, past the 50 screens `Scrolls` holds once widened; and for room
code Ridley's Room `$B32E`, Tourian First Room `$DAAE`, Tourian Escape Room 2 `$DE7A`, Magnet
Stairs Room `$DFD7` and the two below, boss arenas laid out by absolute positions in code.

Shaft check (`--wide-rooms 8 --view-width 348`): the debug warp into Red Tower (Brinstar, room
20) enters by its right door; walking left, the camera scrolls a whole screen of widened floor
and stops at the left wall. The level data in WRAM (`$7F:0002`, 32 blocks by 160) has both walls
at the new edges, the doors on them and each platform stretched across the seam. Statues Room
`$A66A`: the statues are enemy projectiles placed by immediates and the eye table `$86:B90E`
(x `$68-$9E`; the base decoration is a sprite about 120 px wide), drawn over level data the
seam would split. Ceres Ridley's Room `$E0B5`: Ridley's flight is
bounded by x `$28-$E0` and steered to fixed points in bank `$A6`, and the getaway turns the room
into mode 7 with a fixed origin.

Amount check (`--wide-rooms 2 --view-width 348`, middle and `--wide-rooms-at edges`): Homing
Geemer Room walks to the right door, which opens to a shot and leads to the next room; jumping
back up and shooting its left door brings Samus in beside the widened room's right door with the
camera at the new right wall and black past it; she walks to the left door with the camera
stopping at the left wall. In the middle the ladders are 4 blocks further apart; at the edges they
keep their spacing and each door is 2 blocks further out.

Room code check (`--wide-rooms 8 --view-width 348`): Homing Geemer Room (F1, Crateria, room 17)
walks from the left door to the right one, the two ladders and the Geemer where the native room
has them, one screen apart. Bomb Torizo Room (room 21): the statue stands at the new right wall,
and shooting the orb and taking the bombs wakes Bomb Torizo there (enemy 0 at x 475, 219
native). In its escape state (a slot A save with event `$0E` set, then the same warp) the escape
block crumbles at row 10 of the new right wall, with the waiting etecoon beside it at x 488 (232
native). Oasis (Maridia 27), entered by falling from Toilet Bowl (Maridia 24): `Scrolls` reads
2,2,2,2 for its two widened screens and Samus's handlers are `$E695/$E725`, unlocked.

Switch check: a new game with wide rooms off; in Ceres, F2, Wide rooms to +8, close, then F1,
Crateria, the Bomb Torizo Room. The log reads "8 blocks a side in force from this room" at the
warp; the room loads two screens wide (`RoomWidthScrolls` 2) with the statue at the new right wall
(enemy 0 at x 475). The same run without the option change loads it one screen wide (x 219).

Override check: `tools/warp_scan.py <name> --wide-rooms 8 --view-width 348` against a scan of the
ROM-rewriting build it replaced: every one of the 261 rooms loads with the same size, layer 1,
BTS, `Scrolls`, PLMs, enemies and camera in WRAM.

Elevator check: Green Brinstar Elevator Room `$9938` with `--wide-rooms 8`; walk onto the elevator
at x 128, ride down to Green Brinstar Main Shaft and back up. Samus arrives on the platform at x
128 with the camera at 0, the added screen to the right.

Floor door check: `tools/warp_scan.py <name> --wide-rooms 8 --rooms 226-226` enters Plasma Beach
Quicksand Room `$D86E` down through door `$A624`; the arrival frame is pixel-identical to the
native room, the shaft's right wall solid with no repeated edge.

Save rooms check: Kraid's side save room (`$A734`, Brinstar room 37) with `--wide-rooms 8`. Its
station moves one screen right; save there, then load slot A from the file select. Samus loads in
the station's capsule at x 384 with the camera at 256.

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
one (`WideRoomLayout::MapColumn`) into A where the game has just turned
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
