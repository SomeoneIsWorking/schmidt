---
id: 0019
title: Bug reports with a short recording
status: done
created: 2026-12-29
---

# Bug reports with a short recording

## Request

The user, 2026-12-29, for every project (relayed by the Fedora coordinator): a bug report carries a short recording of what
happened. For this project it comes after the better fill of plan 0015.

## Design

- Lucent's `include/lucent/clip_recorder.h` keeps the last 10 to 15 seconds, small pictures and sound, on its own thread
  (Lucent of 2026-12-29 or later).
- The shared form (`../../shared/bug-report`) is built on RmlUi, which this port does not have, so the port's own form plays the clip and
  attaches it.
- `Session` hands the recorder the picture as shown and the sound as queued; `src/session/bug_report.*` attaches the clip beside
  the autosave and the frame.

## Phases

1. Move to the Lucent and form versions above.
2. Record, play in the form, attach. Check: a report filed in a hidden run holds a clip that plays, with sound, and ends at the
   reported frame; the recorder's cost in the frame loop is measured.

Built 2026-12-30 with the port's own form; how it works, its check and its cost are in `docs/bug-reports.md`.
