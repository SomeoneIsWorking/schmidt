# Widescreen

The F2 options menu (right stick button on a gamepad) holds the view; the rooms stay vanilla (the
wide rooms mod in `docs/mods.md` is dropped, kept only behind a development flag):

- **View width**: the columns of the room shown, 256 (the console), 298, 348 and 456 (16:9 under the
  overlay HUD, 16:9 with the game's HUD, 21:9, at 8:7 pixels). The view stops at the room's edge
  (below, view shift); where the room is narrower than the view the rest is matte black.
- **View height**: the playfield lines shown under the overlay HUD, 192 (the console), 240, 288 and
  336, so the picture zooms out (below, zoomed out). With the game's strip the playfield stays 192.
- **HUD**: the game's strip above the playfield, or the overlay (below).
- **Fit**: fit, 25%, 50%, 75%, fill. The scale moves geometrically from the largest that shows the
  whole picture to the smallest that leaves no border, centred; what passes the window's edge is cut.
  Screens without the HUD split (title, file select, cinematics) never pass fit.

Each applies at once and is saved in `settings.json` beside the battery save
(`src/save/player_settings.*`). `--view-width`, `--view-height`, `--hud strip|overlay` and `--fit`
(`SCHMIDT_VIEW_WIDTH`, `SCHMIDT_VIEW_HEIGHT`, `SCHMIDT_HUD`, `SCHMIDT_FIT`) override the saved choice
for one run; `--faithful` refuses a width other than 256, a height other than 192 or the overlay and
ignores the saved choice. A new
window opens at the picture's shape, `--window WxH` sizes it, and F11 toggles fullscreen. Plans:
`docs/plans/0001-widescreen.md`, `docs/plans/0010-view-options.md`.

## What owns what

- snesport `Machine::SetMargins` / `CopyWideFrame` (the LakeSnes fork's `ppu_setMargins`): the core
  renders up to 128 extra columns on each side in a second pass. The native 256 columns, sprite
  limits and save states are untouched. Margin sprites are every sprite on the line, unlimited;
  window state in a margin is the nearest edge column's. Each margin background pixel asks the
  title's provider for its tilemap word.
- `src/widescreen/view_width.*`: the view widths, HUD placements and fit steps, the margin columns
  for a width (348 is 46 a side, 456 is 100) and the lines each HUD placement shows. Sprite x is 9 bits, so wider than 128 a
  side (32:9) waits for phase 3.
- `src/widescreen/room_margins.*` (`RoomMargins::Tile`), the provider:
  - the margins are empty unless the screen shows the room in RAM (`guest::ShowsRoom`): game
    states that run main gameplay (`$07`, `$08`, `$0C`, `$12`, `$1B`, `$2A`), `$09` and `$0A`, and
    the door transition (`$0B`) apart from the steps `$82:E2F7` to `$E3BF`, which load the next
    room under a faded-out screen. The fade-out draws the old room, the scroll and fade-in the
    new one; the margins fade with the shared palettes;
  - the matte (`RoomMatte`, `src/widescreen/room_matte.*`): a column whose layer-1 position is
    outside the room, or on a screen faded out of `Scrolls` (`$7E:CD20`, read live so a scroll PLM
    opening a screen shows it), is empty on every layer; at 16:9 the Brinstar Reserve Tank Room
    keeps its hidden right screen black; The column's
    position is the camera the frame is drawn with, latched before the frame runs as
    `DP_BG1XScroll - BG1XOffset` (and Y), which the NMI hands BG1; `Layer1XPosition` already holds
    the next frame's camera on the lower lines. Check: Pit Room `$975C` at 6 edges, running right
    into the last screen: the door side reaches the edge on every line of every frame;
  - the fades (plan 0015): `RoomMatte::Advance`, before each frame, moves each screen's opacity one
    of 12 steps toward the scroll table, so a screen the table shows or hides fades in or out over
    12 frames instead of cutting; a new room (`RoomPointer`) or a screen showing no room settles at
    once. `RoomMargins::Fade` then darkens the frame by `RoomMatte::Opacity` with the same latched
    camera: each margin pixel by its screen's opacity times a 16-pixel ramp on the shown side of an
    edge against a hidden screen or the room's end whose hidden side is in the view (hidden content
    never shows; an edge the view's own edge stops on ramps nothing, so the picture there runs to
    the frame's edge whether margin or game columns reach it,
    [0017](issues/0017-view-overshoots-where-camera-stops.md)), and the game's own
    columns only within 16 pixels of a view edge whose margin column beside it is matte, so the
    picture fades into the matte instead of being cut. The HUD lines and door transitions are left
    as they are. Check: Parlor and Alcatraz at 348, walking left along the corridor and dropping
    into the shaft (frames 4880-5000 of the scripted walk): the corridor's right margin fades out over
    12 frames as the scroll PLMs hide its screens, and beside the shaft both view edges ramp into
    black;
  - layer 1, and layer 2 when `Layer2ScrollX` bit 0 is clear, come from the room's level data
    (`$7F:0002`, `$7F:9602`) through the tile table at `$7E:A000`, as the game streams them;
  - a library background (bit 0 set) is whole in VRAM and is read from there;
  - BG3's HUD rows (VRAM `$5800-$587F`, the 32 HUD lines) are left out, and all of BG3 while a
    message box is up (gameplay BG3SC `$5B` set to `$58` by `$85:8175`; its box would repeat
    into the margins); the rest of its map (liquid, fog, the morph ball eye's overlay) is read from
    VRAM. Check: Morph Ball Room `$9E9F`
    at 348 with the eye's beam on: the margins keep the room's colours and only the beam is yellow;
    First Missile Room `$A107` picking up the missile: the box sits in the middle, the room beside it.
- `src/host/video_output.*` presents the wider frame at the same pixel shape, scaled from fit to
  fill in the window, and draws the overlay HUD inside the part of the window the picture covers;
  `frame_capture` writes the core frame whole.

## HUD overlay

Plan `docs/plans/0007-overlay-hud.md`. While the counter interrupts are on (`DP_IRQAutoJoy` bits
$30), every HUD interrupt command (`DP_IRQCmd` 4 and up) shows BG3's HUD alone on lines 0-31 and
hands over to the room at line $1F, in gameplay, door transitions and the pause screen, whose map
and buttons sit in the 192 lines below. So the playfield is those 192 lines (`guest::DrawsHudSplit`, `guest::kHudLines`). With the overlay
the picture is those 192 lines (`ShapedLines`, `LinesShown`), at any view width and fit; while the
game draws no HUD split (title, file select, cinematics, game over) the whole 224 lines show.

Over the playfield the overlay lays the game's own HUD pieces (`ui/hud_overlay.*`).
`game/hud_layout.*` draws the HUD as the game defines it, not from the rendered frame: the three
rows of 32 entries in `HUDTilemap` (`$7E:C608`), decoded as BG3 2bpp tiles
(`snesport::DrawTile2bpp`) from VRAM at the tile base in the `BG34NBA` shadow (`DP_BGTilesAddr`,
`$5E`), with their palettes from CGRAM, as the HUD interrupt sets the layer up (`$80:968B`: BG3
tilemap `$5A`, mode 1). Colour 0 and the blank tile `$0F` (solid colour 3, black) are backdrop. It
names the pieces from the same tilemap: the energy block (tanks, ENERGY and AUTO, columns 1-9),
each icon slot the game has drawn (missiles, supers, power bombs, grapple, x-ray: a slot holding a
tile other than `$0F`, the rule of `Write2x2TileIconToHUDTilemap`), and the minimap. Each piece is
trimmed to its drawn pixels; the minimap sits top right and the pieces flow left to right from the
top left, wrapping to a new row where the next would reach the minimap or the edge; the backdrop is
a translucent shade. So digits, counts, the selection box and the minimap are exactly the game's.

The options menu's HUD size (50-200% of the playfield's pixels) and HUD opacity (25-100%, the shade
with it) apply to the overlay, saved as `hud_size` and `hud_opacity`.

## View shift

`src/widescreen/view_shift.*` (`ViewShift::Next`) places the view around the game's 256 columns
before each frame (`snesport::Machine::SetMarginShift`); the game's camera is untouched. The span
the view may show is the run of screens in the camera's row of `Scrolls` (row from layer 1's y
plus `$80`, as the scroll handlers at `$80:A641`/`$80:A6BB` probe it) that are not red, grown out
from the camera's own screens and cut at the room's width (`WideRoomBounds`). The view slides by
up to the margin each way so neither edge passes the span; a span narrower than the view is
centred. The view follows the camera exactly within the same span, so running at a scroll stop
its edge stops on the span's edge (issue 0017: an ease that also chased the camera let it overshoot
11 columns and come back). When the span changes (a scroll PLM hides or opens screens, Samus drops
into a hidden column) the view eases there 2 columns a frame instead of jumping. The camera is the
one the frame is drawn with (`guest::DrawnCamera`, as the matte reads it). So at a door the view ends at the door and the margin on that side moves to the other.
Outside `guest::ShowsRoom` the shift is 0. Through a door (`guest::DoorStepOf`) the old room's
shift holds while the new room loads, then moves to the shift at the door's destination
(`DoorDestinationXPosition`/`YPosition`) in step with the camera's scroll there, so the door tube
crosses the view from edge to edge as it crosses the console's screen. Check: Crateria Save Room
at 348 with wide rooms 6 at the edges, through the right door into Parlor and Alcatraz: the tube
holds at the right edge while the room loads, slides to the left edge as the shift goes from 46 to
0, and the room fades in with the door at the view's left edge. The strip HUD stays centred: `VideoOutput` redraws the
HUD lines with the native columns from `margin + shift` at the centre. Captures record each frame's
margin and shift in `view.txt` (`frame_capture`).

