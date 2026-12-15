# Bug reports

`BugReport` (`src/session/bug_report.*`) writes an in-game report through Lucent's report owner
(`lucent/bug_report.h`, format `bug-report/1`); `BugReportForm` (`src/ui/bug_report_form.*`)
collects the player's words over the game in the overlay text the menus use.

- **Trigger.** Keyboard B, outside the F1 and F2 menus; no gamepad button. The press pauses the
  game; the next present draws the frame without an overlay, `Session::TakeReport` opens a draft
  and captures it, then the form opens over the paused game with text input on.
- **Form.** A summary (required) and a description; Tab switches field, Enter saves, Escape
  cancels and removes the draft. Held keys stay away from the game when it closes.
- **Where.** `<save directory>/bug-reports/<stamp>-<summary>/`, beside the saves: on Linux
  `~/.config/schmidt/bug-reports/`, on the Ally the same under its `~/.config/schmidt`, on macOS
  `~/Library/Application Support/schmidt/bug-reports/`. Tool runs write theirs under
  `scratch/<name>/save/bug-reports/`. A draft left by a run that died is removed at the next start.
- **Contents.** `report.json` (the machine-readable report) and `README.md` (the same for a
  person); `screen_<frame>.png`, the window as shown with margins and overlay HUD; the
  `FrameCapture` files of that frame (`frame_<frame>.png` the core frame with margins, `.wram`,
  `.vram`, `.cgram`, `.dsp`); facts: room and header, area, Samus's x and y, game state, session frame, view
  width, HUD, fit, wide rooms, controls, faithful.
- **Replay.** The folder is a save directory: `settings.json` holds the run's view (wide rooms ride in the command's flags),
  `super-metroid.srm` the battery save and `super-metroid.autosave` the machine at the reported
  frame (none in a faithful run). The report's command, `./run.sh --prebuilt --save-dir <folder>
  --autosave` plus the run's `--fast-*` flags, offers Continue at boot and resumes there. Copy the
  folder first if the replay should leave it as filed: a run writes its saves back.

An agent picks reports up by listing the directory, reading each `report.json` (refuse any other
`format`) and opening the pictures and dumps it names; the replay runs hidden through
`tools/capture.py --save-dir <copy>` with `SCHMIDT_AUTOSAVE=1` and an input script pressing
Return at the prompt.

Check: `tools/capture.py` from a new game with a script pressing `key B`, typing with `text`
lines and `key Tab`, then `key Return` writes one folder under `scratch/<name>/save/bug-reports/`
with the files above; its replay resumes in the reported room with Samus where the screenshot
shows her.
