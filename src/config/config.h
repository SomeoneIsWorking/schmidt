#ifndef SCHMIDTH_CONFIG_CONFIG_H
#define SCHMIDTH_CONFIG_CONFIG_H

#include <cstdint>
#include <filesystem>
#include <optional>
#include <set>

namespace schmidth {
// Everything a run is told, from the command line over SCHMIDTH_* variables. Read once.
struct Config final {
	std::optional<std::filesystem::path> RomPath;
	// unmapped window, no vsync, no audio device, unpaced: for tools
	bool Hidden = false;
	// no mods: the game as the ROM plays it, for oracle compares
	bool Faithful = false;
	// 0 runs until the window closes
	std::uint64_t FrameLimit = 0;
	std::optional<std::filesystem::path> InputScript;
	std::optional<std::filesystem::path> CaptureDirectory;
	// where the battery save lives; the per-user data directory when unset
	std::optional<std::filesystem::path> SaveDirectory;
	std::set<std::uint64_t> CaptureFrames;

	static Config Load(int argc, char **argv);
};
} // namespace schmidth

#endif // SCHMIDTH_CONFIG_CONFIG_H
