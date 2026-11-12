"""Per-machine desktop shortcut to the launcher on the newest build; never committed."""

from __future__ import annotations

import shutil
from pathlib import Path

from schmidt_tools import paths

NAME = "schmidt"
# the mods that are off unless asked for; the shortcut is the maintainer's test launch, so it turns them all on
MOD_ARGUMENTS = ("--aspect", "16:9", "--wide-rooms", "--fast-doors", "--fast-elevators", "--fast-save", "--autosave")


def _entry() -> str:
    icon = Path.home() / ".local" / "share" / "icons" / "hicolor" / "scalable" / "apps" / f"{NAME}.svg"
    icon.parent.mkdir(parents=True, exist_ok=True)
    shutil.copyfile(paths.ROOT / "packaging" / f"{NAME}.svg", icon)
    return (
        "[Desktop Entry]\n"
        "Type=Application\n"
        "Name=Schmidt (Super Metroid)\n"
        "Comment=Super Metroid from your own ROM on snesport\n"
        f"Exec={paths.ROOT / 'run.sh'} --prebuilt {' '.join(MOD_ARGUMENTS)}\n"
        f"Path={paths.ROOT}\n"
        f"Icon={NAME}\n"
        "Terminal=false\n"
        "Categories=Game;\n"
    )


def install() -> list[Path]:
    text = _entry()
    targets = [
        Path.home() / ".local" / "share" / "applications" / f"{NAME}.desktop",
        Path.home() / "Desktop" / f"{NAME}.desktop",
    ]
    for target in targets:
        target.parent.mkdir(parents=True, exist_ok=True)
        target.write_text(text)
        target.chmod(0o755)
    return targets


def main() -> int:
    for path in install():
        print(path)
    return 0
