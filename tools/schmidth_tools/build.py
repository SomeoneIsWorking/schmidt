"""Configure and build schmidth in build/<purpose> with Clang, against snesport's pinned core."""

from __future__ import annotations

import argparse
import shutil
import subprocess
from pathlib import Path

from schmidth_tools import paths


def _require_tools() -> None:
    missing = [tool for tool in ("clang", "clang++", "cmake", "ninja", "uv") if shutil.which(tool) is None]
    if missing:
        raise SystemExit(
            f"missing build tools: {', '.join(missing)}\n"
            "  Fedora: sudo dnf install clang cmake ninja-build SDL3-devel\n"
            "  Debian/Ubuntu: sudo apt install clang cmake ninja-build libsdl3-dev\n"
            "  macOS: brew install llvm cmake ninja sdl3"
        )


def _lakesnes_config_dir() -> str:
    tool = paths.SNESPORT / "tools" / "deps.py"
    out = subprocess.run(
        ["uv", "run", "--frozen", "--project", str(paths.SNESPORT), "python", str(tool)],
        check=True, capture_output=True, text=True,
    )
    return out.stdout.strip().splitlines()[-1]


def build(purpose: str) -> Path:
    _require_tools()
    tree = paths.build_dir(purpose)
    subprocess.run(
        ["cmake", "-S", str(paths.ROOT), "-B", str(tree), "-G", "Ninja",
         "-DCMAKE_C_COMPILER=clang", "-DCMAKE_CXX_COMPILER=clang++",
         "-DCMAKE_BUILD_TYPE=RelWithDebInfo", "-DCMAKE_EXPORT_COMPILE_COMMANDS=ON",
         f"-Dlakesnes_DIR={_lakesnes_config_dir()}"],
        check=True,
    )
    compiler_files = list((tree / "CMakeFiles").glob("*/CMakeCXXCompiler.cmake"))
    if not any('set(CMAKE_CXX_COMPILER_ID "Clang")' in path.read_text() for path in compiler_files):
        raise SystemExit(f"{tree} is not configured with Clang (CMAKE_CXX_COMPILER_ID)")
    subprocess.run(["cmake", "--build", str(tree), "--target", "schmidth"], check=True)
    return paths.executable(purpose)


def main() -> int:
    parser = argparse.ArgumentParser(description="Build the schmidth executable")
    parser.add_argument("--purpose", default="agent", help="build tree under build/ (default: agent)")
    args = parser.parse_args()
    print(build(args.purpose))
    return 0
