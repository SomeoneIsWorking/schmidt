#ifndef SCHMIDT_MODS_PAUSE_SCREEN_H
#define SCHMIDT_MODS_PAUSE_SCREEN_H

#include <snesport/machine.h>

#include <cstdint>
#include <optional>

namespace schmidt {
// The game's pause screen, opened, turned and left through the game's own state, as its Start and
// L and R do.
class PauseScreen final {
  public:
	enum class Page : std::uint8_t {
		Map,
		Samus,
	};
	enum class Shoulder : std::uint8_t {
		L = 1,
		R = 2,
	};
	// the game's sounds of library 1
	enum class Sound : std::uint8_t {
		Cursor = 0x37,
		Select = 0x38,
	};

	// the conditions of PauseCheck ($90:EA45), Start aside
	static bool CanOpen(const snesport::Machine &machine);
	static void Open(snesport::Machine &machine);

	// from the darkening until gameplay is loaded again
	static bool IsOpen(const snesport::Machine &machine);
	// a page of it is drawn, fading in or out included
	static bool IsDrawn(const snesport::Machine &machine);
	// fading out towards gameplay
	static bool IsLeaving(const snesport::Machine &machine);
	// the page that takes buttons now
	static std::optional<Page> Waiting(const snesport::Machine &machine);
	// the page before a turn still shows
	static bool IsFadingOutPage(const snesport::Machine &machine);
	// the drawn page, while one fades out the old and then the new
	static Page Drawn(const snesport::Machine &machine);

	// fades the drawn page out and the page in, which may be the same one
	static void Turn(snesport::Machine &machine, Page page, Shoulder pressed);
	// as Start does ($82:A5B7)
	static void Leave(snesport::Machine &machine);
	// as QueueSound_Lib1_Max6 does ($80:9049)
	static void Play(snesport::Machine &machine, Sound sound);
};
} // namespace schmidt

#endif // SCHMIDT_MODS_PAUSE_SCREEN_H
