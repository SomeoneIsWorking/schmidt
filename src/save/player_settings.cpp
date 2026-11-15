#include "save/player_settings.h"

#include <lucent/json.h>
#include <lucent/log.h>
#include <lucent/platform.h>
#include <lucent/text.h>

#include <algorithm>
#include <array>
#include <cstdint>
#include <fstream>
#include <iterator>
#include <stdexcept>
#include <string>

namespace schmidt {
namespace {
inline constexpr std::string_view kWideRoomsKey = "wide_rooms";
inline constexpr std::string_view kWideRoomsAtKey = "wide_rooms_at";
inline constexpr std::string_view kViewWidthKey = "view_width";
inline constexpr std::string_view kHudKey = "hud";
inline constexpr std::string_view kFitKey = "fit";
inline constexpr std::string_view kControlsKey = "controls";
inline constexpr std::string_view kAlwaysDashKey = "always_dash";
inline constexpr std::string_view kHudSizeKey = "hud_size";
inline constexpr std::string_view kHudOpacityKey = "hud_opacity";
inline constexpr std::string_view kFullscreenKey = "fullscreen";

// a number from the menu's steps
template <std::size_t N>
std::optional<int> ReadStep(const lucent::json::Value &settings, std::string_view key, const std::array<int, N> &steps,
							const std::filesystem::path &path) {
	const lucent::json::Value *value = settings.find(key);
	if (value == nullptr) {
		return std::nullopt;
	}
	std::optional<std::int64_t> number = value->integer();
	if (!number || std::ranges::find(steps, *number) == steps.end()) {
		std::string allowed;
		for (int step : steps) {
			allowed += (allowed.empty() ? "" : ", ") + std::to_string(step);
		}
		throw std::runtime_error(path.string() + ": " + std::string(key) + " must be one of " + allowed);
	}
	return static_cast<int>(*number);
}

std::optional<bool> ReadFlag(const lucent::json::Value &settings, std::string_view key, const std::filesystem::path &path) {
	const lucent::json::Value *value = settings.find(key);
	if (value == nullptr) {
		return std::nullopt;
	}
	if (value->boolean() == nullptr) {
		throw std::runtime_error(path.string() + ": " + std::string(key) + " must be true or false");
	}
	return *value->boolean();
}

PlayerSettings::Choices ReadChoices(const std::filesystem::path &path) {
	PlayerSettings::Choices choices;
	std::ifstream file(path, std::ios::binary);
	if (!file) {
		return choices;
	}
	std::string text{std::istreambuf_iterator<char>(file), {}};
	std::string error;
	std::optional<lucent::json::Value> settings = lucent::json::parse(text, error);
	if (!settings || settings->object() == nullptr) {
		throw std::runtime_error(path.string() + " is not a JSON object: " + error);
	}
	choices.WideRooms.BlocksPerSide = ReadStep(*settings, kWideRoomsKey, kWideRoomBlocks, path).value_or(choices.WideRooms.BlocksPerSide);
	if (const lucent::json::Value *at = settings->find(kWideRoomsAtKey)) {
		std::optional<WideRoomsAt> placement = at->string() != nullptr ? WideRoomsAtNamed(*at->string()) : std::nullopt;
		if (!placement) {
			throw std::runtime_error(path.string() + ": wide_rooms_at must be middle or edges");
		}
		choices.WideRooms.At = *placement;
	}
	choices.View.Width = ReadStep(*settings, kViewWidthKey, kViewWidths, path).value_or(choices.View.Width);
	if (const lucent::json::Value *hud = settings->find(kHudKey)) {
		std::optional<HudPlacement> placement = hud->string() != nullptr ? HudPlacementNamed(*hud->string()) : std::nullopt;
		if (!placement) {
			throw std::runtime_error(path.string() + ": hud must be strip or overlay");
		}
		choices.View.Hud = *placement;
	}
	choices.View.Fit = ReadStep(*settings, kFitKey, kFitSteps, path).value_or(choices.View.Fit);
	if (const lucent::json::Value *controls = settings->find(kControlsKey)) {
		std::optional<PadLayout> layout = controls->string() != nullptr ? LayoutNamed(*controls->string()) : std::nullopt;
		if (!layout) {
			throw std::runtime_error(path.string() + ": controls must be classic or modern");
		}
		choices.Layout = *layout;
	}
	choices.AlwaysDash = ReadFlag(*settings, kAlwaysDashKey, path).value_or(choices.AlwaysDash);
	choices.Hud.Size = ReadStep(*settings, kHudSizeKey, kHudSizes, path).value_or(choices.Hud.Size);
	choices.Hud.Opacity = ReadStep(*settings, kHudOpacityKey, kHudOpacities, path).value_or(choices.Hud.Opacity);
	choices.Fullscreen = ReadFlag(*settings, kFullscreenKey, path).value_or(choices.Fullscreen);
	return choices;
}
} // namespace

PlayerSettings::PlayerSettings(const std::filesystem::path &directory) : _path(directory / kFileName), _chosen(ReadChoices(_path)) {
}

void PlayerSettings::Save(const Choices &choices) {
	auto flag = [](bool value) {
		return std::string(value ? "true" : "false");
	};
	std::string text = "{";
	text += lucent::text::json_quote(kWideRoomsKey) + ": " + std::to_string(choices.WideRooms.BlocksPerSide) + ", ";
	text += lucent::text::json_quote(kWideRoomsAtKey) + ": " + lucent::text::json_quote(WideRoomsAtName(choices.WideRooms.At)) + ", ";
	text += lucent::text::json_quote(kViewWidthKey) + ": " + std::to_string(choices.View.Width) + ", ";
	text += lucent::text::json_quote(kHudKey) + ": " + lucent::text::json_quote(HudPlacementName(choices.View.Hud)) + ", ";
	text += lucent::text::json_quote(kFitKey) + ": " + std::to_string(choices.View.Fit) + ", ";
	text += lucent::text::json_quote(kControlsKey) + ": " + lucent::text::json_quote(LayoutName(choices.Layout)) + ", ";
	text += lucent::text::json_quote(kAlwaysDashKey) + ": " + flag(choices.AlwaysDash) + ", ";
	text += lucent::text::json_quote(kHudSizeKey) + ": " + std::to_string(choices.Hud.Size) + ", ";
	text += lucent::text::json_quote(kHudOpacityKey) + ": " + std::to_string(choices.Hud.Opacity) + ", ";
	text += lucent::text::json_quote(kFullscreenKey) + ": " + flag(choices.Fullscreen) + "}\n";
	std::string error;
	if (!lucent::platform::write_file_atomically(_path, text, error)) {
		throw std::runtime_error("cannot save the settings: " + error);
	}
	_chosen = choices;
	lucent::info("settings", "saved to {}", _path.string());
}
} // namespace schmidt
