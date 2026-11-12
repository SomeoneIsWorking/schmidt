"""Run the product hidden for N frames and capture chosen frames as PNGs under scratch/<name>/."""

from __future__ import annotations

import argparse
import subprocess
from pathlib import Path

from schmidth_tools import build, paths, session_display


def run(name: str, frames: int, capture: list[int], rom: Path, input_script: Path | None,
        faithful: bool = False) -> Path:
    executable = build.build("agent")
    out = paths.SCRATCH / name
    out.mkdir(parents=True, exist_ok=True)
    command = [str(executable), "--hidden", "--rom", str(rom), "--frames", str(frames),
               "--capture-dir", str(out), "--capture", ",".join(str(frame) for frame in capture)]
    if input_script:
        command += ["--input", str(input_script)]
    if faithful:
        command.append("--faithful")
    subprocess.run(command, check=True, env=session_display.environment())
    return out


def main() -> int:
    parser = argparse.ArgumentParser(description="Capture frames from a hidden run")
    parser.add_argument("name", help="scratch/<name> receives the PNGs")
    parser.add_argument("--frames", type=int, required=True)
    parser.add_argument("--every", type=int, help="capture every N frames")
    parser.add_argument("--at", default="", help="comma list of frames to capture")
    parser.add_argument("--rom", type=Path, default=paths.ROM_DROP_IN)
    parser.add_argument("--input", type=Path)
    parser.add_argument("--faithful", action="store_true", help="run without mods")
    args = parser.parse_args()
    capture = [int(frame) for frame in args.at.split(",") if frame]
    if args.every:
        capture += list(range(0, args.frames, args.every))
    print(run(args.name, args.frames, sorted(set(capture)), args.rom, args.input, args.faithful))
    return 0
