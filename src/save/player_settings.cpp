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
inline constexpr std::string_view kAspectKey = "aspect";
inline constexpr std::string_view kControlsKey = "controls";
inline constexpr std::string_view kAlwaysDashKey = "always_dash";
inline constexpr std::string_view kHudSizeKey = "hud_size";
inline constexpr std::string_view kHudOpacityKey = "hud_opacity";

// a percent from the menu's steps
template <std::size_t N>
std::optional<int> ReadPercent(const lucent::json::Value &settings, std::string_view key, const std::array<int, N> &steps,
							   const std::filesystem::path &path) {
	const lucent::json::Value *value = settings.find(key);
	if (value == nullptr) {
		return std::nullopt;
	}
	std::optional<std::int64_t> percent = value->integer();
	if (!percent || std::ranges::find(steps, *percent) == steps.end()) {
		std::string allowed;
		for (int step : steps) {
			allowed += (allowed.empty() ? "" : ", ") + std::to_string(step);
		}
		throw std::runtime_error(path.string() + ": " + std::string(key) + " must be one of " + allowed);
	}
	return static_cast<int>(*percent);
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
	if (const lucent::json::Value *aspect = settings->find(kAspectKey)) {
		choices.Aspect = aspect->string() != nullptr ? AspectNamed(*aspect->string()) : std::nullopt;
		if (!choices.Aspect) {
			throw std::runtime_error(path.string() + ": aspect must be native, 16:9, 21:9, 16:9-overlay, 14:9-overlay or 16:9-fill");
		}
	}
	if (const lucent::json::Value *controls = settings->find(kControlsKey)) {
		std::optional<PadLayout> layout = controls->string() != nullptr ? LayoutNamed(*controls->string()) : std::nullopt;
		if (!layout) {
			throw std::runtime_error(path.string() + ": controls must be classic or modern");
		}
		choices.Layout = *layout;
	}
	if (const lucent::json::Value *alwaysDash = settings->find(kAlwaysDashKey)) {
		if (alwaysDash->boolean() == nullptr) {
			throw std::runtime_error(path.string() + ": always_dash must be true or false");
		}
		choices.AlwaysDash = *alwaysDash->boolean();
	}
	choices.Hud.Size = ReadPercent(*settings, kHudSizeKey, kHudSizes, path).value_or(choices.Hud.Size);
	choices.Hud.Opacity = ReadPercent(*settings, kHudOpacityKey, kHudOpacities, path).value_or(choices.Hud.Opacity);
	return choices;
}
} // namespace

PlayerSettings::PlayerSettings(const std::filesystem::path &directory) : _path(directory / kFileName), _chosen(ReadChoices(_path)) {
}

void PlayerSettings::Save(const Choices &choices) {
	std::string text = "{";
	if (choices.Aspect) {
		text += lucent::text::json_quote(kAspectKey) + ": " + lucent::text::json_quote(AspectName(*choices.Aspect)) + ", ";
	}
	text += lucent::text::json_quote(kControlsKey) + ": " + lucent::text::json_quote(LayoutName(choices.Layout)) + ", ";
	text += lucent::text::json_quote(kAlwaysDashKey) + ": " + (choices.AlwaysDash ? "true" : "false") + ", ";
	text += lucent::text::json_quote(kHudSizeKey) + ": " + std::to_string(choices.Hud.Size) + ", ";
	text += lucent::text::json_quote(kHudOpacityKey) + ": " + std::to_string(choices.Hud.Opacity) + "}\n";
	std::string error;
	if (!lucent::platform::write_file_atomically(_path, text, error)) {
		throw std::runtime_error("cannot save the settings: " + error);
	}
	_chosen = choices;
	lucent::info("settings", "saved to {}", _path.string());
}
} // namespace schmidt
