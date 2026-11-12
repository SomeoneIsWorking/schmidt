# Saves

`BatterySave` (`src/save/`) owns the cartridge's 8 KiB battery RAM on disk, as the raw bytes in
`super-metroid.srm`. The directory is `Config::SaveDirectory` (`--save-dir`, `SCHMIDTH_SAVE_DIR`),
otherwise Lucent's per-user data directory for `schmidth` (`~/.config/schmidth` on Linux,
`%APPDATA%\schmidth` on Windows, `~/Library/Application Support/schmidth` on macOS), created
owner-only.

- Boot: after the ROM loads, an existing file is copied into the battery RAM before the first
  frame. A file of the wrong size stops the launch with its path and size.
- Every emulated frame and on exit: when the battery RAM differs from the last bytes written,
  the whole file is replaced through `lucent::platform::write_file_atomically` (temporary sibling,
  fsync, rename), so a crash leaves the old save or the new one.
- `tools/capture.py` and `tools/oracle.py` save to `scratch/<name>/save`, emptied before each
  run unless `--save-dir` names one, so tool runs never touch the player's save.

Check: run `tools/capture.py` once into a new game (the game writes slot A on entering Ceres),
then again with the same `--save-dir` to the file select screen; it shows SAMUS A, energy 99.
