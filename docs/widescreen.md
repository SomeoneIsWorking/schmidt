# Widescreen

The F2 options menu (right stick button on a gamepad) steps the aspect through native, 16:9,
21:9 and the HUD overlay views 16:9-overlay, 14:9-overlay and 16:9-fill, applies it at once (letterboxed in the open window, which takes the new shape on the next
run) and saves it, with the controls and the overlay HUD's size and opacity, in `settings.json` beside the battery save
(`src/save/player_settings.*`). `--aspect <name>` (`SCHMIDT_ASPECT`) overrides the saved
choice for one run; with neither the picture is 4:3. `--faithful` refuses a widescreen `--aspect`
and ignores the saved choice. Plan: `docs/plans/0001-widescreen.md`.

## What owns what

- snesport `Machine::SetMargins` / `CopyWideFrame` (the LakeSnes fork's `ppu_setMargins`): the core
  renders up to 128 extra columns on each side in a second pass. The native 256 columns, sprite
  limits and save states are untouched. Margin sprites are every sprite on the line, unlimited;
  window state in a margin is the nearest edge column's. Each margin background pixel asks the
  title's provider for its tilemap word.
- `src/widescreen/view_width.*`: margin columns for an aspect, keeping the 8:7 pixel shape the 4:3
  picture has (16:9 is 46 columns a side, 21:9 is 100). Sprite x is 9 bits, so wider than 128 a
  side (32:9) waits for phase 3.
- `src/widescreen/room_margins.*` (`RoomMargins::Tile`), the provider:
  - the margins are empty unless the screen shows the room in RAM (`guest::ShowsRoom`): game
    states that run main gameplay (`$07`, `$08`, `$0C`, `$12`, `$1B`, `$2A`), `$09` and `$0A`, and
    the door transition (`$0B`) apart from the steps `$82:E2F7` to `$E3BF`, which load the next
    room under a faded-out screen. The fade-out draws the old room, the scroll and fade-in the
    new one; the margins fade with the shared palettes;
  - the matte: a column whose layer-1 position is outside the room, or on a red screen in `Scrolls`
    (`$7E:CD20`, read live so a scroll PLM opening a screen shows it), is empty on every layer;
    at 16:9 the Brinstar Reserve Tank Room keeps its hidden right screen black;
  - layer 1, and layer 2 when `Layer2ScrollX` bit 0 is clear, come from the room's level data
    (`$7F:0002`, `$7F:9602`) through the tile table at `$7E:A000`, as the game streams them;
  - a library background (bit 0 set) is whole in VRAM and is read from there;
  - BG3's HUD page (VRAM `$5800-$5BFF`) is left out; its liquid and fog page is read from VRAM.
- `src/host/video_output.*` presents the wider frame at the same pixel shape; `frame_capture`
  writes it whole.

## HUD overlay views

Plan `docs/plans/0007-overlay-hud.md`. While the counter interrupts are on (`DP_IRQAutoJoy` bits
$30), every HUD interrupt command (`DP_IRQCmd` 4 and up) shows BG3's HUD alone on lines 0-31 and
hands over to the room at line $1F, in gameplay, door transitions and the pause screen, whose map
and buttons sit in the 192 lines below. So the playfield is those 192 lines (`guest::DrawsHudSplit`, `guest::kHudLines`). `view_width` says which lines each
aspect shows (`ShapedLines`, `LinesShown`):

- 16:9-overlay: the 192 playfield lines, widened by 21 columns a side;
- 14:9-overlay: the 192 playfield lines alone, no margins, pillarboxed on a wider window;
- 16:9-fill: the 256 columns fill 16:9, so 165 of the 192 lines show, 13 cut at the top and 14
  at the bottom.

`VideoOutput` presents those lines at the 8:7 pixel shape. While the game draws no HUD split (title,
file select, cinematics, game over) the whole 224 lines fit the window's height instead.

Over the playfield the overlay views lay the game's own HUD pieces (`ui/hud_overlay.*`).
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
with it) apply to the overlay views, saved as `hud_size` and `hud_opacity`.

## Position in the room

A line is drawn with the hardware scroll, which is the layer position plus `BG1XOffset` /
`BG1YOffset` (`BG2...` for layer 2). The provider subtracts the offset from the tilemap coordinate
the PPU used, so raster scroll effects carry into the margins. The camera variables may already
hold the next frame's position while the PPU draws, so they only pick which 1024-pixel repeat of the
tilemap the pixel is in.

## Not yet handled

The pause screen, menus and the death sequence show empty margins. Enemies and projectiles are processed
only near the 4:3 view (phase 3), so the margins show only what the game already puts in OAM.
Bosses drawn on BG2 (Crocomire, Mother Brain) are not yet special-cased (phase 3).

## Check

`tools/warp_scan.py <name> --aspect 16:9 --native <native scan>` (and `21:9`) warps to every room,
lays the wide frames out as contact sheets to look at, and reports any room whose centre 512
columns differ from the native scan's frame, line for line. A door crossing is checked with
`tools/capture.py` through a warp script (Homing Geemer Room to `$C98E` and back shows a margin
inside a room through both fades). The overlay HUD is checked against the game's on the same frames:
the same script with "equip everything" at frame 4026, captured at `native` and at an overlay view.
