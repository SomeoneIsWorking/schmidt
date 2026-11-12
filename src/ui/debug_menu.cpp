#include "ui/debug_menu.h"

#include <algorithm>
#include <format>

namespace schmidth {
DebugMenu::DebugMenu(const RoomCatalog &rooms) : _rooms(rooms) {
}

DebugMenu::Command DebugMenu::CommandOf(const SDL_Event &event) {
	if (event.type == SDL_EVENT_KEY_DOWN) {
		switch (event.key.key) {
		case SDLK_F1:
			return Command::Toggle;
		case SDLK_UP:
			return Command::Up;
		case SDLK_DOWN:
			return Command::Down;
		case SDLK_PAGEUP:
			return Command::PageUp;
		case SDLK_PAGEDOWN:
			return Command::PageDown;
		case SDLK_RETURN:
		case SDLK_RIGHT:
			return Command::Select;
		case SDLK_ESCAPE:
		case SDLK_BACKSPACE:
		case SDLK_LEFT:
			return Command::Back;
		default:
			return Command::None;
		}
	}
	if (event.type == SDL_EVENT_GAMEPAD_BUTTON_DOWN) {
		switch (event.gbutton.button) {
		case SDL_GAMEPAD_BUTTON_LEFT_STICK:
			return Command::Toggle;
		case SDL_GAMEPAD_BUTTON_DPAD_UP:
			return Command::Up;
		case SDL_GAMEPAD_BUTTON_DPAD_DOWN:
			return Command::Down;
		case SDL_GAMEPAD_BUTTON_LEFT_SHOULDER:
			return Command::PageUp;
		case SDL_GAMEPAD_BUTTON_RIGHT_SHOULDER:
			return Command::PageDown;
		case SDL_GAMEPAD_BUTTON_SOUTH:
			return Command::Select;
		case SDL_GAMEPAD_BUTTON_EAST:
			return Command::Back;
		default:
			return Command::None;
		}
	}
	return Command::None;
}

std::size_t DebugMenu::EntryCount() const {
	return _area ? _rooms.RoomsIn(*_area).size() : RoomCatalog::kAreaCount + 1;
}

void DebugMenu::Move(std::ptrdiff_t delta) {
	std::size_t &selected = _area ? _selectedRoom : _selectedArea;
	auto last = static_cast<std::ptrdiff_t>(EntryCount()) - 1;
	selected = static_cast<std::size_t>(std::clamp(static_cast<std::ptrdiff_t>(selected) + delta, std::ptrdiff_t{0}, last));
}

std::optional<DebugMenu::Pick> DebugMenu::Select(bool canWarp) {
	if (!_area && _selectedArea == RoomCatalog::kAreaCount) {
		if (!canWarp) {
			return std::nullopt;
		}
		_open = false;
		return EquipEverything{};
	}
	if (!_area) {
		_area = static_cast<std::uint8_t>(_selectedArea);
		_selectedRoom = 0;
		return std::nullopt;
	}
	if (!canWarp) {
		return std::nullopt;
	}
	_open = false;
	return _rooms.RoomsIn(*_area)[_selectedRoom];
}

std::optional<DebugMenu::Pick> DebugMenu::Handle(const SDL_Event &event, bool canWarp) {
	Command command = CommandOf(event);
	if (command == Command::Toggle) {
		_open = !_open;
		return std::nullopt;
	}
	if (!_open) {
		return std::nullopt;
	}
	auto page = static_cast<std::ptrdiff_t>(kVisibleRooms);
	switch (command) {
	case Command::Up:
		Move(-1);
		break;
	case Command::Down:
		Move(1);
		break;
	case Command::PageUp:
		Move(-page);
		break;
	case Command::PageDown:
		Move(page);
		break;
	case Command::Select:
		return Select(canWarp);
	case Command::Back:
		if (_area) {
			_area.reset();
		} else {
			_open = false;
		}
		break;
	case Command::None:
	case Command::Toggle:
		break;
	}
	return std::nullopt;
}

std::vector<std::string> DebugMenu::Lines(bool canWarp) const {
	std::vector<std::string> lines;
	if (!_area) {
		lines.emplace_back("DEBUG WARP - pick an area");
		lines.emplace_back("");
		for (std::uint8_t area = 0; area < RoomCatalog::kAreaCount; area++) {
			lines.push_back(std::format("{} {:<13} {:3} rooms", area == _selectedArea ? '>' : ' ', RoomCatalog::AreaName(area),
										_rooms.RoomsIn(area).size()));
		}
		lines.emplace_back("");
		lines.push_back(std::format("{} equip everything", _selectedArea == RoomCatalog::kAreaCount ? '>' : ' '));
	} else {
		std::span<const Room> rooms = _rooms.RoomsIn(*_area);
		lines.push_back(std::format("DEBUG WARP - {} ({} rooms)", RoomCatalog::AreaName(*_area), rooms.size()));
		lines.emplace_back("   # name                             header  map   size");
		std::size_t first = _selectedRoom < kVisibleRooms ? 0 : _selectedRoom - kVisibleRooms + 1;
		std::size_t end = std::min(rooms.size(), first + kVisibleRooms);
		for (std::size_t i = first; i < end; i++) {
			const Room &room = rooms[i];
			lines.push_back(std::format("{} {:02X} {:<32} ${:04X}  {:2},{:2} {}x{}", i == _selectedRoom ? '>' : ' ', room.Index, room.Name,
										room.Header, room.MapX, room.MapY, room.Width, room.Height));
		}
	}
	lines.emplace_back("");
	lines.emplace_back(canWarp ? "up/down move  enter pick  esc back  F1 close"
							   : "warp and equip need gameplay: close (F1) and play first");
	return lines;
}
} // namespace schmidth
