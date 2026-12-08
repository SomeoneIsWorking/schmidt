"""Per-machine desktop shortcuts, never committed: here to the launcher on the newest build, and on the
second machine (`ssh ally`) to a player build made there, installed under ~/Games/schmidt. On macOS, an
app in ~/Applications instead, running the same launcher."""

from __future__ import annotations

import shlex
import shutil
import subprocess
import sys
from pathlib import Path

from schmidt_tools import paths

NAME = "schmidt"
# the mods that are off unless asked for and have no menu row; wide rooms is the player's menu choice
MOD_ARGUMENTS = ("--fast-doors", "--fast-elevators", "--fast-save", "--autosave")
ICON = paths.ROOT / "packaging" / f"{NAME}.svg"
ICON_PATH = Path(".local") / "share" / "icons" / "hicolor" / "scalable" / "apps" / f"{NAME}.svg"
ENTRY_PATHS = (Path(".local") / "share" / "applications" / f"{NAME}.desktop", Path("Desktop") / f"{NAME}.desktop")
ALLY = "ally"
ALLY_GAME_DIR = Path("Games") / NAME
ALLY_ROM_DIR = Path("ROM") / "SNES"
SYSTEM_LIBRARIES = ("/lib/", "/lib64/", "/usr/lib/", "/usr/lib64/")
STEAM_NAME = "Schmidt (Super Metroid)"
STEAM_SHORTCUT = paths.ROOT / ".." / ".." / "shared" / "re-harness" / "tools" / "steam_shortcut.py"
# the checkouts the build reads, mirrored on the second machine under ALLY_SOURCES at their places
# under paths.REPOSITORIES
CHECKOUTS = (paths.ROOT, paths.SNESPORT, paths.LUCENT)
ALLY_SOURCES = Path("agents") / NAME / "src"
# the second machine's one container, shared by every agent there, and its build jobs at most
ALLY_CONTAINER = "my-distrobox"
ALLY_BUILD_JOBS = 6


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


def _bundled_libraries(listing: str) -> list[str]:
    """The libraries an ldd listing loads from outside the system directories (snesport's SDL3 fork)."""
    found = [line.split("=>", 1)[1].split("(", 1)[0].strip() for line in listing.splitlines() if "=>" in line]
    return [library for library in found if library.startswith("/") and not library.startswith(SYSTEM_LIBRARIES)]


def _untracked(checkout: Path) -> list[str]:
    """Rsync patterns for what git does not track in a checkout and its submodules: builds, scratch, game
    files. Excluded, they are neither sent nor deleted on the other side."""
    patterns = []
    prefixes = [""] + [line.split()[1] + "/" for line in subprocess.run(
        ["git", "-C", str(checkout), "submodule", "status", "--recursive"], text=True, capture_output=True,
        check=True).stdout.splitlines()]
    for prefix in prefixes:
        listing = subprocess.run(["git", "-C", str(checkout / prefix), "ls-files", "--others", "--directory", "-z"],
                                 capture_output=True, check=True).stdout
        patterns += [f"/{prefix}{path}" for path in listing.decode().split("\0") if path]
    return patterns


def _sync_sources(home: Path) -> Path:
    """Mirrors the tracked files of every checkout onto the second machine, deleting what git no longer has;
    returns this checkout's place there."""
    for checkout in CHECKOUTS:
        target = ALLY_SOURCES / checkout.relative_to(paths.REPOSITORIES)
        _ssh(f"mkdir -p {shlex.quote(str(home / target))}", check=True)
        excluded = "".join(f"{pattern}\n" for pattern in [".git", *_untracked(checkout)])
        subprocess.run(["rsync", "-a", "--delete", "--exclude-from=-", f"{checkout}/", f"{ALLY}:{target}/"],
                       input=excluded, text=True, check=True)
    return home / ALLY_SOURCES / paths.ROOT.relative_to(paths.REPOSITORIES)


def _replace(source: str, target: Path) -> str:
    """A shell command putting a copy of source at target as a new file renamed over the old one, never
    writing the old file: a running game keeps the executable and libraries it mapped (issue 0016)."""
    new = shlex.quote(f"{target}.new")
    return f"install -m 755 {shlex.quote(source)} {new} && mv -f {new} {shlex.quote(str(target))}"