## Zoomed out

Plan `docs/plans/0017-zoomed-out-view.md`, after Super Metroid: Rebirth's display. The game's
camera, enemy activation and everything else stay the cartridge's; the view shows more of the room
around them.

- snesport `Machine::SetExtraLines(above, below, anchor)` (the LakeSnes fork's
  `ppu_setExtraLines`): the core renders the extra lines in a second pass into their own buffers,
  `above` of them at screen lines 32 - above to 31 with line 32's state (anchored under the HUD
  split, so they stand in for the HUD's lines and the room above them), `below` from line 224 with
  the last line's. Every background pixel on them asks `RoomMargins::Tile`, so layer 1 and 2 come
  from the level data as in the margins. They draw no sprites: an enemy beyond the console's lines
  is not shown (the game culls them vertically anyway and does not run them there).
- `FrameGeometry` (`src/widescreen/view_width.*`): the presented frame is the core's wide frame
  with rows added above and below; `Session::ComposeFrame` lays the extra lines over it while the
  game draws its HUD split, and `frame_<n>.png` and `view.txt` (`<n> <margin> <shift> <above>
  <row>`) record it whole.
- `src/widescreen/line_shift.*` (`LineShift::Next`), the vertical `ViewShift`: half the extra lines
  above by default; fewer above or below so the view's top and bottom stop at the edge of the
  camera's column of shown screens and the room, centred where the span is shorter than the view;
  eased 2 lines a frame when the span changes; through a door the old place holds while the room
  loads, then moves to the destination's with the camera.
