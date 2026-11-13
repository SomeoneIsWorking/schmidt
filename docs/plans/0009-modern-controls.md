---
id: 0009
title: Modern gamepad controls and always dash
status: done
created: 2026-11-13
---

# Modern gamepad controls and always dash

## Request

The user, 2026-11-13, an alternate button layout (Xbox names):

- A: Jump
- B: Dash
- X: Fire
- Y: Scanner
- RT: Chord
- RT + X: Missile
- RT + Y: Super Missile
- RT + B: Grapple
- RT + Bomb: Power Bomb

"New option: Always dash. That makes B: Grapple."

Both are options beside the classic layout, which stays the default.

## Reading

- Scanner is the x-ray scope: the game shows it while x-ray is selected and dash is held.
- Bomb is fire in morph ball (confirmed by the user), so RT + X in morph ball lays a power bomb where standing it fires a
  missile, as the game itself does with power bombs selected.
- An RT chord holds its item selected only while held, then goes back to the beam, as the game's
  own item-cancel hold does (`HandleSwitchingHUDSelection`, `$90:C4B5`, `AutoCancelHUDItemIndex`).
- Aim stays on the bumpers, Start and Back as they are.
- RT is today's fast-forward hold on a gamepad; it moves to LT (the user, 2026-11-13).

## Design

- The selection comes through the game's own path: an override of `HandleSwitchingHUDSelection`
  takes the chord's item instead of the select and cancel buttons, then runs the game's check that
  the item can be selected, so an item Samus lacks is skipped as it is today.
- The buttons go through the game's bindings (`ShotBinding` and the rest at `$09B2`), not a remap
  of the pad, so menus keep their meaning.
- Always dash holds dash for the game while the player is not using it for the scope.
- Options menu: controls (classic, modern) and always dash (off, on), saved in `settings.json`.

## Phases

1. RE: the bindings' use in menus and gameplay, the selection handler and its item checks, the
   x-ray scope's input.
2. The modern layout through the override.
3. Always dash.

## Outcome

Built as designed (`src/mods/modern_controls.*`, `docs/mods.md`). The game's binding words are in
the auto-joypad register's bit order and go through `snesport::ButtonsFromJoypadWord` before they
reach the controller mask. Always dash's hold is added after the menus' held-button suppression,
which would otherwise drop it for good once a menu closes.
