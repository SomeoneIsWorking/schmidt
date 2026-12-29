#include "config/config.h"

#include <lucent/config.h>

#include <algorithm>
#include <array>
#include <charconv>
#include <stdexcept>
#include <string>
#include <string_view>

namespace schmidt {
namespace {
std::uint64_t ParseCount(std::string_view text, std::string_view what) {
	std::uint64_t value = 0;
	auto [end, error] = std::from_chars(text.data(), text.data() + text.size(), value);
	if (error != std::errc() || end != text.data() + text.size()) {
		throw std::invalid_argument(std::string(what) + " is not a whole number: " + std::string(text));
	}
	return value;
}

// a number from its steps
template <std::size_t N> int ParseStep(std::string_view text, std::string_view what, const std::array<int, N> &steps) {
	auto value = static_cast<int>(ParseCount(text, what));
	if (std::ranges::find(steps, value) == steps.end()) {
		std::string allowed;
		for (int step : steps) {
			allowed += (allowed.empty() ? "" : ", ") + std::to_string(step);
		}
		throw std::invalid_argument(std::string(what) + " takes " + allowed + ", not " + std::string(text));
	}
	return value;
}

HudPlacement ParseHud(std::string_view text) {
	std::optional<HudPlacement> hud = HudPlacementNamed(text);
	if (!hud) {
		throw std::invalid_argument("--hud takes strip or overlay, not " + std::string(text));
	}
	return *hud;
}

HiddenPlaces ParseHiddenPlaces(std::string_view text) {
	std::optional<HiddenPlaces> hidden = HiddenPlacesNamed(text);
	if (!hidden) {
		throw std::invalid_argument("--hidden-places takes black or filled, not " + std::string(text));
	}
	return *hidden;
}

bool ParseOnOff(std::string_view text, std::string_view name) {
	if (text != "on" && text != "off") {
		throw std::invalid_argument(std::string(name) + " takes on or off, not " + std::string(text));
	}
	return text == "on";
}

std::pair<int, int> ParseWindowSize(std::string_view text) {
	std::size_t x = text.find('x');
	if (x == std::string_view::npos) {
		throw std::invalid_argument("--window takes WIDTHxHEIGHT, not " + std::string(text));
	}
	return {static_cast<int>(ParseCount(text.substr(0, x), "--window width")),
			static_cast<int>(ParseCount(text.substr(x + 1), "--window height"))};
}

std::set<std::uint64_t> ParseFrameList(std::string_view text) {
	std::set<std::uint64_t> frames;
	while (!text.empty()) {
		std::size_t comma = text.find(',');
		frames.insert(ParseCount(text.substr(0, comma), "capture frame"));
		text = comma == std::string_view::npos ? std::string_view() : text.substr(comma + 1);
	}
	return frames;
}

void ApplyEnvironment(Config &config) {
	lucent::config::set_prefix("SCHMIDT_");
	if (lucent::config::present("ROM")) {
		config.RomPath = lucent::config::text("ROM");
	}
	config.Hidden = lucent::config::flag("HIDDEN");
	config.Faithful = lucent::config::flag("FAITHFUL");
	config.FastDoors = lucent::config::flag("FAST_DOORS");
	config.FastElevators = lucent::config::flag("FAST_ELEVATORS");
	config.FastSave = lucent::config::flag("FAST_SAVE");
	config.Autosave = lucent::config::flag("AUTOSAVE");
	if (lucent::config::present("VIEW_WIDTH")) {
		config.ViewWidth = ParseStep(lucent::config::text("VIEW_WIDTH"), "SCHMIDT_VIEW_WIDTH", kViewWidths);
	}
	if (lucent::config::present("VIEW_HEIGHT")) {
		config.ViewHeight = ParseStep(lucent::config::text("VIEW_HEIGHT"), "SCHMIDT_VIEW_HEIGHT", kViewHeights);
	}
	if (lucent::config::present("HUD")) {
		config.Hud = ParseHud(lucent::config::text("HUD"));
	}
	if (lucent::config::present("FIT")) {
		config.Fit = ParseStep(lucent::config::text("FIT"), "SCHMIDT_FIT", kFitSteps);
	}
	if (lucent::config::present("HIDDEN_PLACES")) {
		config.HiddenPlacesLook = ParseHiddenPlaces(lucent::config::text("HIDDEN_PLACES"));
	}
	if (lucent::config::present("WIDE_ROOMS")) {
		config.WideRooms = ParseOnOff(lucent::config::text("WIDE_ROOMS"), "SCHMIDT_WIDE_ROOMS");
	}
	if (lucent::config::present("SAVE_DIR")) {
		config.SaveDirectory = lucent::config::text("SAVE_DIR");
	}
}

void ApplyArguments(Config &config, int argc, char **argv) {
	for (int i = 1; i < argc; i++) {
		std::string_view argument = argv[i];
		auto value = [&]() -> std::string_view {
			if (i + 1 >= argc) {
				throw std::invalid_argument(std::string(argument) + " needs a value");
			}
			return argv[++i];
		};
		if (argument == "--rom") {
			config.RomPath = std::filesystem::path(value());
		} else if (argument == "--hidden") {
			config.Hidden = true;
		} else if (argument == "--warp-scan") {
			config.WarpScan = true;
		} else if (argument == "--warp-scan-every-door") {
			config.WarpScan = true;
			config.WarpScanEveryDoor = true;
		} else if (argument == "--warp-scan-rooms") {
			std::string_view range = value();
			std::size_t dash = range.find('-');
			if (dash == std::string_view::npos) {
				throw std::invalid_argument("--warp-scan-rooms takes first-last");
			}
			config.WarpScan = true;
			config.WarpScanRooms = std::pair{static_cast<std::size_t>(ParseCount(range.substr(0, dash), "--warp-scan-rooms")),
											 static_cast<std::size_t>(ParseCount(range.substr(dash + 1), "--warp-scan-rooms"))};
		} else if (argument == "--faithful") {
			config.Faithful = true;
		} else if (argument == "--frames") {
			config.FrameLimit = ParseCount(value(), "--frames");
		} else if (argument == "--input") {
			config.InputScript = std::filesystem::path(value());
		} else if (argument == "--capture-dir") {
			config.CaptureDirectory = std::filesystem::path(value());
		} else if (argument == "--save-dir") {
			config.SaveDirectory = std::filesystem::path(value());
		} else if (argument == "--view-width") {
			config.ViewWidth = ParseStep(value(), "--view-width", kViewWidths);
		} else if (argument == "--view-height") {
			config.ViewHeight = ParseStep(value(), "--view-height", kViewHeights);
		} else if (argument == "--hud") {
			config.Hud = ParseHud(value());
		} else if (argument == "--fit") {
			config.Fit = ParseStep(value(), "--fit", kFitSteps);
		} else if (argument == "--hidden-places") {
			config.HiddenPlacesLook = ParseHiddenPlaces(value());
		} else if (argument == "--window") {
			config.WindowSize = ParseWindowSize(value());
		} else if (argument == "--wide-rooms") {
			config.WideRooms = ParseOnOff(value(), "--wide-rooms");
		} else if (argument == "--fast-doors") {
			config.FastDoors = true;
		} else if (argument == "--fast-elevators") {
			config.FastElevators = true;
		} else if (argument == "--fast-save") {
			config.FastSave = true;
		} else if (argument == "--autosave") {
			config.Autosave = true;
		} else if (argument == "--capture") {
			config.CaptureFrames = ParseFrameList(value());
		} else {
			throw std::invalid_argument("unknown argument: " + std::string(argument));
		}
	}
	if (config.WarpScan && config.Faithful) {
		throw std::invalid_argument("--warp-scan needs the debug warp, which --faithful turns off");
	}
	if (config.Faithful && ((config.ViewWidth && *config.ViewWidth != kNativeColumns) ||
							(config.ViewHeight && *config.ViewHeight != kPlayfieldLines) || config.Hud == HudPlacement::Overlay)) {
		throw std::invalid_argument(
			"--view-width, --view-height and --hud overlay change the picture, which --faithful keeps as the console shows it");
	}
	if (config.WideRooms.value_or(false) && config.Faithful) {
		throw std::invalid_argument("--wide-rooms changes the rooms, which --faithful turns off");
	}
	if (config.FastDoors && config.Faithful) {
		throw std::invalid_argument("--fast-doors changes door timing, which --faithful turns off");
	}
	if (config.FastElevators && config.Faithful) {
		throw std::invalid_argument("--fast-elevators changes elevator timing, which --faithful turns off");
	}
	if (config.FastSave && config.Faithful) {
		throw std::invalid_argument("--fast-save changes save station timing, which --faithful turns off");
	}
	if (config.Autosave && config.Faithful) {
		throw std::invalid_argument("--autosave snapshots the machine, which --faithful turns off");
	}
	if (!config.CaptureFrames.empty() && !config.CaptureDirectory) {
		throw std::invalid_argument("--capture needs --capture-dir");
	}
}
} // namespace

Config Config::Load(int argc, char **argv) {
	Config config;
	ApplyEnvironment(config);
	ApplyArguments(config, argc, argv);
	return config;
}
} // namespace schmidt
