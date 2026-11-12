#include "host/frame_capture.h"

#include <SDL3/SDL.h>
#include <lucent/log.h>
#include <snesport/machine.h>

#include <format>
#include <stdexcept>
#include <string>

namespace schmidth {
FrameCapture::FrameCapture(std::filesystem::path directory) : _directory(std::move(directory)) {
	std::filesystem::create_directories(_directory);
}

void FrameCapture::Write(std::uint64_t frame, std::span<const std::uint8_t> xrgb) const {
	std::filesystem::path path = _directory / std::format("frame_{:06}.png", frame);
	// SDL reads the pixels only; the surface does not own or modify them
	SDL_Surface *surface = SDL_CreateSurfaceFrom(snesport::kFrameWidth, snesport::kFrameHeight, SDL_PIXELFORMAT_XRGB8888,
												 const_cast<std::uint8_t *>(xrgb.data()), snesport::kFrameWidth * 4);
	if (!surface) {
		throw std::runtime_error(std::string("cannot wrap the frame: ") + SDL_GetError());
	}
	bool saved = SDL_SavePNG(surface, path.string().c_str());
	SDL_DestroySurface(surface);
	if (!saved) {
		throw std::runtime_error("cannot write " + path.string() + ": " + SDL_GetError());
	}
	lucent::info("capture", "frame {} -> {}", frame, path.string());
}
} // namespace schmidth
