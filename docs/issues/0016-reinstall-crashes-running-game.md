---
id: 0016
title: Reinstalling on the Ally crashes the running game
status: resolved
symptom: The game crashes while the user plays, at the moment a new build is installed
tags: [tools, install, ally]
created: 2026-12-09
updated: 2026-12-09
---

The user, 2026-12-09, playing on the Ally: "The game crashed". The Ally's journal has the
schmidt process 475039 (launched through Painted Wall) dead of SIGSEGV at 00:00:43, its main
thread and SDL's audio thread (`SDLAudioP19`, inside pipewire's `impl_node_process`) both jumping
to addresses with no code. The process 463730 left at the autosave prompt (issue 0015) died the
same way, SIGBUS at 23:44:53.

Cause: `tools/schmidt_tools/shortcut.py:install_ally` copies the bundled libraries with
`cp -fL` over the installed `~/Games/schmidt/lib/libSDL3.so.0`, which writes the file the
running game has mapped, in place (its mtime is 00:00:43.098, the install of a70900c). The
executable is installed as `.new` and renamed over the old one, which a running process survives;
the library copy is not.

Fixed in `shortcut.py:_replace`: the executable, each bundled library and `play.sh` are installed
as `<name>.new` and renamed over the old file, so a running game keeps the files it mapped and
the new build takes effect at its next start. Shown on the Ally: after the reinstall,
`lib/libSDL3.so.0` is a new inode (35141652 before, 36058660 after) and no core dump followed.
