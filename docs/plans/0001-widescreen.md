---
id: 0001
title: Widescreen Super Metroid
status: active (phase 3)
created: 2026-11-12
---

# Widescreen Super Metroid

## Request

The user, 2026-11-12: "I wanted to make a widescreen Super Metroid and started a project but
someone beat me to it", and then "I'd rather keep my port and copy widescreen".

## Licence boundary

mstan/SuperMetroidRecomp already has widescreen, but it is PolyForm Noncommercial, so its code
can't enter this MIT project. What we take from it is the design: which problems widescreen
hits in this game and how each is solved, from its docs and from watching it run. We write our
own code. Its source files under `env-assets/prior-art/` are reference only, never copied or
paraphrased line by line (`docs/prior-art.md`).

## The problems widescreen has to solve

These are learned from SMRecomp's notes and from the ROM's behaviour.

1. **Drawing beyond the 256-pixel view.** The SNES tilemap only holds what the hardware shows.
   The margins are drawn from the room's own level data at the current camera, scanline by
   scanline, so raster and HDMA effects such as water, heat and scrolling stay correct.
2. **Simulating beyond the view.** The ROM only processes enemies and projectiles near the
   screen. A wider simulation window extends those culls, so enemies in the margins move and
   attack. Native 4:3 keeps the original behaviour.
3. **The HUD stays in screen space.** BG3's HUD and dialogue pages stay anchored to the screen
   edges. Only the UI page is suppressed in the margins, never the liquid effects that share
   its tilemap.
4. **Bosses drawn as background layers.** Crocomire and Mother Brain are BG2 tilemaps. Each is
   drawn once from its owner's real position, not repeated every tilemap width or wrapped onto
   the edge.
5. **Room edges.** A matte clips each room at its real bounds, so nothing past the room's edge
   shows. Door transitions and the camera between rooms are handled the same way.
6. **Modes:** native 4:3, 16:9, 21:9, 32:9, and Fit to the window. Replays record the width.

## Phases

1. **Run the game.** Super Metroid boots and plays on `shared/snesport` from the player's ROM,
   compared against an emulator oracle (dynarec-port). The ROM's identity is checked first.
   snesport runs the ROM itself, on the LakeSnes interpreter core (MIT) with native overrides by
   guest address. Mesen is the oracle, as a separate process. An interpreter is enough for the SNES (user, 2026-11-12), so there is no dynarec.
   There is never a static recompilation: SMRecomp's snesrecomp approach is not taken, only its
   widescreen design.
2. **Widen the renderer** for items 1, 3 and 5, in the starting rooms, checked against the
   original at 4:3. Progress (`docs/widescreen.md`): the core renders margins; level-data margins,
   the HUD page and the room matte are shown in Crateria rooms 0-15 at 16:9, the native view
   unchanged line for line; door transitions and pause darkening keep the room in the margins
   through the fades and the scroll; the warp scan at 16:9 and 21:9 covers all 261 rooms with
   every centre equal to native; the F2 options menu picks the aspect and saves it. Done.
3. **Widen the simulation** for item 2, then the bosses for item 4. Progress: enemies run and draw in
   the margins (`docs/widescreen.md`, enemies in the margins); projectiles and sprite objects next.
4. **The whole game swept by the dynamic scan** at every width: no artefact at a margin, room
   edge or boss.
5. **Hosts:** Linux, Windows, macOS and Android with the touch layer (port-release).

## Open

- The target is the Japan/USA ROM (user, 2026-11-12), the build SMRecomp, snesrev/sm and the
  disassembly default to. The Europe 1.0 release is a later second revision: its guest addresses
  follow the disassembly's `!PAL` build, and it runs at 50 Hz.
