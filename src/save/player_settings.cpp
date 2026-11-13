#include "save/player_settings.h"

#include <lucent/json.h>
#include <lucent/log.h>
#include <lucent/platform.h>
#include <lucent/text.h>

#include <fstream>
#include <iterator>
#include <stdexcept>
#include <string>

namespace schmidt {
namespace {
inline constexpr std::string_view kAspectKey = "aspect";

std::optional<ViewAspect> ReadAspect(const std::filesystem::path &path) {
	std::ifstream file(path, std::ios::binary);
	if (!file) {
		return std::nullopt;
	}
	std::string text{std::istreambuf_iterator<char>(file), {}};
	std::string error;
	std::optional<lucent::json::Value> settings = lucent::json::parse(text, error);
	if (!settings || settings->object() == nullptr) {
		throw std::runtime_error(path.string() + " is not a JSON object: " + error);
	}
	const lucent::json::Value *aspect = settings->find(kAspectKey);
	if (aspect == nullptr) {
		return std::nullopt;
	}
	std::optional<ViewAspect> chosen = aspect->string() != nullptr ? AspectNamed(*aspect->string()) : std::nullopt;
	if (!chosen) {
		throw std::runtime_error(path.string() + ": aspect must be native, 16:9 or 21:9");
	}
	return chosen;
}
} // namespace

PlayerSettings::PlayerSettings(const std::filesystem::path &directory) : _path(directory / kFileName), _aspect(ReadAspect(_path)) {
}

void PlayerSettings::SetAspect(ViewAspect aspect) {
	std::string text = "{" + lucent::text::json_quote(kAspectKey) + ": " + lucent::text::json_quote(AspectName(aspect)) + "}\n";
	std::string error;
	if (!lucent::platform::write_file_atomically(_path, text, error)) {
		throw std::runtime_error("cannot save the settings: " + error);
	}
	_aspect = aspect;
	lucent::info("settings", "aspect {} saved to {}", AspectName(aspect), _path.string());
}
} // namespace schmidt
