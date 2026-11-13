#include "ui/options_menu.h"

#include <algorithm>
#include <format>

namespace schmidt {
OptionsMenu::OptionsMenu(ViewAspect aspect) : _aspect(aspect) {
}

OptionsMenu::Command OptionsMenu::CommandOf(const SDL_Event &event) {
	if (event.type == SDL_EVENT_KEY_DOWN) {
		switch (event.key.key) {
		case SDLK_F2:
			return Command::Toggle;
		case SDLK_LEFT:
			return Command::Previous;
		case SDLK_RIGHT:
		case SDLK_RETURN:
			return Command::Next;
		case SDLK_ESCAPE:
		case SDLK_BACKSPACE:
			return Command::Close;
		default:
			return Command::None;
		}
	}
	if (event.type == SDL_EVENT_GAMEPAD_BUTTON_DOWN) {
		switch (event.gbutton.button) {
		case SDL_GAMEPAD_BUTTON_RIGHT_STICK:
			return Command::Toggle;
		case SDL_GAMEPAD_BUTTON_DPAD_LEFT:
			return Command::Previous;
		case SDL_GAMEPAD_BUTTON_DPAD_RIGHT:
		case SDL_GAMEPAD_BUTTON_SOUTH:
			return Command::Next;
		case SDL_GAMEPAD_BUTTON_EAST:
			return Command::Close;
		default:
			return Command::None;
		}
	}
	return Command::None;
}

std::optional<ViewAspect> OptionsMenu::Handle(const SDL_Event &event) {
	Command command = CommandOf(event);
	if (command == Command::Toggle) {
		_open = !_open;
		return std::nullopt;
	}
	if (!_open || command == Command::None) {
		return std::nullopt;
	}
	if (command == Command::Close) {
		_open = false;
		return std::nullopt;
	}
	const auto *at = std::ranges::find(kViewAspects, _aspect);
	auto index = static_cast<std::size_t>(at - kViewAspects.begin());
	std::size_t step = command == Command::Next ? 1 : kViewAspects.size() - 1;
	_aspect = kViewAspects[(index + step) % kViewAspects.size()];
	return _aspect;
}

std::vector<std::string> OptionsMenu::Lines() const {
	std::vector<std::string> lines;
	lines.emplace_back("OPTIONS");
	lines.emplace_back("");
	lines.push_back(std::format("> Aspect    < {:^12} >", AspectName(_aspect)));
	lines.emplace_back("");
	lines.emplace_back("left/right change, F2 or Esc closes");
	return lines;
}
} // namespace schmidt
