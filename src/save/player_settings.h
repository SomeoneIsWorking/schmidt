#ifndef SCHMIDT_SAVE_PLAYER_SETTINGS_H
#define SCHMIDT_SAVE_PLAYER_SETTINGS_H

#include "widescreen/view_width.h"

#include <filesystem>
#include <optional>

namespace schmidt {
// The choices a player makes in the options menu, kept between runs in settings.json beside the
// save. A missing file means nothing has been chosen; a file that cannot be read stops the run.
class PlayerSettings final {
  public:
	static constexpr const char *kFileName = "settings.json";

	explicit PlayerSettings(const std::filesystem::path &directory);

	std::optional<ViewAspect> Aspect() const {
		return _aspect;
	}
	// remembers the aspect and rewrites the file
	void SetAspect(ViewAspect aspect);

  private:
	std::filesystem::path _path;
	std::optional<ViewAspect> _aspect;
};
} // namespace schmidt

#endif // SCHMIDT_SAVE_PLAYER_SETTINGS_H
