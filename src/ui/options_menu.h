#ifndef SCHMIDT_UI_OPTIONS_MENU_H
#define SCHMIDT_UI_OPTIONS_MENU_H

#include "widescreen/view_width.h"

#include <SDL3/SDL.h>

#include <optional>
#include <string>
#include <vector>

namespace schmidt {
// The options menu: F2 or the right stick button opens it over the paused game; left and right
// step the aspect through native, 16:9 and 21:9, applied at once.
class OptionsMenu final {
  public:
	explicit OptionsMenu(ViewAspect aspect);

	bool IsOpen() const {
		return _open;
	}
	// the aspect this event chose, when it changed it
	std::optional<ViewAspect> Handle(const SDL_Event &event);
	std::vector<std::string> Lines() const;

  private:
	enum class Command : std::uint8_t {
		None,
		Toggle,
		Previous,
		Next,
		Close,
	};

	bool _open = false;
	ViewAspect _aspect;

	static Command CommandOf(const SDL_Event &event);
};
} // namespace schmidt

#endif // SCHMIDT_UI_OPTIONS_MENU_H
