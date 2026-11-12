"""Checkout-relative locations every schmidth tool shares."""

from __future__ import annotations

from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
SNESPORT = (ROOT / ".." / ".." / "shared" / "snesport").resolve()
SCRATCH = ROOT / "scratch"
ROM_DROP_IN = ROOT / "env-assets" / "super-metroid.sfc"


def build_dir(purpose: str) -> Path:
    return ROOT / "build" / purpose


def executable(purpose: str) -> Path:
    return build_dir(purpose) / "schmidth"
