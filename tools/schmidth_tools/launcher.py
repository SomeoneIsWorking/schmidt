"""Build the player tree and launch the game; `--prebuilt` reuses the newest build when one exists."""

from __future__ import annotations

import argparse
import os
import sys

from schmidth_tools import build, paths

PURPOSE = "player"


def main() -> int:
    parser = argparse.ArgumentParser(description="Launch Super Metroid on snesport")
    parser.add_argument("--prebuilt", action="store_true", help="run the existing player build without rebuilding")
    args, game_args = parser.parse_known_args()
    executable = paths.executable(PURPOSE)
    if not (args.prebuilt and executable.exists()):
        executable = build.build(PURPOSE)
    command = [str(executable)]
    if "--rom" not in game_args and paths.ROM_DROP_IN.exists():
        command += ["--rom", str(paths.ROM_DROP_IN)]
    command += game_args
    sys.stdout.flush()
    os.execv(command[0], command)
