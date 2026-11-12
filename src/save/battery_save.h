#ifndef SCHMIDTH_SAVE_BATTERY_SAVE_H
#define SCHMIDTH_SAVE_BATTERY_SAVE_H

#include <snesport/machine.h>

#include <cstdint>
#include <filesystem>
#include <vector>

namespace schmidth {
// The cartridge's battery RAM on disk: restored at boot, rewritten atomically whenever the game
// changes it.
class BatterySave final {
  public:
	static constexpr const char *kFileName = "super-metroid.srm";

	explicit BatterySave(const std::filesystem::path &directory);

	// loads the file into the machine when it exists; a file of the wrong size is an error
	void Restore(snesport::Machine &machine);
	// writes the battery RAM when it differs from what is on disk
	void Persist(const snesport::Machine &machine);

  private:
	std::filesystem::path _path;
	std::vector<std::uint8_t> _onDisk;
};
} // namespace schmidth

#endif // SCHMIDTH_SAVE_BATTERY_SAVE_H
