---
id: 0015
title: The autosave prompt ignores the gamepad
status: resolved
symptom: At boot the AUTOSAVE prompt waits, and A or B on the pad does nothing
tags: [input, autosave]
created: 2026-12-08
updated: 2026-12-08
---

The user, 2026-12-08, on the Ally (a photo, relayed by the fedora session): "Schmidt, I'm stuck
here, A or B does nothing on Ally". Schmidt boots to the black AUTOSAVE screen ("Continue in Green
Brinstar Save Room / Enter / A: continue / Esc / B: start afresh"), launched through Painted Wall
with `--fast-doors --fast-elevators --fast-save`, and neither pad button answers.

Cause: `session/session.cpp:Session::PollEvents` hands every event to the prompt while it is
open and skips the rest, `SDL_EVENT_GAMEPAD_ADDED` included. SDL reports a pad already connected
at start through that event, and `host/input.cpp:Input::Handle` opens the pad on it; until a pad
is opened SDL sends none of its button events. The prompt is open from the first frame, so the
Ally's built-in pad is never opened while it waits, and only the keyboard can answer it.

Fixed in `session/session.cpp:Session::PollEvents`: gamepad connection and removal events go to
`Input` before any overlay takes the rest, so the pad is opened while the prompt waits. Input
scripts' `pad` lines used to push button events straight into the queue, which skips the opening
and could not show this; they now play an SDL virtual gamepad plugged in at the run's start
(`session/scripted_pad.*`, removed 2026-12-30: no run presses buttons), which SDL announces and reports like a real one. Shown with an
autosave in Parlor and the script `60 pad a down` / `64 pad a up`: the run resumes in Parlor; with
the routing removed, the same run never resumes.
