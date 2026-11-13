#ifndef SCHMIDT_CONFIG_CONFIG_H
#define SCHMIDT_CONFIG_CONFIG_H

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
	// 0 runs until the window closes
	std::uint64_t FrameLimit = 0;
	std::optional<std::filesystem::path> InputScript;
	std::optional<std::filesystem::path> CaptureDirectory;
	// where the battery save lives; the per-user data directory when unset
	std::optional<std::filesystem::path> SaveDirectory;
	std::set<std::uint64_t> CaptureFrames;
	// the picture shape asked for on the command line or in SCHMIDT_ASPECT; the player's saved
	// choice applies when unset
	std::optional<ViewAspect> Aspect;
	// one-screen rooms widened to two screens (docs/plans/0003-wider-rooms.md)
	bool WideRooms = false;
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
