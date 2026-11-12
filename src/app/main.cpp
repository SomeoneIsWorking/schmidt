#include "config/config.h"
#include "rom/rom_image.h"
#include "session/session.h"

#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <lucent/log.h>

#include <exception>
#include <filesystem>
#include <optional>

namespace schmidth {
namespace {
int Run(int argc, char **argv) {
	std::optional<Config> config;
	try {
		config = Config::Load(argc, argv);
		if (!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_GAMEPAD | (config->Hidden ? 0 : SDL_INIT_AUDIO))) {
			lucent::error("main", "SDL_Init failed: {}", SDL_GetError());
			return 1;
		}
		RomImage rom = RomImage::Resolve(config->RomPath, std::filesystem::path(SDL_GetBasePath()));
		Session(*config, rom).Run();
		SDL_Quit();
		return 0;
	} catch (const std::exception &error) {
		lucent::error("main", "{}", error.what());
		if (config && !config->Hidden) {
			SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "Super Metroid", error.what(), nullptr);
		}
		SDL_Quit();
		return 1;
	}
}
} // namespace
} // namespace schmidth

int main(int argc, char **argv) {
	return schmidth::Run(argc, argv);
}
