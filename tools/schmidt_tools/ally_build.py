"""Build a purpose's tree on the second machine and bring its executable back to build/<purpose>, for when this
machine has no memory to spare. The committed state of snesport and Lucent is sent along with this checkout as it is."""

from __future__ import annotations

import shutil
import subprocess
import sys
from pathlib import Path

from schmidt_tools import paths

ON_ALLY = paths.REPOSITORIES / "shared" / "user-records" / "ally-box" / "on_ally.py"
STAGE = Path("build") / "sent"
JOBS = 4
MEMORY_MB = 1500


def _export(checkout: Path, into: Path) -> None:
    """A checkout's committed files, without what another agent has open in it."""
    shutil.rmtree(into, ignore_errors=True)
    into.mkdir(parents=True)
    archive = subprocess.run(["git", "-C", str(checkout), "archive", "HEAD"], check=True, capture_output=True).stdout
    subprocess.run(["tar", "-x", "-C", str(into)], input=archive, check=True)


def _prefixes() -> dict[str, Path]:
    """snesport's pinned forks as installed here, whichever toolchain built them, by CMake package."""
    sys.path.insert(0, str(paths.SNESPORT / "tools"))
    from snesport_tools import deps

    found = {}
    for pin in deps.PINS:
        installed = sorted(deps._root().glob(f"*/{pin.name}-{pin.revision[:12]}/.snesport-built"))
        if not installed:
            raise SystemExit(f"{pin.name} {pin.revision[:12]} is not installed here: run snesport's tools/deps.py")
        found[pin.package] = installed[-1].parent
    return found


def build(purpose: str) -> Path:
    tree = Path("build") / purpose
    for checkout in (paths.SNESPORT, paths.LUCENT):
        _export(checkout, paths.ROOT / STAGE / checkout.relative_to(paths.REPOSITORIES))
    definitions = []
    for package, prefix in _prefixes().items():
        sent = STAGE / "prefix" / package
        shutil.rmtree(paths.ROOT / sent, ignore_errors=True)
        shutil.copytree(prefix, paths.ROOT / sent, symlinks=True)
        (config,) = (paths.ROOT / sent).glob(f"lib*/cmake/{package}")
        definitions.append(f"-D{package}_DIR=$PWD/{config.relative_to(paths.ROOT)}")
        if package == "SDL3":
            # the executable runs here, against the prefix here
            definitions.append(f"-DCMAKE_BUILD_RPATH={prefix / config.parents[1].name}")
    configure = " ".join([
        "cmake", "-S", ".", "-B", str(tree), "-G", "Ninja", "-DCMAKE_C_COMPILER=clang", "-DCMAKE_CXX_COMPILER=clang++",
        "-DCMAKE_BUILD_TYPE=RelWithDebInfo", "-DCMAKE_EXPORT_COMPILE_COMMANDS=ON",
        f"-DSCHMIDT_SNESPORT_DIR=$PWD/{STAGE / paths.SNESPORT.relative_to(paths.REPOSITORIES)}", *definitions])
    generated = tree / "generated" / "game" / "guest_labels.h"
    executable = tree / "schmidt"
    subprocess.run(
        [sys.executable, str(ON_ALLY), "--jobs", str(JOBS), "--memory", str(MEMORY_MB), "--send", str(STAGE), "--send", str(generated),
         "--back", str(executable), "sh", "-c", f"{configure} && cmake --build {tree} --target schmidt"],
        check=True, cwd=paths.ROOT)
    return paths.ROOT / executable
