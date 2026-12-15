---
id: 0004
title: Faster room transitions and elevators
status: built
created: 2026-11-12
---

# Faster room transitions and elevators

## Request

The user, 2026-11-12: "Oh two more mods, faster room transition and faster elevator and faster
save". Both are optional mods, off unless asked for, like every mod (`docs/mods.md`).

## Design

A door transition is game states 9-B, driven by `DoorTransitionFunction` (`$7E:099C`) through
bank `$82`:

- hit door block, elevator wait (`$82:E17D`, 48 frames for a downward elevator)
- wait for sounds, fade out (`$82:E2DB`)
- load the door header, then scroll the screen to alignment, one pixel a frame (`$82:E310`)
- set up the new room, scrolling and tiles (`$82:E36E` to `$82:E3C0`), then load more things
- the door scroll, wait for the music, then fade in (`$82:E737`)

Each part is measured in frames on a real crossing first. A mod then removes the waiting the game
does for effect: fades, alignment scrolling and the camera's slide into the new room. The steps
that load data stay untouched. Elevators share this path and add the ride and the 48-frame wait,
so the ride speed and the wait are the elevator mod's.

The overrides go through the game's own transition functions by guest address
(`dynarec-overrides`). A fade cut short ends at the same palette the full fade would reach, so
the room looks the same once it has faded in.

## Phases

1. Measure a horizontal, a vertical and an elevator crossing, frame by frame.
2. Fast doors: same rooms, same Samus position and the same first gameplay frame after fade-in,
   in fewer frames.
3. Fast elevators: the ride and the wait.

## Progress

Phases 1 and 2 are done for horizontal and downward doors (`docs/mods.md`): fades from 40
frames to 8 each, the scroll at two steps a frame, a crossing from 164 frames to 82. The rest
of a crossing waits on `$82:E3C0`'s tile loads. An upward door goes from 208 frames to 132.
Phase 3 is done (`--fast-elevators`): the ride both ways and the downward wait take half the
frames.

Phase 4 (requested 2026-12-16): the user, playing with `--fast-doors` on, asked for "faster door
transitions". Next: more scroll steps a frame and the fades shorter still, and cutting the wait on
`$82:E3C0`'s tile loads where the loads can run natively.

Phase 4 built (2026-12-16): the decompression of the new room's data runs natively, the fades take
four steps a call and the scroll up to four passes a frame, a pass that queued a tilemap update
ending the frame's passes. A horizontal door goes from 80 frames to 40, vertical ones from 132 and
140 to 88 and 92, about 50 of which are the new music's upload when the music changes
(`docs/mods.md`).
