#ifndef SCHMIDT_SAVE_AUTOSAVE_H
#define SCHMIDT_SAVE_AUTOSAVE_H

#include "mods/wide_room_plan.h"

#include <lucent/content.h>
#include <snesport/machine.h>

#include <cstdint>
#include <filesystem>
#include <optional>
#include <span>
#include <vector>

namespace schmidt {
// A snapshot of the whole machine each time a door transition hands back to gameplay, written
// atomically to the save directory; boot can resume from it. The snapshot names the program
// image it was taken on, so a different ROM refuses it, and whether its room was loaded with wide
// rooms, which takes force again on resume.
class Autosave final {
  public:
	static constexpr const char *kFileName = "super-metroid.autosave";

	Autosave(const std::filesystem::path &directory, std::span<const std::uint8_t> program);

	// reads the snapshot on disk; returns the room it resumes in when it fits this program and
	// machine, and logs why when it does not; a snapshot of a widened room needs wideRooms
	std::optional<std::uint16_t> Load(const snesport::Machine &machine, bool wideRooms);
	// puts the machine in the loaded snapshot's state; returns whether its room has wide rooms
	bool Resume(snesport::Machine &machine);
	// takes a snapshot when this frame ended a door transition
	void AfterFrame(const snesport::Machine &machine, bool wideRooms);
	// takes a snapshot now, its room loaded with wide rooms on or off
	void Write(const snesport::Machine &machine, bool wideRooms) const;

  private:
	std::filesystem::path _path;
	lucent::content::Sha256 _program;
	std::vector<std::uint8_t> _loaded;
	std::uint8_t _gameState = 0;
};
} // namespace schmidt

#endif // SCHMIDT_SAVE_AUTOSAVE_H