- The matte covers the extra lines as it does the margins (`RoomMargins::Fade`), the fades and
  edge ramps included.

### Secrets: the reach

`src/widescreen/room_reach.*` (`RoomReach`): beyond the game's own 256 columns and 192 lines, in the
margins and the extra lines alike, the view shows only what the camera could show from somewhere
Samus can now get to. From Samus's block it floods the room's passable blocks (air, slopes and
the air kinds, extensions followed); solid blocks, doors, spikes and every breakable block (shot,
bomb, crumble and speed, grapple) bound it. A block within 10 columns or 8 rows of the reach shows
(the camera keeps Samus near its middle); the rest fades to black over a block. It floods again
when the room changes, a block's type changes (a wall broken, a gate opened), or Samus leaves the
reach (a fall through crumble blocks); it is unknown, so not applied, through a door. Check:
Crocomire's room `$A98D` at 456 by 336 with the allowance cut to 2 blocks: the lava below the
solid floor and the rock above the ceiling fade out beyond the game's columns.

Cost: the extra lines and margins together raise a run's CPU time by about a third at 456 by 336
(5000 frames to Crocomire's room, 40 s user against 29 s at 192 lines, with other agents' load).

## Enemies in the margins

`src/widescreen/margin_enemies.*` (`MarginEnemies`, override scope `wide-view`, off with
`--faithful`) runs and draws enemies in the margins as the game does those on its screen. The game
culls them horizontally in two places, both testing `Layer1XPosition` to `+$100` widened by the
enemy's x radius: which enemies to process (`Determine_Which_Enemies_to_Process`, `$A0:8EB6`, the
check after `..notDeleted`) and whether an enemy is on screen (`CheckIfEnemyIsOnScreen`, `$A0:ADE7`,
which gates drawing and many AIs). The overrides make the same test against the view's columns
(the margins and shift the frame runs with) and continue at the game's own branch targets; the
vertical tests are unchanged. Past the game's own 256 columns an enemy counts only where the matte
(`RoomMatte`, `src/widescreen/room_matte.h`, the one test `RoomMargins` also uses) shows the room at
either end of its span in the view, so nothing is drawn or run over black. Check: Parlor and
Alcatraz `$92FD` at 8 middle, Samus at x 374 y 795: no wall crawlers in the black left margin. OAM x is 9 bits and the spritemap writers do not cull x, so the
margins' sprites reach the PPU as they are. At 256 columns the result is the game's. Since
enemies in the margins act, a wide run's game differs from a native one: a room can be reached
on a later frame and its enemies and Samus can differ.

## Position in the room

A line is drawn with the hardware scroll, which is the layer position plus `BG1XOffset` /
`BG1YOffset` (`BG2...` for layer 2). The provider subtracts the offset from the tilemap coordinate
the PPU used, so raster scroll effects carry into the margins. The camera variables may already
hold the next frame's position while the PPU draws, so they only pick which 1024-pixel repeat of the
tilemap the pixel is in.

## Not yet handled

The pause screen, menus and the death sequence show empty margins. Enemy projectiles, Samus's
projectiles, sprite objects and the AIs that test `CheckIfEnemyCenterIsOnScreen` still use the 4:3
view (phase 3).
Bosses drawn on BG2 (Crocomire, Mother Brain) are not yet special-cased (phase 3).

## Check

`tools/warp_scan.py <name> --view-width 348 --native <native scan>` (and `456`) warps to every room,
lays the wide frames out as contact sheets to look at, and reports any room whose native 512
columns (placed by `view.txt`) differ from the native scan's frame of the same room, line for line. A door crossing is checked with
`tools/capture.py` through a warp script (Homing Geemer Room to `$C98E` and back shows a margin
inside a room through both fades). The overlay HUD is checked against the game's on the same frames:
the same script with "equip everything" at frame 4026, captured with the strip and with the overlay. Fit is checked with `--window 1920x1080` at
`--fit 0`, `50` and `100`, on gameplay and on the file select screen.
