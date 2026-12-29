# Widescreen

The F2 options menu (right stick button on a gamepad) holds the view; the rooms stay vanilla (the
wide rooms mod in `docs/mods.md` is dropped, kept only behind a development flag):

- **View width**: the columns of the room shown, 256 (the console), 298, 348 and 456 (16:9 under the
  overlay HUD, 16:9 with the game's HUD, 21:9, at 8:7 pixels). The game's camera
  stays in the middle, except that the view ends where the shown part of the room does (below, the view's place); what must
  stay hidden, or lies past the end of a room smaller than the view, is a hidden place (below).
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
  - layer 1 comes from the room's level data (`$7F:0002`) through the tile table at `$7E:A000`, as the
    game streams it;
  - layer 2 is `RoomBackdrop`'s (below, background);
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

## The view's place

`src/widescreen/view_place.*` (`ViewPlace`) places the view around the game's own screen before each frame
(`snesport::Machine::SetMarginShift`, `SetExtraLines`); the game's camera is untouched. The view is centred on
that screen, but ends where the shown part of the room ends: the room's end, or a screen the scroll table hides in
the camera's row (for the lines, its column). So at a door there the view starts at the door, as at the left door
of Green Brinstar Main Shaft (`$9AD9`), left of which lies a hidden screen. On a shown part smaller than the view it
is centred. The place follows the camera exactly, so the view stops where the shown part does (issue 0017); only when
the shown part itself changes (a scroll PLM, a drop into another row) does it slide there, 2 columns or lines a
frame, instead of jumping.

The camera is `Layer1XPosition`/`YPosition` as the game left it before the frame, not the scroll less its offset:
`Handle_Room_Shaking` (`$A0:8687`) adds the shake to the scroll, and a place taken from that moves against the
shake and makes it stronger (issue 0021).

Through a door (`guest::DoorStepOf`) the old room's place holds while the new room loads, then goes to the place
at `DoorDestinationXPosition`/`YPosition` in step with the camera's scroll there, so the door tube crosses the
view as it crosses the console's screen (issue 0006). The strip HUD stays centred: `VideoOutput` redraws its lines
with the native columns from `margin + shift` at the centre.

## Hidden places

The picture ends sharp (plan 0015 as the user changed it on 2026-12-29). Beyond the game's own 256 columns and
192 lines, a hidden place shows made-up wall instead of the room:

- past the room's edge, or on a screen the scroll table (`$7E:CD20`) hides (`RoomMatte`,
  `src/widescreen/room_matte.h`), read live, so a scroll PLM opening a screen shows it at once;
- on the extra lines, the bottom two block rows of a blue screen with nothing shown below it, where the
  scroll handler (`$80:A731`) never lets the camera look;
- on the extra lines, blank blocks in the top two rows of a screen with nothing shown above it: the console's HUD
  lies over them, and many rooms hold nothing there;
- out of Samus's reach (below, the reach).

The camera is the one the frame is drawn with, latched before it runs as `DP_BG1XScroll - BG1XOffset` (and
Y); `Layer1XPosition` already holds the next frame's on the lower lines.

The wall is made of the room's own rock, in every room:

- `src/widescreen/room_rock.*` (`RoomRock`) reads the room once when it is entered, its tiles in VRAM and its colours in
  the target palette: which solid blocks are rock, which are black, which are edges towards something open, and which stand
  out from the rock the room has much of by colour or contrast (lamps, pipes). A Chozo statue's, a station's and an elevator
  shaft's solid parts and the trim along a frame's outside are no wall, nor is a block the room uses as spikes elsewhere. In a room with black rock a block that
  fades out at one side is an edge. Blank blocks in the top and bottom two rows, which the console never shows, tell nothing.
- `src/widescreen/hidden_fill.*` (`HiddenFill`) grows the wall outwards from what is shown, a block at a time. Each block is
  copied from the place in the room whose neighbours match those already there best, preferring plain rock from deep in a
  wall, the colour of the shown rock the wall grew from, and places not copied often yet. So courses, plates and bricks go on as the room lays them.
- Beside black rock the wall goes on black, decided by stretches of nine blocks so no thin stripes come out. It is black
  throughout in a room without rock of its own within its walls or with only surfaces before its tileset's black rock, and in one with far more black than rock there when a third of
  the shown blocks at the left and right ends are black.
- It grows again only where what is shown changes (a scroll PLM, a wall broken); wall already there stays, but for two blocks
  around what is newly shown. The same room gives the same wall. Measured in a scan of all rooms: reading
  a room takes up to 14 ms and its first wall up to 45 ms, once, as it loads; a later change up to 29 ms in the largest
  rooms and mostly under 8 ms.

Only solid rock is copied, wherever it comes from, so the wall does not tell what lies in the hidden place. The core draws it as
layer 1 with the priority bit, so the room's fog, darkness and fades fall on it as on the room's own rock, and it covers the
other layers and every sprite but those of the highest priority. Black wall with nothing drawn in it is painted over after the
frame (`RoomMargins::Cover`), sprites and all.

Water, lava and acid on BG3 show beyond the console's screen only below their surface, whose picture would otherwise repeat above
it, and in hidden places only where the surface lies above the lowest shown block.

## Background

`src/widescreen/room_backdrop.*` (`RoomBackdrop`) says what layer 2 shows in the margins and extra lines.
`Layer2ScrollX`/`Y` (`$091B`, `$091C`) give how far it moves for the camera: 0 with the room, 1 not at all,
else the upper seven bits as a share of 256. X's bit 0 keeps it whole in VRAM (a library background);
otherwise it is streamed from `$7F:9602`.

A background that moves less than the room is only drawn as far as its own scroll goes: at the room's left end
it starts at position 0 while the margin asks for positions below 0, and there is nothing there. That was the
black in issue 0020. Past what the console's camera can show it goes on by its own pattern where its edge
repeats, else mirrored, by columns and, on the extra lines, by rows. A game line's row is always the console's.
A background in VRAM that already scrolls past its own map on the console wraps as there, and a line whose
scroll HDMA drives (the scrolling sky and ocean) is read from VRAM as it is.

`src/session/background_scan.*` looks for such ends in every room of a warp scan: with the camera at every
32 pixels the room allows, the tiles of the widest and tallest view that layer 1 leaves open, how many lie
past the background's end and how many of those come out black (`[scan] background $....` in `run.log`).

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
  game draws its HUD split, and `frame_<n>.png` and `view.txt` (`<n> <margin> <shift>
  <above> <row>`) record it whole.
- Half the extra lines are above the playfield and half below, but for the ends of the shown part (the view's place).
  Hidden places show wall on them as in the margins.

### Secrets: the reach

`src/widescreen/room_reach.*` (`RoomReach`): beyond the game's own 256 columns and 192 lines, in the
margins and the extra lines alike, the view shows only what the camera could show from somewhere
Samus can now get to. From Samus's block it floods the room's passable blocks (air, slopes and
the air kinds, extensions followed); solid blocks, doors, spikes and every breakable block (shot,
bomb, crumble and speed, grapple) bound it. A closed gate (shot blocks with BTS `$10`)
does not: one can see past it, so the room behind it is no secret. A block within 10 columns or 8 rows of the reach shows
(the camera keeps Samus near its middle); the rest is a hidden place. It floods again
when the room changes, a block's type changes (a wall broken, a gate opened), or Samus leaves the
reach (a fall through crumble blocks). While she stands in a door, whose blocks are solid, it starts from the
nearest passable block. Check:
Crocomire's room `$A98D` at 456 by 336 with the allowance cut to 2 blocks: the lava below the
solid floor and the rock above the ceiling are hidden beyond the game's columns.

Cost: the extra lines and margins together raise a run's CPU time by about a third at 456 by 336
(5000 frames to Crocomire's room, 40 s user against 29 s at 192 lines, with other agents' load).

## Enemies in the margins

`src/widescreen/margin_enemies.*` (`MarginEnemies`, override scope `wide-view`, off with
`--faithful`) runs and draws enemies in the margins as the game does those on its screen. The game
culls them horizontally in two places, both testing `Layer1XPosition` to `+$100` widened by the
enemy's x radius: which enemies to process (`Determine_Which_Enemies_to_Process`, `$A0:8EB6`, the
check after `..notDeleted`) and whether an enemy is on screen (`CheckIfEnemyIsOnScreen`, `$A0:ADE7`,
which gates drawing and many AIs). The overrides make the same test against the view's columns
(the margins the frame runs with) and continue at the game's own branch targets; the
vertical tests are unchanged. Past the game's own 256 columns an enemy counts only where
`RoomMatte` (`src/widescreen/room_matte.h`) and the reach, the tests `RoomMargins` also uses, show the room at
either end of its span in the view, so nothing is drawn or run over a hidden place. Check: Parlor and
Alcatraz `$92FD` at 8 middle, Samus at x 374 y 795: no wall crawlers in the hidden left margin. OAM x is 9 bits and the spritemap writers do not cull x, so the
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

The same scan logs where a background ends (above).
