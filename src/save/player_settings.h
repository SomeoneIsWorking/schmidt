#ifndef SCHMIDT_SAVE_PLAYER_SETTINGS_H
#define SCHMIDT_SAVE_PLAYER_SETTINGS_H

#include "mods/modern_controls.h"
#include "mods/wide_rooms.h"
#include "ui/hud_overlay.h"
#include "widescreen/view_width.h"

#include <filesystem>
#include <optional>

namespace schmidt {
// The choices a player makes in the options menu, kept between runs in settings.json beside the
// save. A missing file or key means nothing has been chosen; a file that cannot be read stops the run.
class PlayerSettings final {
  public:
	static constexpr const char *kFileName = "settings.json";

	struct Choices final {
		// takes effect on the next start: it rewrites the ROM's rooms before load
		WideRoomShape WideRooms;
		ViewChoice View;
		PadLayout Layout = PadLayout::Classic;
		bool AlwaysDash = false;
		HudStyle Hud;
		bool Fullscreen = true;
	};

	explicit PlayerSettings(const std::filesystem::path &directory);

	const Choices &Chosen() const {
		return _chosen;
	}
	// remembers the choices and rewrites the file
	void Save(const Choices &choices);

  private:
	std::filesystem::path _path;
	Choices _chosen;
};
} // namespace schmidt

#endif // SCHMIDT_SAVE_PLAYER_SETTINGS_H
