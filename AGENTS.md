# schmidt

Widescreen Super Metroid on `shared/snesport` (`../../shared/snesport`). Plan:
docs/plans/0001-widescreen.md. Module map: docs/codemap.md.

- `env-assets/` (gitignored) holds the ROM drop-in `super-metroid.sfc` (a link to the player's
  file is fine).
- `decomp/` is the submodule SomeoneIsWorking/sm_disassembly, our fork of
  InsaneFirebat/sm_disassembly (0BSD), pinned by revision. It holds the RE: labels, RAM notes,
  `docs/prior-art.md` (sources and licences) and `docs/re-frontier.md`. Guest addresses come
  from its `symbols/sm_ntsc.sym`: `src/game/guest_labels.txt` names the labels schmidt reads and
  the build generates `game/guest_labels.h` from them with snesport's `tools/guest_labels.py`. A
  new address is a label in the fork first. After changing the fork's asm, `uv run --frozen
  python tools/decomp_symbols.py` assembles it from the ROM (asar 1.81, built under
  `~/dev/asar-1.81` on first use), fails unless the image equals the ROM, and rewrites the map.
- The only accepted ROM is Super Metroid (Japan, USA) (En,Ja), sha256 `12b77c4b…ca72`
  (`src/rom/rom_image.cpp`), the build SMRecomp, snesrev/sm and the disassembly's default
  addresses use. The Europe 1.0 release (sha256 `640acb63…74d5`) is a later second revision.
- Launch: `./run.sh` (players; builds `build/player`, passes the drop-in ROM). Agents never run
  it. `--prebuilt` reuses the existing player build; the desktop shortcut uses it with every opt-in mod that has no menu row on (`--fast-doors --fast-elevators --fast-save --autosave`; the view is the player's saved choice), installed per
  machine by `uv run --frozen python tools/shortcut.py` (re-run when launcher, name or icon change).
  The same tool installs on the second machine (`ssh ally`) when it answers: it mirrors the tracked
  files of this checkout, snesport and Lucent to `~/agents/schmidt/src/` there (rsync `--delete`,
  what git does not track left alone), builds the player there in its one container
  (`my-distrobox`, 6 jobs) and installs that build in `~/Games/schmidt/` with its SDL3 fork in
  `lib/` (`LD_LIBRARY_PATH` in the entry), the ROM from `~/ROM/SNES/` under its name here, the
  same flags, saves in its own `~/.config/schmidt`. `tools/build.py --purpose player` refreshes it
  too; `--here` builds only this machine's.
- Build: `uv run --frozen python tools/build.py` (tree `build/agent`, Clang, Ninja; the LakeSnes
  and SDL3 fork prefixes come from snesport's `tools/deps.py`, the fork for InputPlumber pads).
- Look at frames: `uv run --frozen python tools/capture.py <name> --frames N --every K
  [--input script.txt] [--faithful]` writes PNGs to `scratch/<name>/`; `--faithful` turns the
  mods off (`docs/mods.md`). Captures also write `screen_<n>.png`, the window as shown,
  overlays included. Each run saves to `scratch/<name>/save`, emptied first unless
  `--save-dir` is given (`docs/saves.md`). The run is a hidden window on the
  user's session; input scripts are documented in `src/session/input_script.h`.
- Wide rooms (dropped for players, kept for development): `--wide-rooms on|off`
  (`SCHMIDT_WIDE_ROOMS`), off where unset; check in `docs/mods.md`.
- Fast doors: `--fast-doors` (`SCHMIDT_FAST_DOORS`); check in `docs/mods.md`.
- Fast elevators: `--fast-elevators` (`SCHMIDT_FAST_ELEVATORS`); check in `docs/mods.md`.
- Fast save: `--fast-save` (`SCHMIDT_FAST_SAVE`); check in `docs/mods.md`.
- Autosave: `--autosave` (`SCHMIDT_AUTOSAVE`); check in `docs/saves.md`.
- Widescreen and controls: the F2 options menu (view width and height, HUD, fit, HUD size and
  opacity, controls, always dash), saved in `settings.json`; `--view-width 256|298|348|456`,
  `--view-height 192|240|288|336`, `--hud strip|overlay`, `--fit 0|25|50|75|100`
  (`SCHMIDT_VIEW_WIDTH`, `SCHMIDT_VIEW_HEIGHT`, `SCHMIDT_HUD`, `SCHMIDT_FIT`) override it for a run and `--window WxH` sizes the window; how to check it is in
  `docs/widescreen.md`.
- Bug reports: the player's, filed with B in the game, are folders in `~/.config/schmidt/bug-reports/`
  (the Ally's own `~/.config/schmidt`); how to read and replay one is in `docs/bug-reports.md`.
- Oracle compare: `uv run --frozen python tools/oracle.py <name> --frames N --every K
  [--input script.txt]` runs the product and Mesen's `snes_oracle` (MesenCE fork, branch
  `snes-oracle`, checkout `../../shared/mesence-oracle`, GPL, a separate process) on the same
  script and prints WRAM bytes, pixels and S-DSP voice fields (VOL, pitch, SRCN, ADSR, GAIN,
  sounding or silent) that differ per sampled frame. Expected residue: dead stack around
  `$1FD5-$1FF8`, the APU poll-timeout counter `$0641`, and a volume or pitch byte caught mid-slide
  (the two APUs are sampled at slightly different points of the frame).
- Tile roles: `uv run --frozen python tools/tile_roles.py` regenerates `docs/tilesets/`, what each
  vanilla block is used as per tileset (ground, fill, walls, slopes); design wide rooms from it.
- Warp scan: `uv run --frozen python tools/warp_scan.py [name]` warps to all 261 rooms hidden
  (about 20 minutes), prints the defect report and writes contact sheets to
  `scratch/<name>/sheets/` and each room drawn whole as `room_<n>.png` (`docs/mods.md`). `--view-width 348` scans widescreen, `--every-door` enters each room through every door into it, and `--native
  <scan>` checks each frame's centre against an earlier native scan.
- Lint: `clang-format --dry-run --Werror` and `clang-tidy -p build/agent` on `src/`;
  `../../shared/re-harness/tools/cpp_policy.py --root . --compile-commands build/agent/compile_commands.json --entry-root src/app --exclude build`.

- Per-operation cost metering is missing and needs building: Lucent `lucent::perf` scopes (`OperationMeter`) reporting the run-end lines of the re-harness `perf-units` skill.
