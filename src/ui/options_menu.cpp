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

OptionsMenu::OptionsMenu(const PlayerSettings::Choices &choices) : _chosen(choices) {
}

PlayerSettings::Choices OptionsMenu::Shown(PlayerSettings::Choices choices, ViewChoice view, WideRoomShape wideRooms) {
	choices.View = view;
	choices.WideRooms = wideRooms;
	return choices;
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

bool OptionsMenu::IsFullscreenChord(const SDL_Event &event) {
	if (event.type != SDL_EVENT_KEY_DOWN || event.key.repeat) {
		return false;
	}
	return event.key.key == SDLK_F11 || (event.key.key == SDLK_RETURN && (event.key.mod & SDL_KMOD_ALT) != 0);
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
	case Row::WideRooms:
		_chosen.WideRooms.BlocksPerSide = Step(kWideRoomBlocks, _chosen.WideRooms.BlocksPerSide, forward);
		return;
	case Row::WideRoomsAt:
		_chosen.WideRooms.At = Step(kWideRoomPlacements, _chosen.WideRooms.At, forward);
		return;
	case Row::ViewWidth:
		_chosen.View.Width = Step(kViewWidths, _chosen.View.Width, forward);
		return;
	case Row::Hud:
		_chosen.View.Hud = Step(kHudPlacements, _chosen.View.Hud, forward);
		return;
	case Row::Fit:
		_chosen.View.Fit = Step(kFitSteps, _chosen.View.Fit, forward);
		return;
	case Row::HudSize:
		_chosen.Hud.Size = Step(kHudSizes, _chosen.Hud.Size, forward);
		return;
	case Row::HudOpacity:
		_chosen.Hud.Opacity = Step(kHudOpacities, _chosen.Hud.Opacity, forward);
		return;
	case Row::Controls:
		_chosen.Layout = _chosen.Layout == PadLayout::Classic ? PadLayout::Modern : PadLayout::Classic;
		return;
	case Row::AlwaysDash:
		_chosen.AlwaysDash = !_chosen.AlwaysDash;
		return;
	case Row::Fullscreen:
		ToggleFullscreen();
		return;
	}
}

std::vector<std::string> OptionsMenu::Lines() const {
	auto row = [this](Row which, std::string_view name, std::string_view value) {
		return std::format("{} {:<12} < {:^12} >", which == _row ? '>' : ' ', name, value);
	};
	auto onOff = [](bool value) {
		return value ? "on" : "off";
	};
	int fit = _chosen.View.Fit;
	std::string fitName = fit == 0 ? "fit" : fit == kFitSteps.back() ? "fill" : std::format("{}% fill", fit);
	std::vector<std::string> lines;
	lines.emplace_back("OPTIONS");
	lines.emplace_back("");
	int blocks = _chosen.WideRooms.BlocksPerSide;
	lines.push_back(row(Row::WideRooms, "Wide rooms", blocks == 0 ? std::string("off") : std::format("+{} a side", blocks)));
	lines.push_back(row(Row::WideRoomsAt, "Widen at", WideRoomsAtName(_chosen.WideRooms.At)));
	lines.push_back(row(Row::ViewWidth, "View width", std::to_string(_chosen.View.Width)));
	lines.push_back(row(Row::Hud, "HUD", HudPlacementName(_chosen.View.Hud)));
	lines.push_back(row(Row::Fit, "Fit", fitName));
	lines.push_back(row(Row::HudSize, "HUD size", std::format("{}%", _chosen.Hud.Size)));
	lines.push_back(row(Row::HudOpacity, "HUD opacity", std::format("{}%", _chosen.Hud.Opacity)));
	lines.push_back(row(Row::Controls, "Controls", LayoutName(_chosen.Layout)));
	lines.push_back(row(Row::AlwaysDash, "Always dash", onOff(_chosen.AlwaysDash)));
	lines.push_back(row(Row::Fullscreen, "Fullscreen", onOff(_chosen.Fullscreen)));
	lines.emplace_back("");
	lines.emplace_back("wide rooms: blocks added to rooms a screen wide, in the");
	lines.emplace_back("middle or by the doors; 8 is a screen; next room");
	lines.emplace_back("view width: columns of the room shown, 256 the console");
	lines.emplace_back("fit: whole picture to filling the window");
	lines.emplace_back("HUD size, opacity: the overlay HUD");
	lines.emplace_back("fullscreen: also F11 or Alt+Enter");
	lines.emplace_back("modern pad: A jump, B dash, X fire, Y x-ray,");
	lines.emplace_back("RT+X missile (power bomb in ball), RT+Y super,");
	lines.emplace_back("RT+B grapple; always dash puts grapple on B");
	lines.emplace_back("");
	lines.emplace_back("up/down pick, left/right change, F2 or Esc closes");
	return lines;
}
} // namespace schmidt
