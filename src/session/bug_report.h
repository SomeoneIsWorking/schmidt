#ifndef SCHMIDT_SESSION_BUG_REPORT_H
#define SCHMIDT_SESSION_BUG_REPORT_H

#include "save/player_settings.h"
#include "session/last_seconds.h"

#include <SDL3/SDL.h>
#include <lucent/bug_report.h>
#include <snesport/machine.h>

#include <cstdint>
#include <filesystem>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <vector>

namespace schmidt {
// The in-game bug report's folder: what the session captures when B is pressed and the player's
// words when they save it. Reports live in <save directory>/bug-reports (docs/bug-reports.md).
class BugReport final {
  public:
	static constexpr const char *kDirectoryName = "bug-reports";

	// the run a report replays: its choices, the program it runs and the mods its command line turned on
	struct Run final {
		PlayerSettings::Choices Choices;
		std::span<const std::uint8_t> Program;
		// the shape the room in RAM was loaded with
		bool WideRoomsInForce = false;
		bool Faithful = false;
		std::vector<std::string> ModFlags;
	};

	explicit BugReport(const std::filesystem::path &saveDirectory);

	// opens a draft and fills it from this moment; the draft's folder, or nothing when it cannot be
	// written, with the reason logged
	std::optional<std::filesystem::path> Begin(std::uint64_t frame, std::span<const std::uint8_t> xrgb, const FrameGeometry &geometry,
											   const snesport::Machine &machine, SDL_Surface &screen, const Run &run);
	// the committed report's folder, or the reason it was refused; the draft stays open on refusal.
	// recording: the last seconds, when they go along
	std::optional<std::filesystem::path> Commit(const lucent::bug_report::PlayerText &text, const LastSeconds *recording,
												std::string &error);
	void Discard();

  private:
	std::filesystem::path _root;
	std::optional<lucent::bug_report::Draft> _draft;
	// a refused commit keeps what it attached
	bool _recordingAttached = false;

	static void Capture(lucent::bug_report::Draft &draft, std::uint64_t frame, std::span<const std::uint8_t> xrgb,
						const FrameGeometry &geometry, const snesport::Machine &machine, SDL_Surface &screen, const Run &run);
};
} // namespace schmidt

#endif // SCHMIDT_SESSION_BUG_REPORT_H
