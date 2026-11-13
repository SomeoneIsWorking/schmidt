#ifndef SCHMIDT_UI_OPTIONS_MENU_H
#define SCHMIDT_UI_OPTIONS_MENU_H

#include "save/player_settings.h"

#include <SDL3/SDL.h>

#include <cstdint>
#include <string>
#include <vector>

namespace schmidt {
// The options menu: F2 or the right stick button opens it over the paused game; up and down pick
// a row, left and right change it: wide rooms and where (from the next start), the view's width, HUD
// placement and fit, the overlay HUD's size and opacity, the controls and always dash. All but wide
// rooms apply at once.
class OptionsMenu final {
  public:
	explicit OptionsMenu(const PlayerSettings::Choices &choices);
	// the saved choices with the view this run shows
	static PlayerSettings::Choices Shown(PlayerSettings::Choices choices, ViewChoice view);

	bool IsOpen() const {
		return _open;
	}
	const PlayerSettings::Choices &Chosen() const {
		return _chosen;
	}
	// true when this event changed a choice
	bool Handle(const SDL_Event &event);
	std::vector<std::string> Lines() const;

  private:
	enum class Command : std::uint8_t {
		None,
		Toggle,
		Up,
		Down,
		Previous,
		Next,
		Close,
	};
	enum class Row : std::uint8_t {
		WideRooms,
		WideRoomsAt,
		ViewWidth,
		Hud,
		Fit,
		HudSize,
		HudOpacity,
		Controls,
		AlwaysDash,
	};
	static constexpr int kRows = 9;

	bool _open = false;
	Row _row = Row::WideRooms;
	PlayerSettings::Choices _chosen;

	static Command CommandOf(const SDL_Event &event);
	void Change(bool forward);
};
} // namespace schmidt

#endif // SCHMIDT_UI_OPTIONS_MENU_H
