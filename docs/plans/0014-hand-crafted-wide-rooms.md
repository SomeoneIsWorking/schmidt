---
id: 0014
title: Hand-crafted 16:9 rooms in place of widening by an amount
status: planned
created: 2026-11-27
---

# Hand-crafted 16:9 rooms

## Request

The user, 2026-11-27, in in-game report 20261127-114607 (Climb `$96BA`), on the Fedora desktop:
"Not a bug report, I just think, instead of room widening like X pixels from Y side, we make custom
16:9 viable rooms".

The user, 2026-11-27, on the Fedora desktop, answering how to fix issues 0007 (Parlor squeezed
beside hidden screens), 0009 (Climb's repeated platform ends) and 0010 (Climb not widened below 8):
"custom design", "We're gonna replace these with custom designs", then: "by custom design I mean,
you can make some 16:9 widened areas for those, hand crafted and remove the Npx widen thing".

## Design

- The wide rooms amount and placement (`wide_rooms` 1-8 blocks a side, `wide_rooms_at` middle or
  edges, their options rows and flags) are removed.
- Rooms get 16:9 widened areas designed by hand, starting with those in issues 0007, 0009 and 0010
  (Parlor and Alcatraz `$92FD`, Climb `$96BA`).

Open questions for the user are listed in the issues until answered here.
