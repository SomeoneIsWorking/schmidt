#ifndef SCHMIDTH_SESSION_SESSION_H
#define SCHMIDTH_SESSION_SESSION_H

#include "config/config.h"
#include "rom/rom_image.h"

namespace schmidth {
// One run of the game: the machine, its host outputs, input and the frame loop.
class Session final {
  public:
	Session(const Config &config, const RomImage &rom);

	void Run();

  private:
	const Config &_config;
	const RomImage &_rom;
};
} // namespace schmidth

#endif // SCHMIDTH_SESSION_SESSION_H
