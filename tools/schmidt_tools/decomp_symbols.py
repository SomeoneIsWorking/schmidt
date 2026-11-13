"""Assemble the decomp from the player's ROM, prove it byte-exact and export its symbol map."""

from __future__ import annotations

import argparse
import shutil
import subprocess
import sys
from pathlib import Path

from schmidt_tools import paths

ASAR_REPOSITORY = "https://github.com/RPGHacker/asar.git"
ASAR_TAG = "v1.81"
ASAR_COMMIT = "a8538ca8582cdc81de6941223b358aa851e3b7b1"
ASAR_PREFIX = Path.home() / "dev" / "asar-1.81"
ROM_SIZE = 0x300000


def asar() -> Path:
    """The asar the decomp assembles with, built from its release tag on first use."""
    binary = ASAR_PREFIX / "build" / "asar" / "asar-standalone"
    if binary.exists():
        return binary
    source = ASAR_PREFIX / "src"
    if not source.exists():
        subprocess.run(["git", "clone", "--quiet", "--depth", "1", "--branch", ASAR_TAG, ASAR_REPOSITORY, str(source)], check=True)
    head = subprocess.run(["git", "-C", str(source), "rev-parse", "HEAD"], check=True, capture_output=True, text=True).stdout.strip()
    if head != ASAR_COMMIT:
        raise SystemExit(f"{source} is at {head}, not asar {ASAR_TAG} ({ASAR_COMMIT})")
    build = ASAR_PREFIX / "build"
    subprocess.run(
        ["cmake", "-S", str(source / "src"), "-B", str(build), "-G", "Ninja", "-DCMAKE_BUILD_TYPE=Release",
         "-DCMAKE_C_COMPILER=clang", "-DCMAKE_CXX_COMPILER=clang++",
         "-DASAR_GEN_DLL=OFF", "-DASAR_GEN_LIB=OFF", "-DASAR_GEN_EXE_TEST=OFF", "-DASAR_GEN_DLL_TEST=OFF"],
        check=True,
    )
    subprocess.run(["cmake", "--build", str(build)], check=True)
    return binary


def named_labels(asar_symbols: Path) -> list[tuple[str, str]]:
    """The [labels] section of asar's WLA symbol file, without anonymous labels, by address."""
    labels: list[tuple[str, str]] = []
    section = ""
    for line in asar_symbols.read_text().splitlines():
        if line.startswith("["):
            section = line
            continue
        if section != "[labels]" or not line.strip():
            continue
        address, name = line.split()
        if not name.startswith(":"):
            labels.append((address, name))
    return sorted(labels)


def assemble(rom: Path, work: Path) -> Path:
    """Build the decomp in `work` from the player's ROM and return asar's symbol file."""
    if work.exists():
        shutil.rmtree(work)
    (work / "data").mkdir(parents=True)
    shutil.copytree(paths.DECOMP / "src", work / "src")
    subprocess.run(
        [sys.executable, "-I", str(paths.DECOMP / "tools" / "rip_assets.py"), str(rom), "-o", str(work / "data")],
        check=True, stdout=subprocess.DEVNULL,
    )
    image = work / "SM.sfc"
    image.write_bytes(b"\xff" * ROM_SIZE)
    symbols = work / "symbols.sym"
    subprocess.run(
        [str(asar()), "--no-title-check", "--symbols=wla", f"--symbols-path={symbols}", str(work / "src" / "main.asm"), str(image)],
        check=True,
    )
    if image.read_bytes() != rom.read_bytes():
        raise SystemExit(f"{image} differs from {rom}: the decomp no longer matches the build")
    return symbols


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--rom", type=Path, default=paths.ROM_DROP_IN, help="the player's Super Metroid (NTSC) ROM")
    args = parser.parse_args()
    symbols = assemble(args.rom.resolve(), paths.SCRATCH / "decomp-build")
    lines = ["; Super Metroid (NTSC) named labels, from asar's WLA symbols", "[labels]"]
    lines += [f"{address} {name}" for address, name in named_labels(symbols)]
    paths.DECOMP_SYMBOLS.parent.mkdir(exist_ok=True)
    paths.DECOMP_SYMBOLS.write_text("\n".join(lines) + "\n")
    print(f"byte-exact; {len(lines) - 2} labels in {paths.DECOMP_SYMBOLS}")
    return 0
