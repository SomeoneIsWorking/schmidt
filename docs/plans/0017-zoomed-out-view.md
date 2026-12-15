---
id: 0017
title: A zoomed-out view that still hides secrets
status: built
created: 2026-12-16
---

# A zoomed-out view that still hides secrets

## Request

The user, 2026-12-16, after dropping wide rooms (S009): "Also rebirth shows a wider view, see if we
can do the same", "By wider I don't just mean horizontally wider", "I mean zoom-out view", "while
still hiding secrets".

## Evidence: how Rebirth does it

MrJackSpade's Super Metroid: Rebirth (https://github.com/MrJackSpade/SuperMetroidDecomp, Godot in
`godot/`, `docs/godot-architecture.md`, "The display"; no licence found, so evidence only, its
code is never copied). As summarised by a page fetch, not read verbatim:

- the game's camera is unchanged at 256x224 whatever the window, so scrolling, enemy wake-up and
  off-screen behaviour are the cartridge's;
- a separate shown view follows the camera and never moves it;
- the shown view is limited to the room and to what the original camera could show from anywhere
  the player can currently reach: scroll screens open to view count, an unbroken wall blocks, so a
  secret behind a wall stays hidden;
- nothing past the room's edges is drawn.

## Design

- **Larger view both ways.** The view shows more of the room around the game's 256x224: extra
  columns (the margins Schmidt already renders) and extra lines above and below, scaled down to
  fit the window, so the picture is zoomed out rather than only wider.
- **Secrets stay hidden.** What the view may show is the reach: the screens the cartridge camera
  could show from any place Samus can now get to in the room, found from the room's blocks and
  scroll table (solid blocks bound it; scroll screens the table hides stay hidden until a scroll
  PLM opens them). Everything outside it is matte, as today's matte hides red screens.
- The game's camera, enemy activation and everything else stay the cartridge's.

## Built (2026-12-16)

Phases 1 to 3 as `docs/widescreen.md` "Zoomed out" describes: `--view-height` and the options
row, snesport's extra lines (LakeSnes fork `ppu_setExtraLines`), `LineShift` and `RoomReach`.
Phase 4's proof is partial: the reach was shown hiding the lava under Crocomire's floor with its
allowance cut to 2 blocks, not yet a broken bomb wall. Left: sprites on the extra lines (enemies
there would need the game's vertical culls widened and an OAM y beyond 8 bits), blue scroll
screens' hidden bottom rows, the reach through a door, and the warp scan at a taller view.

## Phases

1. Lines above and below: the core (snesport, the LakeSnes fork) renders only 224 lines; extra lines
   need a vertical counterpart of `Machine::SetMargins` (layer tilemap words from the room's level
   data as the side margins do, sprites placed beyond the native lines, the HUD's IRQ split left
   alone). Owned by the shared framework.
2. The reach: from Samus's position, flood the room's passable blocks within the screens the scroll
   table shows; the reach is every point the camera could show from those blocks. Recomputed when a
   block or scroll changes.
3. The matte and view placement follow the reach in both axes; the zoom is an option row.
4. Proof: rooms with known secrets (e.g. bomb walls next to an open corridor) show nothing behind
   the wall at the widest zoom, and do once it is broken.
