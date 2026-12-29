#ifndef SCHMIDT_UI_OPTIONS_MENU_H
#define SCHMIDT_UI_OPTIONS_MENU_H

#include "save/player_settings.h"

#include <SDL3/SDL.h>

#include <array>
#include <cstdint>
#include <string>
#include <string_view>

namespace schmidt {
// The options and the one the cursor is at (plan 0022); OptionsPage draws them, OptionsScreen hands
// them the buttons. Every change counts at once.
class OptionsMenu final {
  public:
	static constexpr int kRows = 8;
	struct Row final {
		std::string_view Name;
		std::string Value;
		// off, or without effect while the status overlay is off
		bool Dim = false;
		// the first of a group
		bool Leads = false;
	};

	explicit OptionsMenu(const PlayerSettings::Choices &choices);
	// the saved choices with the view this run started with
	static PlayerSettings::Choices Shown(PlayerSettings::Choices choices, ViewChoice view);
	// F11 or Alt+Enter, which work outside the menu too
	static bool IsFullscreenChord(const SDL_Event &event);

	const PlayerSettings::Choices &Chosen() const {
		return _chosen;
	}
	std::array<Row, kRows> Rows() const;
	int Selected() const {
		return static_cast<int>(_option);
	}
	// to the next or previous row, around the ends
	void Move(bool down);
	// the row's next or previous value, around the ends
	void Change(bool forward);
	void ToggleFullscreen() {
		_chosen.Fullscreen = !_chosen.Fullscreen;
	}

  private:
	enum class Option : std::uint8_t {
		Zoom,
		AspectRatio,
		Fullscreen,
		StatusOverlay,
		StatusSize,
		StatusDensity,
		ModernControls,
		AlwaysDash,
	};

	Option _option = Option::Zoom;
	PlayerSettings::Choices _chosen;
};
} // namespace schmidt

#endif // SCHMIDT_UI_OPTIONS_MENU_H
