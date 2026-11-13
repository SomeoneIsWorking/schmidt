---
id: 0008
title: Guest addresses from the decomp's symbol map
status: done
created: 2026-11-13
---

# Guest addresses from the decomp's symbol map

## Request

The re-harness rule (relayed by the coordinating session, 2026-11-13): a port stands on a decomp
of its exact build, pinned as a submodule, and reads guest addresses from constants generated from
its symbol map, never a hand copy.

## Design

`decomp/` is our fork of InsaneFirebat/sm_disassembly. `tools/decomp_symbols.py` assembles it from
the player's ROM, fails unless the image equals the ROM, and writes `decomp/symbols/sm_ntsc.sym`.
snesport's `tools/guest_labels.py` turns the labels named in `src/game/guest_labels.txt` into
`build/<purpose>/generated/game/guest_labels.h` on every build. A site with no upstream label gets a
local label in the fork first.

## Progress

Done. Replaced, in order: `src/game/guest_ram.h` (WRAM addresses, door-load range), the mods'
own address constants (`cutscene_skip`, `fast_doors`, `fast_elevators`, `fast_save`, `room_warp`,
`wide_room_code`, `wide_room_map`, `wide_rooms`), the banks `$83`/`$8F`/`$A1` (three copies
merged into `guest::kDoorBank`, `kRoomBank`, `kEnemyBank`), and `room_catalog`'s room-header range,
now the set of `RoomHeader_*` labels. Bank `$8F`'s free space now starts at
`Freespace_Bank8F_E99B`; the hand copy said `$E99A`, the last byte of
`MainASM_RidleysRoomShaking`'s Y speeds, which wide rooms overwrote.

Not addresses and kept: hardware registers and WRAM extent (`$4219`, `$7E0000`), VRAM pages,
opcodes, bit masks, and the room names imported from sm-json-data by header.

Proof: native 4:3 warp scan, 261 of 261 frames identical to the scan before the change;
`--wide-rooms --aspect 16:9`, 261 of 261 identical to HEAD's, with the scroll lists one byte
later in bank `$8F`.
