"""Checkout-relative locations every schmidt tool shares."""

from __future__ import annotations

from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
SNESPORT = (ROOT / ".." / ".." / "shared" / "snesport").resolve()
SCRATCH = ROOT / "scratch"
ROM_DROP_IN = ROOT / "env-assets" / "super-metroid.sfc"
DECOMP = ROOT / "decomp"
DECOMP_SYMBOLS = DECOMP / "symbols" / "sm_ntsc.sym"
GUEST_LABELS = ROOT / "src" / "game" / "guest_labels.txt"


def build_dir(purpose: str) -> Path:
    return ROOT / "build" / purpose


def executable(purpose: str) -> Path:
    return build_dir(purpose) / "schmidt"


def generated_dir(purpose: str) -> Path:
    return build_dir(purpose) / "generated"
