---
id: 0020
title: Show the room behind a door beside it
status: done
created: 2026-12-29
---

# Show the room behind a door beside it

## Request

The user, 2026-12-29, on the pictures of the filled hidden places: "also I think we can also show the rooms behind the doors on
some since the door leads to a reverse door which leads to a room". And after that: "The other rooms can be unloaded and covered
with a darker overlay like fog of war".

The user on the sketch with the next room framed, the same day: "This is what I meant yes but it's not right", then "Oh this is just a
sketch, ok, build it for real please". Seen in it: no background, the next room cut off above and below, this room's rock around it.

On the real pictures (Crateria Save Room, Forgotten Highway Kago Room and Elbow, Homing Geemer Room), 2026-12-30: five flames, the
four rooms circled. The look stays.

## Design

- Where the view reaches past a door at the shown room's edge, the made-up wall there gives way to the room the door leads to,
  placed so that its own door back meets this one.
- "On some": only a door whose other side has the door back to it, at the same height, so the two rooms fit together as they do
  when walked through.
- Secrets never show, in the next room either: only what its scroll table and Samus's reach from that door would show (plan 0017).
- The next room has its own tiles and colours, which are not in video memory: its picture is made from the ROM and laid into the
  frame by the host, at rest, under a darker overlay, so it reads as a place Samus is not in. It is not running: no enemies, no
  items, nothing moves. Going through the door lifts the overlay as the room loads.

## How

- **Which doors.** `RoomCatalog` already walks every room's door list. A pair fits when the door entry (`$83`: room, direction,
  screen x and y) leads to a screen of the next room, and that room's list has an entry back to the screen this door is on, in the
  opposite direction. Elevators are left out. Rooms whose entry differs by state (events) use the state the game would choose.
- **Where.** The next room's screen lies directly against this door's screen: for a door to the right its left edge at the end of
  this screen, on the same row of screens; for one up or down, on the same column.
- **The picture.** `rom/lz.*` unpacks the room's level data, tile table, tiles and palette; snesport's `DrawTile4bpp` draws them into a host
  picture, once, when Samus enters this room. Layer 1 over a flat dark ground at first; a background that is level data can follow.
- **What of it shows.** The same tests as here: the next room's own scroll table, and a flood of its passable blocks from the door.
  The rest of the hidden place stays made-up wall (`HiddenFill`), grown from this room.
- **On screen.** Laid over the finished frame where the hidden place is, under the overlay HUD, darkened by one fixed factor and
  by the screen's own brightness, so fades take it along. In the door transition the darkness lifts from the next room as it
  scrolls in, and settles on the one left.
- **Two neighbours in one place** (doors near each other): the nearer door's room wins, by whole blocks.

## Open

- What a room never visited shows, and a door still locked (coloured, or grey): the wall until it has been entered or opened is the
  careful choice. The game knows both: explored map tiles (`$7E:CD52`, and `$07F7` for the area) and opened doors (`$7E:D8B0`).

## Phases

1. After the better fill of plan 0015: list which doors fit together, and the picture of one pair, for the user's look.
   Listed 2026-12-29 from the ROM: 554 of 591 doors fit, the door block rows alike on both sides. 23 have no door back where they
   lead (sand falls, one-way doors, Bowling Alley's and Double Chamber's odd screens), 14 lead to no room (elevators). A sketch of
   Crateria Map Room and 230 Missile Room with their neighbours was sent to the user the same day; their word is awaited.
2. The rest of the doors. Built 2026-12-30, and the user's word on it: "🔥🔥🔥🔥🔥". The picture comes from a second, hidden
   machine that goes through the door, not from unpacked ROM data as planned above; `docs/widescreen.md` has how it works. All 261
   rooms scanned and looked at.
