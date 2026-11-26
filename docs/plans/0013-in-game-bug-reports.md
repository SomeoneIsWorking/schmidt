---
id: 0013
title: In-game bug reports
status: done
created: 2026-11-26
---

# In-game bug reports

## Request

The user, 2026-11-26, relayed by the Fedora coordinator, first before plan 0012: hook up in-game
bug reporting so the widescreen bugs can be filed from inside the game. Use Lucent's report
owner (`lucent/bug_report.h`: draft, attachments, facts, reproduction, the `bug-report/1`
folder) the way psxport does (`runtime/psx/debug/bug_report_session.cpp`). The form in
`shared/bug-report` is RmlUi-only and schmidt has no RmlUi: add RmlUi or draw the form with
schmidt's own menu UI, whichever fits. Capture the frame as shown (window with margins) and the
core frame, WRAM and VRAM dumps, the room header, Samus's position, the active options (view
width, wide rooms, fit) and a snapshot so the moment replays (the reproduction command). The
trigger is keyboard B only, no gamepad button (the user's choice). The game is frozen while the
form is open. Reports go under the per-user data directory beside the saves; the location and
how an agent picks them up are documented in the docs and README. Proved by filing one report
in the running game and reading its folder back.

## Done

Lucent's report owner with the form drawn in schmidt's overlay text, no RmlUi
(`docs/bug-reports.md`). Proved by filing one report through `tools/capture.py` (B, typed
summary and description, Enter) and reading its folder back; its replay resumed in Ceres
Elevator Room with Samus where the screenshot shows her.
