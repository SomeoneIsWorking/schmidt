"""The user's desktop session display, for tool runs started outside it (background jobs, ssh)."""

from __future__ import annotations

import os
from pathlib import Path


def environment() -> dict[str, str]:
    env = dict(os.environ)
    if env.get("WAYLAND_DISPLAY") or env.get("DISPLAY"):
        return env
    runtime = Path(env.get("XDG_RUNTIME_DIR") or f"/run/user/{os.getuid()}")
    sockets = sorted(path.name for path in runtime.glob("wayland-*") if not path.name.endswith(".lock"))
    if not sockets:
        raise SystemExit(f"no desktop session display: no WAYLAND_DISPLAY or DISPLAY, and no wayland socket in {runtime}")
    env["XDG_RUNTIME_DIR"] = str(runtime)
    env["WAYLAND_DISPLAY"] = sockets[0]
    return env