def install_ally() -> list[str]:
    """Builds the player on the second machine from this machine's sources, then installs it with its icon,
    (when missing) the ROM and its entries."""
    if not paths.ROM_DROP_IN.exists():
        raise SystemExit(f"no ROM at {paths.ROM_DROP_IN} to name the second machine's copy")
    home = Path(_ssh('printf %s "$HOME"', capture_output=True, check=True).stdout)
    root = _sync_sources(home)
    build = " ".join(shlex.quote(word) for word in [
        "distrobox", "enter", ALLY_CONTAINER, "--", "env", f"CMAKE_BUILD_PARALLEL_LEVEL={ALLY_BUILD_JOBS}", "uv", "run",
        "--frozen", "--project", str(root), "python", str(root / "tools" / "build.py"), "--purpose", "player",
        "--here"])
    _ssh(f"cd && {build}", check=True)
    executable = root / "build" / "player" / NAME
    rom = ALLY_ROM_DIR / paths.ROM_DROP_IN.resolve().name
    game_dir = home / ALLY_GAME_DIR
    _ssh(f"mkdir -p {shlex.quote(str(game_dir))} {shlex.quote(str(home / rom.parent))} "
         f"{shlex.quote(str(home / ICON_PATH.parent))}", check=True)
    if _ssh(f"test -f {shlex.quote(str(home / rom))}").returncode != 0:
        subprocess.run(["rsync", "-L", "--protect-args", str(paths.ROM_DROP_IN), f"{ALLY}:{rom}"], check=True)
    _ssh(_replace(str(executable), game_dir / NAME), check=True)
    libraries = _bundled_libraries(_ssh(f"ldd {shlex.quote(str(executable))}", capture_output=True, check=True).stdout)
    _ssh(" && ".join([f"mkdir -p {shlex.quote(str(game_dir / 'lib'))}",
                      *(_replace(library, game_dir / "lib" / Path(library).name) for library in libraries)]),
         check=True)
    subprocess.run(["rsync", "-a", str(ICON), f"{ALLY}:{ICON_PATH}"], check=True)
    library_path = f"LD_LIBRARY_PATH={game_dir / 'lib'}"
    missing = _ssh(f"{shlex.quote(library_path)} ldd {shlex.quote(str(game_dir / NAME))} | grep 'not found'",
                   capture_output=True).stdout.strip()
    if missing:
        raise SystemExit(f"the second machine lacks libraries for the player build:\n{missing}")
    launcher = game_dir / "play.sh"
    command = " ".join(shlex.quote(word) for word in
                       [str(game_dir / NAME), "--rom", str(home / rom), *MOD_ARGUMENTS])
    script = f'#!/bin/sh\nexport {shlex.quote(library_path)}\nexec {command} "$@"\n'
    new_launcher = shlex.quote(f"{launcher}.new")
    _ssh(f"cat > {new_launcher} && chmod 755 {new_launcher} && mv -f {new_launcher} {shlex.quote(str(launcher))}",
         input=script, check=True)
    text = _entry([str(launcher)], game_dir)
    targets = [str(home / entry) for entry in ENTRY_PATHS]
    for target in targets:
        quoted = shlex.quote(target)
        _ssh(f"mkdir -p \"$(dirname {quoted})\" && cat > {quoted} && chmod 755 {quoted}", input=text, check=True)
    # the Steam shortcut, for game mode; Steam is changed only while it runs, through its own client
    steam = subprocess.run([sys.executable, "-I", str(STEAM_SHORTCUT), "--host", ALLY, "add", "--name", STEAM_NAME,
                            "--exe", str(launcher)], text=True, capture_output=True, check=False)
    if steam.returncode != 0:
        print(f"{ALLY}: no Steam shortcut: {steam.stderr.strip()}")
    return [f"{ALLY}:{target}" for target in targets] + ([f"{ALLY}: Steam {STEAM_NAME}"] if steam.returncode == 0 else [])


