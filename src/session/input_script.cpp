#include "session/input_script.h"

#include <snesport/machine.h>

#include <algorithm>
#include <array>
#include <fstream>
#include <sstream>
#include <stdexcept>
#include <string>
#include <string_view>
#include <utility>

namespace schmidt {
namespace {
using snesport::Button;

struct ButtonName final {
	std::string_view Name;
	Button Value;
};

inline constexpr std::array kButtonNames{
	ButtonName{"b", Button::B},			ButtonName{"y", Button::Y},			ButtonName{"select", Button::Select},
	ButtonName{"start", Button::Start}, ButtonName{"up", Button::Up},		ButtonName{"down", Button::Down},
	ButtonName{"left", Button::Left},	ButtonName{"right", Button::Right}, ButtonName{"a", Button::A},
	ButtonName{"x", Button::X},			ButtonName{"l", Button::L},			ButtonName{"r", Button::R},
};

std::uint16_t ParseButtons(std::string_view text, const std::string &line) {
	if (text == "-") {
		return 0;
	}
	std::uint16_t mask = 0;
	while (!text.empty()) {
		std::size_t comma = text.find(',');
		std::string_view name = text.substr(0, comma);
		const auto *match = std::find_if(kButtonNames.begin(), kButtonNames.end(), [&](const ButtonName &entry) {
			return entry.Name == name;
		});
		if (match == kButtonNames.end()) {
			throw std::invalid_argument("unknown button in input script line: " + line);
		}
		mask = static_cast<std::uint16_t>(mask | (1U << static_cast<unsigned>(match->Value)));
		text = comma == std::string_view::npos ? std::string_view() : text.substr(comma + 1);
	}
	return mask;
}
InputScript::PadChange PadLine(std::istringstream &fields, const std::string &line) {
	std::string name;
	std::string state;
	if (!(fields >> name >> state) || (state != "down" && state != "up")) {
		throw std::invalid_argument("input script pad line needs a name and down or up: " + line);
	}
	InputScript::PadChange change{.Down = state == "down"};
	if (SDL_GamepadAxis axis = SDL_GetGamepadAxisFromString(name.c_str());
		axis == SDL_GAMEPAD_AXIS_LEFT_TRIGGER || axis == SDL_GAMEPAD_AXIS_RIGHT_TRIGGER) {
		change.Trigger = axis;
		return change;
	}
	change.Button = SDL_GetGamepadButtonFromString(name.c_str());
	if (change.Button == SDL_GAMEPAD_BUTTON_INVALID) {
		throw std::invalid_argument("input script line names no known pad button: " + line);
	}
	return change;
}
} // namespace

InputScript InputScript::Load(const std::filesystem::path &path) {
	std::ifstream file(path);
	if (!file) {
		throw std::runtime_error("cannot open the input script " + path.string());
	}
	InputScript script;
	std::string line;
	while (std::getline(file, line)) {
		std::string_view content(line);
		content = content.substr(0, content.find('#'));
		std::istringstream fields{std::string(content)};
		std::uint64_t frame = 0;
		std::string buttons;
		if (!(fields >> frame)) {
			if (content.find_first_not_of(" \t\r") != std::string_view::npos) {
				throw std::invalid_argument("input script line has no frame number: " + line);
			}
			continue;
		}
		if (!(fields >> buttons)) {
			throw std::invalid_argument("input script line has no buttons: " + line);
		}
		if (buttons == "key") {
			std::string name;
			SDL_Keycode key = fields >> name ? SDL_GetKeyFromName(name.c_str()) : SDLK_UNKNOWN;
			if (key == SDLK_UNKNOWN) {
				throw std::invalid_argument("input script line names no known key: " + line);
			}
			for (Uint32 type : {SDL_EVENT_KEY_DOWN, SDL_EVENT_KEY_UP}) {
				SDL_Event event{};
				event.type = type;
				event.key.key = key;
				event.key.scancode = SDL_GetScancodeFromKey(key, nullptr);
				event.key.down = type == SDL_EVENT_KEY_DOWN;
				script._events.emplace(frame, event);
			}
			continue;
		}
		if (buttons == "text") {
			std::string text;
			std::getline(fields >> std::ws, text);
			SDL_Event event{};
			event.type = SDL_EVENT_TEXT_INPUT;
			event.text.text = script._texts.emplace_back(std::move(text)).c_str();
			script._events.emplace(frame, event);
			continue;
		}
		if (buttons == "pad") {
			script._pads.emplace(frame, PadLine(fields, line));
			continue;
		}
		script._changes[frame] = ParseButtons(buttons, line);
	}
	return script;
}

std::vector<SDL_Event> InputScript::EventsAt(std::uint64_t frame) const {
	std::vector<SDL_Event> events;
	auto [first, last] = _events.equal_range(frame);
	for (auto entry = first; entry != last; ++entry) {
		events.push_back(entry->second);
	}
	return events;
}

std::vector<InputScript::PadChange> InputScript::PadAt(std::uint64_t frame) const {
	std::vector<PadChange> changes;
	auto [first, last] = _pads.equal_range(frame);
	for (auto entry = first; entry != last; ++entry) {
		changes.push_back(entry->second);
	}
	return changes;
}

std::uint16_t InputScript::ButtonsAt(std::uint64_t frame) const {
	auto after = _changes.upper_bound(frame);
	if (after == _changes.begin()) {
		return 0;
	}
	return std::prev(after)->second;
}
} // namespace schmidt
