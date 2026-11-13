#ifndef SCHMIDT_UI_OPTIONS_MENU_H
#define SCHMIDT_UI_OPTIONS_MENU_H

#include "mods/modern_controls.h"
#include "widescreen/view_width.h"

#include <SDL3/SDL.h>

#include <cstdint>
#include <string>
#include <vector>

namespace schmidt {
// The options menu: F2 or the right stick button opens it over the paused game; up and down pick
// a row, left and right change it (the aspect through kViewAspects, the controls, always dash),
// applied at once.
class OptionsMenu final {
  public:
	OptionsMenu(ViewAspect aspect, PadLayout layout, bool alwaysDash);

	bool IsOpen() const {
		return _open;
	}
	ViewAspect Aspect() const {
		return _aspect;
	}
	PadLayout Layout() const {
		return _layout;
	}
	bool AlwaysDash() const {
		return _alwaysDash;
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
		Aspect,
		Controls,
		AlwaysDash,
	};
	static constexpr int kRows = 3;

	bool _open = false;
	Row _row = Row::Aspect;
	ViewAspect _aspect;
	PadLayout _layout;
	bool _alwaysDash;

	static Command CommandOf(const SDL_Event &event);
	void Change(bool forward);
};
} // namespace schmidt

#endif // SCHMIDT_UI_OPTIONS_MENU_H
