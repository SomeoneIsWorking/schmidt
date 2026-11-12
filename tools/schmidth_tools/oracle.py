"""Differential run against the Mesen oracle: same ROM, same input script, frames and WRAM compared.

The oracle is the `snes_oracle` tool on SomeoneIsWorking/MesenCE branch `snes-oracle`, GPL, run as a
separate process and never linked into the product.
"""

from __future__ import annotations

import argparse
import subprocess
from dataclasses import dataclass
from pathlib import Path

from schmidth_tools import capture, paths, png

ORACLE_URL = "https://github.com/SomeoneIsWorking/MesenCE.git"
ORACLE_BRANCH = "snes-oracle"
ORACLE_SOURCE = (paths.ROOT / ".." / ".." / "shared" / "mesence-oracle").resolve()
ORACLE_BUILD = ORACLE_SOURCE / "build" / "oracle"
ORACLE = ORACLE_BUILD / "snes_oracle"


def ensure_oracle() -> Path:
    if not ORACLE_SOURCE.exists():
        subprocess.run(["git", "clone", "-q", "-b", ORACLE_BRANCH, ORACLE_URL, str(ORACLE_SOURCE)], check=True)
    subprocess.run(
        ["cmake", "-S", str(ORACLE_SOURCE), "-B", str(ORACLE_BUILD), "-G", "Ninja",
         "-DCMAKE_C_COMPILER=clang", "-DCMAKE_CXX_COMPILER=clang++", "-DCMAKE_BUILD_TYPE=Release",
         "-DMESENCE_BUILD_SNES_ORACLE=ON", "-DMESENCE_BUILD_PORT_TESTS=OFF"],
        check=True, capture_output=True,
    )
    subprocess.run(["cmake", "--build", str(ORACLE_BUILD), "--target", "snes_oracle"], check=True)
    return ORACLE


@dataclass(frozen=True)
class FrameDiff:
    frame: int
    wram_bytes: int
    first_wram: list[int]
    pixels: int


def _visible_from_product(path: Path) -> bytes:
    # the core frame is 512x480: line y of the picture is row 16 + 2y, each pixel doubled
    width, _, rgb = png.read_rgb(path)
    out = bytearray()
    for y in range(224):
        row = (16 + 2 * y) * width * 3
        for x in range(256):
            start = row + 2 * x * 3
            out += rgb[start:start + 3]
    return bytes(out)


def compare(ours: Path, theirs: Path, frame: int) -> FrameDiff:
    name = f"frame_{frame:06}"
    wram_ours = (ours / f"{name}.wram").read_bytes()
    wram_theirs = (theirs / f"{name}.wram").read_bytes()
    differing = [i for i in range(len(wram_ours)) if wram_ours[i] != wram_theirs[i]]
    picture_ours = _visible_from_product(ours / f"{name}.png")
    _, _, picture_theirs = png.read_ppm(theirs / f"{name}.ppm")
    pixels = sum(1 for i in range(0, len(picture_ours), 3) if picture_ours[i:i + 3] != picture_theirs[i:i + 3])
    return FrameDiff(frame, len(differing), differing[:8], pixels)


def main() -> int:
    parser = argparse.ArgumentParser(description="Compare the product against the Mesen oracle")
    parser.add_argument("name", help="scratch/<name>-ours and scratch/<name>-oracle receive the dumps")
    parser.add_argument("--frames", type=int, required=True)
    parser.add_argument("--every", type=int, required=True)
    parser.add_argument("--rom", type=Path, default=paths.ROM_DROP_IN)
    parser.add_argument("--input", type=Path)
    args = parser.parse_args()
    frames = list(range(0, args.frames, args.every))
    ours = capture.run(f"{args.name}-ours", args.frames, frames, args.rom, args.input, faithful=True)
    theirs = paths.SCRATCH / f"{args.name}-oracle"
    command = [str(ensure_oracle()), "--rom", str(args.rom), "--out", str(theirs), "--frames", str(args.frames),
               "--capture", ",".join(str(frame) for frame in frames)]
    if args.input:
        command += ["--input", str(args.input)]
    subprocess.run(command, check=True)
    for frame in frames:
        diff = compare(ours, theirs, frame)
        addresses = " ".join(f"{0x7E0000 + a:06X}" for a in diff.first_wram)
        print(f"frame {diff.frame:6}  wram {diff.wram_bytes:6} bytes differ  pixels {diff.pixels:6}  {addresses}")
    return 0
