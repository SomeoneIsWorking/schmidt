"""Run the product hidden for N frames and capture chosen frames as PNGs under scratch/<name>/.

The run saves to scratch/<name>/save, emptied first unless a save directory is given, so tool
runs never read or write the player's save.
"""

from __future__ import annotations

import argparse
import shutil
import subprocess
from pathlib import Path

from schmidt_tools import build, paths, session_display


def run(name: str, frames: int, capture: list[int], rom: Path, input_script: Path | None,
        faithful: bool = False, save_dir: Path | None = None, extra: tuple[str, ...] = (),
        prebuilt: bool = False) -> Path:
    executable = paths.executable("agent") if prebuilt else build.build("agent")
    out = paths.SCRATCH / name
    out.mkdir(parents=True, exist_ok=True)
    if save_dir is None:
        save_dir = out / "save"
        shutil.rmtree(save_dir, ignore_errors=True)
    command = [str(executable), "--hidden", "--rom", str(rom), "--frames", str(frames),
               "--capture-dir", str(out), "--save-dir", str(save_dir), "--capture", ",".join(str(frame) for frame in capture)]
    if input_script:
        command += ["--input", str(input_script)]
    if faithful:
        command.append("--faithful")
    command += extra
    with (out / "run.log").open("w") as log:
        subprocess.run(command, check=True, env=session_display.environment(), stdout=log, stderr=subprocess.STDOUT)
    return out


def main() -> int:
    parser = argparse.ArgumentParser(description="Capture frames from a hidden run; other arguments go to the product")
    parser.add_argument("name", help="scratch/<name> receives the PNGs")
    parser.add_argument("--frames", type=int, required=True)
    parser.add_argument("--every", type=int, help="capture every N frames")
    parser.add_argument("--at", default="", help="comma list of frames to capture")
    parser.add_argument("--rom", type=Path, default=paths.ROM_DROP_IN)
    parser.add_argument("--input", type=Path)
    parser.add_argument("--faithful", action="store_true", help="run without mods")
    parser.add_argument("--save-dir", type=Path, help="keep the save here across runs")
    parser.add_argument("--prebuilt", action="store_true", help="run build/agent as it is")
    args, extra = parser.parse_known_args()
    capture = [int(frame) for frame in args.at.split(",") if frame]
    if args.every:
        capture += list(range(0, args.frames, args.every))
    print(run(args.name, args.frames, sorted(set(capture)), args.rom, args.input, args.faithful, args.save_dir,
              tuple(extra), args.prebuilt))
    return 0
