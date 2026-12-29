#ifndef SCHMIDT_CONFIG_CONFIG_H
#define SCHMIDT_CONFIG_CONFIG_H

#include "mods/wide_rooms.h"
#include "widescreen/view_width.h"

#include <cstdint>
#include <filesystem>
#include <optional>
#include <set>
#include <utility>

namespace schmidt {
// Everything a run is told, from the command line over SCHMIDT_* variables. Read once.
struct Config final {
	std::optional<std::filesystem::path> RomPath;
	// unmapped window, no vsync, no audio device, unpaced: for tools
	bool Hidden = false;
	// no mods: the game as the ROM plays it, for oracle compares
	bool Faithful = false;
	// warp to every room in turn and report the ones that go wrong (docs/mods.md)
	bool WarpScan = false;
	// catalog positions the scan visits, first to last inclusive; all rooms when unset
	std::optional<std::pair<std::size_t, std::size_t>> WarpScanRooms;
	// the scan enters each room through every door into it, not one
	bool WarpScanEveryDoor = false;
	// 0 runs until the window closes
	std::uint64_t FrameLimit = 0;
	std::optional<std::filesystem::path> InputScript;
	// the autosave is resumed at boot without asking
	bool Resume = false;
	// the frame the options open at, as F2 opens them, for a picture of them
	std::optional<std::uint64_t> OptionsAt;
	// a bug report opens at this frame and is saved as the run ends
	std::optional<std::uint64_t> ReportAt;
	std::optional<std::filesystem::path> CaptureDirectory;
	// where the battery save lives; the per-user data directory when unset
	std::optional<std::filesystem::path> SaveDirectory;
	std::set<std::uint64_t> CaptureFrames;
	// the view asked for on the command line or in SCHMIDT_ZOOM, SCHMIDT_ASPECT and SCHMIDT_HUD; the
	// player's saved choices apply where unset
	std::optional<int> Zoom;
	std::optional<Aspect> Shape;
	std::optional<HudPlacement> Hud;
	// the window's size in pixels for tools; a new window takes the picture's shape when unset
	std::optional<std::pair<int, int>> WindowSize;
	// wide rooms on or off (docs/plans/0014-hand-crafted-wide-rooms.md), off where unset; dropped from
	// the player's options (2026-12-16), kept for development
	std::optional<bool> WideRooms;
	// door fades and scrolling at twice the steps per frame (docs/plans/0004-fast-transitions.md)
	bool FastDoors = false;
	// elevator rides at twice the speed and half the downward wait
	bool FastElevators = false;
	// the save station flashes three times instead of 21 (docs/plans/0005-fast-save.md)
	bool FastSave = false;
	// a machine snapshot at each room entry, offered as Continue at boot (docs/plans/0006-autosave.md)
	bool Autosave = false;

	static Config Load(int argc, char **argv);
};
} // namespace schmidt

#endif // SCHMIDT_CONFIG_CONFIG_H
