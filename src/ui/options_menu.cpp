#include "ui/options_menu.h"

#include <algorithm>
#include <format>

namespace schmidt {
namespace {
// the next or previous of the steps, wrapping around
template <typename T, std::size_t N> T Step(const std::array<T, N> &steps, T value, bool forward) {
	const auto *at = std::ranges::find(steps, value);
	auto index = static_cast<std::size_t>(at - steps.begin());
	std::size_t step = forward ? 1 : N - 1;
	return steps[(index + step) % N];
}
} // namespace

OptionsMenu::OptionsMenu(ViewAspect aspect, PadLayout layout, bool alwaysDash, HudStyle hud)
	: _aspect(aspect), _layout(layout), _alwaysDash(alwaysDash), _hud(hud) {
}

OptionsMenu::Command OptionsMenu::CommandOf(const SDL_Event &event) {
	if (event.type == SDL_EVENT_KEY_DOWN) {
		switch (event.key.key) {
		case SDLK_F2:
			return Command::Toggle;
		case SDLK_UP:
			return Command::Up;
		case SDLK_DOWN:
			return Command::Down;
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
		case SDL_GAMEPAD_BUTTON_DPAD_UP:
			return Command::Up;
		case SDL_GAMEPAD_BUTTON_DPAD_DOWN:
			return Command::Down;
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

bool OptionsMenu::Handle(const SDL_Event &event) {
	Command command = CommandOf(event);
	if (command == Command::Toggle) {
		_open = !_open;
		return false;
	}
	if (!_open) {
		return false;
	}
	auto row = static_cast<int>(_row);
	switch (command) {
	case Command::Close:
		_open = false;
		return false;
	case Command::Up:
		_row = static_cast<Row>((row + kRows - 1) % kRows);
		return false;
	case Command::Down:
		_row = static_cast<Row>((row + 1) % kRows);
		return false;
	case Command::Previous:
	case Command::Next:
		Change(command == Command::Next);
		return true;
	case Command::None:
	case Command::Toggle:
		return false;
	}
	return false;
}

void OptionsMenu::Change(bool forward) {
	switch (_row) {
	case Row::Aspect:
		_aspect = Step(kViewAspects, _aspect, forward);
		return;
	case Row::Controls:
		_layout = _layout == PadLayout::Classic ? PadLayout::Modern : PadLayout::Classic;
		return;
	case Row::AlwaysDash:
		_alwaysDash = !_alwaysDash;
		return;
	case Row::HudSize:
		_hud.Size = Step(kHudSizes, _hud.Size, forward);
		return;
	case Row::HudOpacity:
		_hud.Opacity = Step(kHudOpacities, _hud.Opacity, forward);
		return;
	}
}

std::vector<std::string> OptionsMenu::Lines() const {
	auto mark = [this](Row row) {
		return row == _row ? '>' : ' ';
	};
	std::vector<std::string> lines;
	lines.emplace_back("OPTIONS");
	lines.emplace_back("");
	lines.push_back(std::format("{} Aspect       < {:^12} >", mark(Row::Aspect), AspectName(_aspect)));
	lines.push_back(std::format("{} Controls     < {:^12} >", mark(Row::Controls), LayoutName(_layout)));
	lines.push_back(std::format("{} Always dash  < {:^12} >", mark(Row::AlwaysDash), _alwaysDash ? "on" : "off"));
	lines.push_back(std::format("{} HUD size     < {:^12} >", mark(Row::HudSize), std::format("{}%", _hud.Size)));
	lines.push_back(std::format("{} HUD opacity  < {:^12} >", mark(Row::HudOpacity), std::format("{}%", _hud.Opacity)));
	lines.emplace_back("");
	lines.emplace_back("modern pad: A jump, B dash, X fire, Y x-ray,");
	lines.emplace_back("RT+X missile (power bomb in ball), RT+Y super,");
	lines.emplace_back("RT+B grapple; always dash puts grapple on B");
	lines.emplace_back("HUD size and opacity: the overlay views' HUD");
	lines.emplace_back("");
	lines.emplace_back("up/down pick, left/right change, F2 or Esc closes");
	return lines;
}
} // namespace schmidt
