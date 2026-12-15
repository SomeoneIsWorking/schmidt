# Saves

`BatterySave` (`src/save/`) owns the cartridge's 8 KiB battery RAM on disk, as the raw bytes in
`super-metroid.srm`. The directory is `Config::SaveDirectory` (`--save-dir`, `SCHMIDT_SAVE_DIR`),
otherwise Lucent's per-user data directory for `schmidt` (`~/.config/schmidt` on Linux,
`%APPDATA%\schmidt` on Windows, `~/Library/Application Support/schmidt` on macOS), created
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

## Autosave (`--autosave`)

`Autosave` (`src/save/autosave.*`, `SCHMIDT_AUTOSAVE`, refused with `--faithful`) is an optional
mod. After each emulated frame in which the game state goes from `$0B` (door transition) to `$08`
(main gameplay), it writes the whole machine (`Machine::SaveState`) to `super-metroid.autosave`
in the save directory, atomically like the battery save. The file is `schmidt-autosave-3`, the
SHA-256 of the player's ROM, the room header, wide rooms off (0) or on (1), then the state. On
resume the snapshot's room keeps the wide rooms it was taken with; the run's `--wide-rooms` (off
unless given) takes force at the next room. A snapshot taken with wide rooms on is not offered to a
run without them (its overrides are off there), which starts fresh from the battery save.

- Boot: with `--autosave` and a snapshot that has this program's digest and this build's state
  size, `ContinuePrompt` (`src/ui/continue_prompt.*`) pauses the machine and names the room.
  Enter or the gamepad's south button resumes the snapshot; Escape or the east button boots as
  usual. The session opens a pad on its connection event whatever overlay is up, so a pad
  connected at start answers the prompt ([0015](issues/0015-continue-prompt-ignores-gamepad.md)). A snapshot from a different ROM, room mod or build is not offered, with the reason in the
  log.
- Resume: after the state loads, the battery file is restored again, so a station save made after
  the snapshot is kept, and dying still returns to the last station.
- The game's save slots are never written by the autosave.

Check: warp into Brinstar Reserve Tank Room with `--autosave`, then start again in the same save
directory and press Enter at the prompt. Every frame after the resume has the pixels, WRAM and
VRAM of the first run's matching frame. With `--wide-rooms on` the resumed room is still widened;
after a station save in the snapshot's room, resuming leaves the battery file byte-identical.
The pad: an input script's `60 pad a down` / `64 pad a up` at the prompt (a virtual pad plugged
in at start, as the Ally's is) resumes the snapshot; without the fix for 0015 it never does.
