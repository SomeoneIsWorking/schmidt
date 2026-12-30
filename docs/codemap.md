# Codemap

Dependency direction: `app` -> `session` -> `host`, `rom`, `config`, snesport `Machine`. Host
modules never see each other; `session` wires them.

- `src/app/main.cpp` — entry point: config, SDL init, ROM, session; the error dialog.
- `src/config/config.*` — `Config`: command line over `SCHMIDT_*` environment, read once.
- `src/rom/rom_image.*` — ROM resolution (argument, `SCHMIDT_ROM`, drop-in beside the
  executable) and identity by SHA-256 against the known builds.
- `src/rom/lorom.*` — `LoRom`: bank:address to file offset and reads of the ROM image.
- `src/rom/lz.*` — the game's compression format (`$80:B119`): decompress.
- `src/session/session.*` — the frame loop: input to the machine, run a frame, capture, present,
  audio, fast-forward (emulated frames per presented frame).
- `src/session/frame_pacer.*` — console frame rate (PAL/NTSC master clock), per-frame audio sample
  count.
- `src/session/last_seconds.*` — the last 12 seconds of picture and sound for a bug report: kept, played in the form, written (`docs/bug-reports.md`).
- `src/session/input_script.*` — `--input`: controller buttons by frame, replayed inside the emulated console.
- `src/session/bug_report.*` — the B key's bug report: the draft, its captures, facts and replay folder (`docs/bug-reports.md`).
- `src/session/warp_scan.*` — `--warp-scan`: every room through the debug warp, defects reported at run end.
- `src/session/background_scan.*` — a warp scan's look for places where a room's background ends inside the wide view (`docs/widescreen.md`).
- `src/save/autosave.*` — machine snapshot at each room entry, resumed from the boot prompt (`docs/saves.md`).
- `src/save/player_settings.*` — the options menu's choices kept in `settings.json` beside the save (`docs/widescreen.md`).
- `src/save/battery_save.*` — the battery save on disk: restore at boot, atomic rewrite on change (`docs/saves.md`).
- `src/game/guest_ram.h` — Super Metroid's data banks, game states and state predicates over the generated labels.
- `src/game/guest_labels.txt` — the decomp labels schmidt reads; generated into `game/guest_labels.h` by snesport's `tools/guest_labels.py`.
- `src/game/hud_layout.*` — the game's HUD drawn from its tilemap, BG3 tiles and palettes, its pieces (energy block, drawn icon slots, minimap) and the icon slots' ROM tiles (`docs/widescreen.md`).
- `src/game/level_tile.*` — the tilemap word a level-data block draws at a room point, through the tile table.
- `src/game/room_catalog.*` — every room and a door into it, read from the ROM's door graph (`docs/mods.md`).
- `src/game/room_doors.*` — the doors of the room in RAM that fit the room behind them, and whether the game's map has a screen explored.
- `src/game/door_entry.h` — a door entry of bank `$83`, read from the ROM or the machine.
- `src/game/map_doors.*` — every door's map square, wall and colour (`docs/widescreen.md`).
- `src/game/room_states.*` — a room's states and PLM lists in the ROM.
- `src/game/room_names.*` — community room names by header (sm-json-data, CC BY 4.0).
- `src/mods/debug_equipment.*` — debug menu entry giving Samus every item, beam and tank (`docs/mods.md`).
- `src/mods/door_view.*` — Samus keeps her place in the camera's view through a horizontal door, with the camera off a screen boundary (`docs/mods.md`).
- `src/mods/fast_doors.*` — door fades and scroll at two steps a frame (`docs/mods.md`).
- `src/mods/fast_elevators.*` — elevator ride at twice the speed, downward wait halved (`docs/mods.md`).
- `src/game/guest_decompression.*` — the game's LZ decompression routine run natively, write for write (fast doors).
- `src/mods/fast_items.*` — item message boxes close after 120 frames or on A (`docs/mods.md`).
- `src/mods/fast_save.*` — save station flashes 3 passes instead of 21 (`docs/mods.md`).
- `src/mods/modern_controls.*` — the modern gamepad layout and always dash through the game's bindings and HUD selection (`docs/mods.md`).
- `src/mods/room_warp.*` — debug warp through the game's own door transition (`docs/mods.md`).
- `src/ui/bug_report_form.*` — the bug report's summary and description, typed over the paused game (`docs/bug-reports.md`).
- `src/ui/continue_prompt.*` — the boot prompt to resume an autosave (`docs/saves.md`).
- `src/ui/debug_menu.*` — the F1 debug menu: areas, rooms, pick one to warp to.
- `src/ui/hud_overlay.*` — the overlay views' HUD: the game's HUD pieces laid over the playfield at the chosen size and opacity (`docs/widescreen.md`).
- `src/ui/map_marks.*` — the doors drawn on the minimap and the pause screen's map (`docs/widescreen.md`).
- `src/ui/pad_glyphs.*` — gamepad button glyphs (A B X Y RT), pixel art in the Xbox colours, for HUD labels.
- `src/ui/options_menu.*` — the options' rows, values and cursor; F11 and Alt+Enter (`docs/widescreen.md`).
- `src/ui/options_page.*` — the options drawn as a page of the pause screen, or as a screen like the option mode's.
- `src/ui/menu_art.*` — the game's menu tiles, letters, frames and missile cursor drawn from the ROM onto a canvas of the console's screen.
- `src/widescreen/native_screen.h` — paints the console's own 256 columns in the presented frame, at the game's brightness.
- `src/mods/option_mode.*` — the line EXTRA SETTING MODE on the game's own OPTION MODE screen, which opens the options.
- `src/mods/pause_screen.*` — the game's pause screen opened, turned and left through its own state, and its menu sounds.
- `src/session/options_screen.*` — which form of the options shows, and who gets the buttons.
- `src/mods/wide_room_code.*` — what wide rooms knows of game code: door code scroll stores, room code that reads no room position, positions carried in code (`docs/mods.md`).
- `src/mods/wide_room_bounds.*` — where a room widened by less than a screen ends: the camera clamp and the margin matte (`docs/mods.md`).
- `src/mods/wide_room_layout.h` — where a room's screen columns, blocks, pixels and scroll indices go when some screens are widened.
- `src/mods/wide_room_plan.h` — what wide rooms makes of each widened room: layout, level data, scroll tables, door code, code positions.
- `src/mods/wide_room_design.*`, `src/mods/wide_room_designs/`, `cmake/embed_designs.cmake` — hand-made room designs: the text format, embedded at build time (`docs/mods.md`).
- `src/mods/wide_room_plans.*` — the plan in force and the one queued by an option change, taking force at the next room header.
- `src/mods/wide_room_loader.*` — overrides on the game's room loaders and readers that hand it the planned room (`docs/mods.md`).
- `src/mods/wide_room_map.*` — a widened room keeps its one map tile on the minimap and pause map (`docs/mods.md`).
- `src/mods/wide_rooms.*` — plans the rooms that have a hand-made design; every other room is vanilla (`docs/mods.md`).
- `src/mods/cutscene_skip.*` — Start ends the intro and Ceres cinematics (`docs/mods.md`).
- `src/widescreen/view_width.*` — the zooms, aspect ratios and HUD placement, the columns and lines each shows, and the presented frame's layout (`FrameGeometry`) (`docs/widescreen.md`).
- `src/widescreen/room_reach.*` — the blocks Samus can get to and those the camera could show from them; the view beyond the game's screen hides the rest (`docs/widescreen.md`).
- `src/widescreen/margin_enemies.*` — enemies in the margins processed and drawn: the game's two horizontal enemy culls widened to the view (`docs/widescreen.md`).
- `src/widescreen/view_place.*` — where the view sits around the game's screen: centred, ending where the shown part of the room ends (`docs/widescreen.md`).
- `src/widescreen/room_matte.h` — which room points the widened view may show: inside the room, on a screen the scroll table shows (`docs/widescreen.md`).
- `src/widescreen/room_picture.*` — a whole room drawn from its level data with its matte and screen edges, for designing wide rooms.
- `src/widescreen/room_margins.*` — what the margins and extra lines show, the liquids there, and the cover over black hidden places (`docs/widescreen.md`).
- `src/widescreen/room_backdrop.*` — the background layer past the part the console's camera shows: its pattern continued or mirrored (`docs/widescreen.md`).
- `src/widescreen/wide_picture.*` — the core's wide frame and extra lines laid out as one picture.
- `src/widescreen/next_rooms.*`, `next_room_worker.*`, `next_room_camera.*` — the rooms behind the doors in view: which show and where, the thread, and the second machine that draws them (`docs/widescreen.md`).
- `src/widescreen/hidden_fill.*` — the made-up wall in hidden places (`docs/widescreen.md`).
- `src/widescreen/room_rock.*` — which of a room's blocks are rock the made-up wall may copy (`docs/widescreen.md`).
- `src/host/video_output.*` — the window, hidden mode, presentation of the core frame plus margins from fit to fill, fullscreen.
- `src/host/audio_output.*` — SDL audio stream, 48 kHz stereo.
- `src/host/input.*` — keyboard and gamepad state, the classic pad by position, and the fast-forward hold.
- `src/host/frame_capture.*` — PNG of a core frame, its WRAM, VRAM, palette and DSP dumps and the window as shown.
- `run.sh`, `bootstrap.py`, `tools/schmidt_tools/launcher.py` — the player launch path.
- `tools/schmidt_tools/shortcut.py`, `packaging/schmidt.svg` — desktop entry and icon, here and on the second machine.
- `tools/schmidt_tools/tile_roles.py` — vanilla level data per tileset to block roles (`docs/tilesets/`); its own LZ reader (`src/rom/lz.cpp`'s format).
- `tools/schmidt_tools/build.py` — configure and build; `ally_build.py` — the same on the second machine, the executable brought back; `capture.py` — hidden run to PNGs;
  `session_display.py` — the user's session display for tool runs; `paths.py` — checkout paths;
  `oracle.py` — oracle checkout, build and frame/WRAM/DSP voice compare; `png.py` — PNG and PPM reading;
  `decomp_symbols.py` —
  assembles the decomp from the ROM, proves it byte-exact and exports `decomp/symbols/sm_ntsc.sym`.
