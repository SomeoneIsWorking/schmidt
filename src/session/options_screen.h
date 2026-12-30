#ifndef SCHMIDT_SESSION_OPTIONS_SCREEN_H
#define SCHMIDT_SESSION_OPTIONS_SCREEN_H

#include "mods/pause_screen.h"
#include "save/player_settings.h"
#include "ui/options_menu.h"
#include "ui/options_page.h"
#include "widescreen/view_width.h"

#include <snesport/machine.h>

#include <cstdint>
#include <optional>
#include <span>

namespace schmidt {
// Where the options show and who gets the buttons (plan 0022). In play they are a page of the game's
// own pause screen, one L from MAP and one R from SAMUS; the game runs on under it. Where the game cannot
// be paused, such as on the title screen, they are a whole screen: the menus run on under it, anything else
// stands still.
class OptionsScreen final {
  public:
	OptionsScreen(std::span<const std::uint8_t> rom, const PlayerSettings::Choices &choices);

	OptionsMenu &Menu() {
		return _menu;
	}
	const OptionsMenu &Menu() const {
		return _menu;
	}

	// opens the options where they fit, or leaves them
	void Toggle(snesport::Machine &machine);
	// opens them from the game's OPTION MODE screen, with its sound
	void Choose(snesport::Machine &machine);
	// leaves the options, if they show
	void Close(snesport::Machine &machine);

	// the options take the buttons
	bool HoldsButtons() const {
		return _whole || _paused;
	}
	// they cover the whole screen
	bool IsWhole() const {
		return _whole;
	}
	// the game stands still
	bool StopsGame() const {
		return _whole && !_gameRuns;
	}

	struct Taken final {
		// for the game
		std::uint16_t Buttons = 0;
		// an option has another value
		bool Changed = false;
	};
	// before a frame, with the controller's buttons held (bit n: snesport::Button n)
	Taken Take(snesport::Machine &machine, std::uint16_t held);
	// after a frame; true when the options have let go of the buttons
	bool Follow(const snesport::Machine &machine);
	// what of it shows, into the presented frame
	void Draw(std::span<std::uint8_t> xrgb, const snesport::Machine &machine, const FrameGeometry &geometry);

  private:
	OptionsMenu _menu;
	OptionsPage _page;
	bool _whole = false;
	bool _gameRuns = false;
	// the page of the pause screen shows, or will once that is drawn
	bool _paused = false;
	// what _paused becomes when the page that fades out now is gone
	std::optional<bool> _turn;
	std::uint16_t _held = 0;
	std::uint64_t _frame = 0;

	// true when an option changed
	bool Press(snesport::Machine &machine, std::uint16_t pressed);
	void TurnTo(snesport::Machine &machine, PauseScreen::Page under, PauseScreen::Shoulder pressed, bool options);
};
} // namespace schmidt

#endif // SCHMIDT_SESSION_OPTIONS_SCREEN_H
