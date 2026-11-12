# Project goals

## G001 — Widescreen Super Metroid, our own port

The user: "I'd rather keep my port and copy widescreen".

### Success conditions

- Super Metroid runs from the player's own ROM on `shared/snesport`, on Linux, Windows, macOS
  and Android.
- Widescreen at 16:9, 21:9, 32:9 and Fit, with no artefacts at margins, room edges or bosses,
  and enemies simulated across the wider view. Native 4:3 matches the original.

### Constraints

- MIT. No code from noncommercial or unlicensed ports (`docs/prior-art.md`).
- The ROM never enters git.

## G002 — Player conveniences

The user asked for them directly: "a 'start button to skip cutscene' mod", "a turbo button" (a
fast-forward hold), "a debug menu with debug warp to rooms" (every room, entered by a door).

### Success conditions

- Each one works in the running product and is off in faithful mode (`--faithful`), so oracle
  compares see the game as the ROM plays it.