def refresh_ally() -> None:
    """Installs on the second machine when it answers; says so when it does not. Only a Linux build is
    one the second machine can run: a macOS build would replace its game with a binary it cannot start."""
    if not sys.platform.startswith("linux"):
        print(f"{ALLY}: not updated from {sys.platform}, only from a Linux build")
        return
    if not ally_reachable():
        print(f"{ALLY} does not answer: its shortcut is not updated")
        return
    for target in install_ally():
        print(target)


MAC_APP = Path("Applications") / f"{STEAM_NAME}.app"
# a Finder launch has only /usr/bin:/bin:/usr/sbin:/sbin; uv, cmake, ninja and Homebrew's Clang (Apple's reports
# itself as AppleClang, which the build refuses) live in these
MAC_PATH = ("/opt/homebrew/opt/llvm/bin", "~/.local/bin", "/opt/homebrew/bin", "/usr/local/bin",
            "/usr/bin", "/bin", "/usr/sbin", "/sbin")
ICON_SIZES = (16, 32, 128, 256, 512)


def _png(size: int, target: Path) -> None:
    """The product's SVG drawn at `size` pixels square, by rsvg-convert when present, else Quick Look."""
    if shutil.which("rsvg-convert"):
        subprocess.run(["rsvg-convert", "-w", str(size), "-h", str(size), "-o", str(target), str(ICON)], check=True)
        return
    subprocess.run(["qlmanage", "-t", "-s", str(size), "-o", str(target.parent), str(ICON)],
                   check=True, capture_output=True)
    (target.parent / f"{ICON.name}.png").rename(target)


def _icns(target: Path) -> None:
    iconset = target.with_suffix(".iconset")
    shutil.rmtree(iconset, ignore_errors=True)
    iconset.mkdir()
    for size in ICON_SIZES:
        _png(size, iconset / f"icon_{size}x{size}.png")
        _png(size * 2, iconset / f"icon_{size}x{size}@2x.png")
    subprocess.run(["iconutil", "-c", "icns", "-o", str(target), str(iconset)], check=True)
    shutil.rmtree(iconset)


def install_macos() -> list[Path]:
    """An app in ~/Applications that runs the newest player build, building only when none exists."""
    app = Path.home() / MAC_APP
    contents = app / "Contents"
    shutil.rmtree(app, ignore_errors=True)
    (contents / "MacOS").mkdir(parents=True)
    (contents / "Resources").mkdir()
    _icns(contents / "Resources" / f"{NAME}.icns")
    (contents / "Info.plist").write_text(
        '<?xml version="1.0" encoding="UTF-8"?>\n'
        '<!DOCTYPE plist PUBLIC "-//Apple//DTD PLIST 1.0//EN" "http://www.apple.com/DTDs/PropertyList-1.0.dtd">\n'
        '<plist version="1.0"><dict>\n'
        f"<key>CFBundleName</key><string>{STEAM_NAME}</string>\n"
        f"<key>CFBundleIdentifier</key><string>local.{NAME}</string>\n"
        f"<key>CFBundleExecutable</key><string>{NAME}</string>\n"
        f"<key>CFBundleIconFile</key><string>{NAME}</string>\n"
        "<key>CFBundlePackageType</key><string>APPL</string>\n"
        "<key>LSApplicationCategoryType</key><string>public.app-category.games</string>\n"
        "<key>NSHighResolutionCapable</key><true/>\n"
        "</dict></plist>\n")
    search = ":".join(entry.replace("~", "$HOME", 1) for entry in MAC_PATH)
    command = " ".join(shlex.quote(word) for word in [str(paths.ROOT / "run.sh"), "--prebuilt", *MOD_ARGUMENTS])
    script = contents / "MacOS" / NAME
    script.write_text(f'#!/bin/sh\nexport PATH="{search}"\nexec {command} "$@"\n')
    script.chmod(0o755)
    subprocess.run(["codesign", "--force", "--sign", "-", str(app)], check=True, capture_output=True)
    return [app]


def main() -> int:
    if sys.platform == "darwin":
        for path in install_macos():
            print(path)
        return 0
    for path in install():
        print(path)
    refresh_ally()
    return 0
