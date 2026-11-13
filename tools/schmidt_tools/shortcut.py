"""Per-machine desktop shortcuts, never committed: here to the launcher on the newest build, and on the
second machine (`ssh ally`) to a copy of the player build under ~/Games/schmidt."""

from __future__ import annotations

import shlex
import shutil
import subprocess
from pathlib import Path

from schmidt_tools import paths

NAME = "schmidt"
# the mods that are off unless asked for; the shortcut is the maintainer's test launch, so it turns them all on
MOD_ARGUMENTS = ("--wide-rooms", "--fast-doors", "--fast-elevators", "--fast-save", "--autosave")
ICON = paths.ROOT / "packaging" / f"{NAME}.svg"
ICON_PATH = Path(".local") / "share" / "icons" / "hicolor" / "scalable" / "apps" / f"{NAME}.svg"
ENTRY_PATHS = (Path(".local") / "share" / "applications" / f"{NAME}.desktop", Path("Desktop") / f"{NAME}.desktop")
ALLY = "ally"
ALLY_GAME_DIR = Path("Games") / NAME
ALLY_ROM_DIR = Path("ROM") / "SNES"


def _quoted(argument: str) -> str:
    # a desktop entry's Exec quoting: double quotes, with ", `, $ and \ escaped
    if argument and all(ch.isalnum() or ch in "-_./=:" for ch in argument):
        return argument
    escaped = "".join("\\" + ch if ch in '"`$\\' else ch for ch in argument)
    return f'"{escaped}"'


def _entry(command: list[str], directory: Path) -> str:
    return (
        "[Desktop Entry]\n"
        "Type=Application\n"
        "Name=Schmidt (Super Metroid)\n"
        "Comment=Super Metroid from your own ROM on snesport\n"
        f"Exec={' '.join(_quoted(argument) for argument in command)}\n"
        f"Path={directory}\n"
        f"Icon={NAME}\n"
        "Terminal=false\n"
        "Categories=Game;\n"
    )


def install() -> list[Path]:
    home = Path.home()
    icon = home / ICON_PATH
    icon.parent.mkdir(parents=True, exist_ok=True)
    shutil.copyfile(ICON, icon)
    text = _entry([str(paths.ROOT / "run.sh"), "--prebuilt", *MOD_ARGUMENTS], paths.ROOT)
    targets = [home / entry for entry in ENTRY_PATHS]
    for target in targets:
        target.parent.mkdir(parents=True, exist_ok=True)
        target.write_text(text)
        target.chmod(0o755)
    return targets


def _ssh(command: str, **kwargs) -> subprocess.CompletedProcess[str]:
    return subprocess.run(["ssh", "-o", "ConnectTimeout=5", ALLY, command], text=True, **kwargs)


def ally_reachable() -> bool:
    return _ssh("true", capture_output=True).returncode == 0


def install_ally() -> list[str]:
    """Copies the player build, icon and (when missing) ROM to the second machine and writes its entries."""
    executable = paths.executable("player")
    if not executable.exists():
        raise SystemExit(f"no player build at {executable}: run tools/build.py --purpose player")
    if not paths.ROM_DROP_IN.exists():
        raise SystemExit(f"no ROM at {paths.ROM_DROP_IN} to name the second machine's copy")
    home = Path(_ssh('printf %s "$HOME"', capture_output=True, check=True).stdout)
    rom = ALLY_ROM_DIR / paths.ROM_DROP_IN.resolve().name
    game_dir = home / ALLY_GAME_DIR
    _ssh(f"mkdir -p {shlex.quote(str(game_dir))} {shlex.quote(str(home / rom.parent))} "
         f"{shlex.quote(str(home / ICON_PATH.parent))}", check=True)
    if _ssh(f"test -f {shlex.quote(str(home / rom))}").returncode != 0:
        subprocess.run(["rsync", "-L", "--protect-args", str(paths.ROM_DROP_IN), f"{ALLY}:{rom}"], check=True)
    subprocess.run(["rsync", "-a", str(executable), f"{ALLY}:{ALLY_GAME_DIR / NAME}"], check=True)
    subprocess.run(["rsync", "-a", str(ICON), f"{ALLY}:{ICON_PATH}"], check=True)
    missing = _ssh(f"ldd {shlex.quote(str(game_dir / NAME))} | grep 'not found'", capture_output=True).stdout.strip()
    if missing:
        raise SystemExit(f"the second machine lacks libraries for the player build:\n{missing}")
    text = _entry([str(game_dir / NAME), "--rom", str(home / rom), *MOD_ARGUMENTS], game_dir)
    targets = [str(home / entry) for entry in ENTRY_PATHS]
    for target in targets:
        quoted = shlex.quote(target)
        _ssh(f"mkdir -p \"$(dirname {quoted})\" && cat > {quoted} && chmod 755 {quoted}", input=text, check=True)
    return [f"{ALLY}:{target}" for target in targets]


def refresh_ally() -> None:
    """Installs on the second machine when it answers; says so when it does not."""
    if not ally_reachable():
        print(f"{ALLY} does not answer: its shortcut is not updated")
        return
    for target in install_ally():
        print(target)


def main() -> int:
    for path in install():
        print(path)
    refresh_ally()
    return 0
