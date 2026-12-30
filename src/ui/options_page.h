#ifndef SCHMIDT_UI_OPTIONS_PAGE_H
#define SCHMIDT_UI_OPTIONS_PAGE_H

#include "ui/menu_art.h"
#include "ui/options_menu.h"

#include <snesport/machine.h>

#include <cstdint>
#include <span>

namespace schmidt {
// The options menu as the game would have drawn it (plan 0022): a page of the pause screen beside MAP
// and SAMUS, and a screen like the option mode's for where there is no pause screen.
class OptionsPage final {
  public:
	// where a button label of the pause screen lies
	enum class Label : std::uint8_t {
		L,
		R,
	};

	explicit OptionsPage(std::span<const std::uint8_t> rom) : _art(rom) {
	}

	// over the pause screen below the game's HUD, whichever page it has drawn; the labels are lit until
	// the pause screen is left
	const MenuCanvas &Paused(const OptionsMenu &menu, std::uint64_t frame, MenuArt::Ink labels);
	// what the MAP page gets: the label that leads to the options
	const MenuCanvas &Map(MenuArt::Ink labels);
	// what the SAMUS page gets: the label, and Samus's energy above SUPPLY. The reserve tank's arrow led out
	// of the page to the status bar, which no longer shows there; now it ends at the energy.
	const MenuCanvas &Samus(const snesport::Machine &machine, MenuArt::Ink labels);
	// a whole screen
	const MenuCanvas &Whole(const OptionsMenu &menu, std::uint64_t frame);

  private:
	MenuArt _art;
	MenuCanvas _canvas;

	void Energy(const snesport::Machine &machine);
	void OptionLabel(Label where, MenuArt::Ink ink);
	void GameLabel(Label where, MenuArt::Ink ink);
};
} // namespace schmidt

#endif // SCHMIDT_UI_OPTIONS_PAGE_H
