# Bug reports

`BugReport` (`src/session/bug_report.*`) writes an in-game report through Lucent's report owner
(`lucent/bug_report.h`, format `bug-report/1`); `BugReportForm` (`src/ui/bug_report_form.*`)
collects the player's words over the game in the overlay text the menus use.

- **Trigger.** Keyboard B, outside the F1 menu; no gamepad button. The press pauses the
  game; the next present draws the frame without an overlay, `Session::TakeReport` opens a draft
  and captures it, then the form opens over the paused game with text input on.
- **Form.** A summary (required) and a description; Tab switches field, F3 leaves the recording
  out or puts it back, Enter saves, Escape cancels and removes the draft. Held keys stay away from the game when it closes.
- **Where.** `<save directory>/bug-reports/<stamp>-<summary>/`, beside the saves: on Linux
  `~/.config/schmidt/bug-reports/`, on the Ally the same under its `~/.config/schmidt`, on macOS
  `~/Library/Application Support/schmidt/bug-reports/`. Tool runs write theirs under
  `scratch/<name>/save/bug-reports/`. A draft left by a run that died is removed at the next start.
- **Contents.** `report.json` (the machine-readable report) and `README.md` (the same for a
  person); `screen_<frame>.png`, the window as shown with margins and overlay HUD; the
  `FrameCapture` files of that frame (`frame_<frame>.png` the core frame with margins, `.wram`,
  `.vram`, `.cgram`, `.dsp`); facts: room and header, area, Samus's x and y, game state, session frame, zoom,
  aspect, HUD, picture size, wide rooms, controls, faithful.
- **The last seconds.** `recording.avi` (Motion JPEG and PCM, 15 pictures a second, 288 lines): up to 12 seconds of the window as
  shown and its sound, ending at the reported frame. `LastSeconds` (`src/session/last_seconds.*`) keeps them in memory over
  Lucent's `clip_recorder.h`; nothing reaches the disk before the report is saved. Each due picture is drawn small a second time
  and read back a frame later, so the frame loop does not wait for the graphics card. Fast-forward and host menus record silence.
  The form plays the recording without its sound. Cost: about 0.3 ms of processor time a frame (3000 hidden frames at
  1920x1080, with and without, twice; 2026-12-30). Hidden runs record only with `--report-at`.
- **Replay.** The folder is a save directory: `settings.json` holds the run's view (wide rooms ride in the command's flags),
  `super-metroid.srm` the battery save and `super-metroid.autosave` the machine at the reported
  frame (none in a faithful run). The report's command, `./run.sh --prebuilt --save-dir <folder>
  --autosave` plus the run's `--fast-*` flags, offers Continue at boot and resumes there. Copy the
  folder first if the replay should leave it as filed: a run writes its saves back.

An agent picks reports up by listing the directory, reading each `report.json` (refuse any other
`format`) and opening the pictures and dumps it names; the replay runs hidden through
`tools/capture.py --save-dir <copy>` with `SCHMIDT_AUTOSAVE=1` and `--resume`.

Check: `tools/capture.py <name> --frames 1600 --at 1500 --report-at 1400 --save-dir <absolute path>` opens the report at frame 1400 and
saves it as the run ends. Seen 2026-12-30: the folder holds the files above, the recording lasts 12.0 seconds with sound, its last
picture is the reported frame, and the form shows it playing. A saved report's replay resumed in the reported room (seen 2026-12, before
the recording was added).
