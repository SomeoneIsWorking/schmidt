"""Configure and build schmidt in build/<purpose> with Clang, against snesport's pinned core."""

from __future__ import annotations

import argparse
import shutil
import subprocess
from pathlib import Path

from schmidt_tools import ally_build, paths, shortcut


def _require_tools() -> None:
    missing = [tool for tool in ("clang", "clang++", "cmake", "ninja", "uv") if shutil.which(tool) is None]
    if missing:
        raise SystemExit(
            f"missing build tools: {', '.join(missing)}\n"
            "  Fedora: sudo dnf install clang cmake ninja-build\n"
            "  Debian/Ubuntu: sudo apt install clang cmake ninja-build\n"
            "  macOS: brew install llvm cmake ninja"
        )


def _dependency_definitions() -> list[str]:
    """snesport's pinned LakeSnes and SDL3 prefixes, as -D<package>_DIR= definitions."""
    tool = paths.SNESPORT / "tools" / "deps.py"
    out = subprocess.run(
        ["uv", "run", "--frozen", "--project", str(paths.SNESPORT), "python", str(tool)],
        check=True, capture_output=True, text=True,
    )
    return [line for line in out.stdout.splitlines() if line.startswith("-D")]


def _generate_guest_labels(purpose: str) -> None:
    if not paths.DECOMP_SYMBOLS.exists():
        subprocess.run(["git", "-C", str(paths.ROOT), "submodule", "update", "--init", "decomp"], check=True)
    tool = paths.SNESPORT / "tools" / "guest_labels.py"
    subprocess.run(
        ["uv", "run", "--frozen", "--project", str(paths.SNESPORT), "python", str(tool),
         "--symbols", str(paths.DECOMP_SYMBOLS), "--labels", str(paths.GUEST_LABELS),
         "--namespace", "schmidt::guest::label",
         "--out", str(paths.generated_dir(purpose) / "game" / "guest_labels.h")],
        check=True,
    )


def build(purpose: str) -> Path:
    _require_tools()
    tree = paths.build_dir(purpose)
    _generate_guest_labels(purpose)
    subprocess.run(
        ["cmake", "-S", str(paths.ROOT), "-B", str(tree), "-G", "Ninja",
         "-DCMAKE_C_COMPILER=clang", "-DCMAKE_CXX_COMPILER=clang++",
         "-DCMAKE_BUILD_TYPE=RelWithDebInfo", "-DCMAKE_EXPORT_COMPILE_COMMANDS=ON",
         *_dependency_definitions()],
        check=True,
    )
    compiler_files = list((tree / "CMakeFiles").glob("*/CMakeCXXCompiler.cmake"))
    if not any('set(CMAKE_CXX_COMPILER_ID "Clang")' in path.read_text() for path in compiler_files):
        raise SystemExit(f"{tree} is not configured with Clang (CMAKE_CXX_COMPILER_ID)")
    subprocess.run(["cmake", "--build", str(tree), "--target", "schmidt"], check=True)
    return paths.executable(purpose)


def main() -> int:
    parser = argparse.ArgumentParser(description="Build the schmidt executable")
    parser.add_argument("--purpose", default="agent", help="build tree under build/ (default: agent)")
    parser.add_argument("--here", action="store_true", help="a player build without updating the second machine")
    parser.add_argument("--on-ally", action="store_true", help="compile on the second machine and bring the executable back here")
    args = parser.parse_args()
    if args.on_ally:
        _generate_guest_labels(args.purpose)
        print(ally_build.build(args.purpose))
    else:
        print(build(args.purpose))
    if args.purpose == "player" and not args.here:
        # the second machine plays the same build
        shortcut.refresh_ally()
    return 0
