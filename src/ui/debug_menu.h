#ifndef SCHMIDTH_UI_DEBUG_MENU_H
#define SCHMIDTH_UI_DEBUG_MENU_H

#include "game/room_catalog.h"

#include <SDL3/SDL.h>

#include <cstddef>
#include <cstdint>
#include <optional>
#include <string>
#include <variant>
#include <vector>

namespace schmidth {
// The debug menu: F1 or the left stick button opens it over the paused game; it lists the areas,
// then an area's rooms, and picks one to warp to; the entry after the areas equips Samus fully.
class DebugMenu final {
  public:
	struct EquipEverything {};
	using Pick = std::variant<Room, EquipEverything>;

	static constexpr std::size_t kVisibleRooms = 36;

	explicit DebugMenu(const RoomCatalog &rooms);

	bool IsOpen() const {
		return _open;
	}
	// returns what this event picked; the menu closes on a pick
	std::optional<Pick> Handle(const SDL_Event &event, bool canWarp);
	std::vector<std::string> Lines(bool canWarp) const;

  private:
	enum class Command : std::uint8_t {
		None,
		Toggle,
		Up,
		Down,
		PageUp,
		PageDown,
		Select,
		Back,
	};

	const RoomCatalog &_rooms;
	bool _open = false;
	std::optional<std::uint8_t> _area;
	std::size_t _selectedArea = 0;
	std::size_t _selectedRoom = 0;

	static Command CommandOf(const SDL_Event &event);
	std::size_t EntryCount() const;
	void Move(std::ptrdiff_t delta);
	std::optional<Pick> Select(bool canWarp);
};
} // namespace schmidth

#endif // SCHMIDTH_UI_DEBUG_MENU_H
