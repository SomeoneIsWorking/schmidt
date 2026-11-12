# Mods

Title-owned changes to the game, made on purpose (`src/mods/`): native overrides, and one ROM
data transform (wide rooms). Each registers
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
released (`Input::SuppressHeld`). The menu is off in faithful mode.

`RoomWarp` (`src/mods/room_warp.*`) does what a door block collision does (`$94:938B`), on the next
frame in game state 8 (`$82:8B44`): Samus's low position bytes are set to where touching that door
leaves her (the transition keeps them), then `DoorPointer` = the entry door,
`DoorTransitionFunction` = `$E17D`, game state 9. Samus's frame handlers (`$0A42/$0A44`) get the
pair `SamusCode_01_UnlockSamus` (`$90:F117`) sets, `$E695/$E725`, so a warp from the Ceres start
(`SamusCode_08` locks her) leaves her free to move. Two fix-ups for doors that do not normally
lead there:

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
judged by looking at the sheets.

## Wide rooms (`--wide-rooms`)

`WideRooms` (`src/mods/wide_rooms.*`, `SCHMIDTH_WIDE_ROOMS`, refused with `--faithful`) rewrites
the room data in the ROM image before `Machine::LoadRom`, never the file. The game's code is
unchanged (`docs/plans/0003-wider-rooms.md`). Each 1x1 room becomes 2x1:

- **Level data.** Layer 1, BTS and the custom background are decompressed (`src/rom/lz.*`,
  the format of `$80:B119`). Each row keeps its two edge columns (door and door shell) at the new
  edges, centres the original interior 8 blocks in, and repeats the first interior column on
  each side out to the walls. The result is recompressed into the fourth megabyte the image is
  expanded to (banks `$E0-$FF`).
- **Room header and scroll table.** The header's width becomes 2. A scroll table is copied to
  two screens in bank `$8F`'s free space from `$E99A`.
- **Positions.**
  - PLMs: block x + 8, edge columns + 16 on the right.
  - Enemy population: the same shift, in pixels.
  - Door entries through the right wall: screen x 1, cap x + 16.

A room is left native, and reported once at load with its reason, when:

- it has a door in the floor or ceiling, or an elevator (Samus's x carries through those);
- door code runs on the way in, or room setup or main code is not an RTS;
- it has scroll PLMs (`$B703`, `$B707`, `$B6FF`), which index the scroll table by screen, or a
  save station, whose load point lives in the load-station table;
- its PLM or enemy list is shared with a native room.

The report reads: widened 39 of 70 one-screen rooms.

The pause map and the minimap still hold the room as one tile, so the screen to its right is
marked explored.

Check: F1, Brinstar, room 18 (Green Brinstar Beetom Room `$9FE5`) with `--aspect 16:9
--wide-rooms`. Samus enters at the right door, which is now at x 496. The camera scrolls from 256
to 0 as she walks left, past the centred pit and the Beetoms, to the left door at the new edge.
Shooting either door leads to its neighbour (Etecoon Energy Tank Room `$A011`, Green Brinstar
Main Shaft `$9AD9`), and walking back in through the left door works too.
