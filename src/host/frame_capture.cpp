#include "host/frame_capture.h"

#include <SDL3/SDL.h>
#include <lucent/log.h>
#include <snesport/machine.h>

#include <format>
#include <fstream>
#include <stdexcept>
#include <string>
#include <vector>

namespace schmidth {
FrameCapture::FrameCapture(std::filesystem::path directory) : _directory(std::move(directory)) {
	std::filesystem::create_directories(_directory);
}

namespace {
inline constexpr std::uint32_t kWramStart = 0x7E0000;
inline constexpr std::uint32_t kWramSize = 0x20000;

void WriteBytes(const std::filesystem::path &path, std::span<const std::uint8_t> bytes) {
	std::ofstream file(path, std::ios::binary);
	if (!file.write(reinterpret_cast<const char *>(bytes.data()), static_cast<std::streamsize>(bytes.size()))) {
		throw std::runtime_error("cannot write " + path.string());
	}
}

std::vector<std::uint8_t> ReadWram(const snesport::Machine &machine) {
	std::vector<std::uint8_t> wram(kWramSize);
	for (std::uint32_t offset = 0; offset < kWramSize; offset++) {
		wram[offset] = machine.Peek(kWramStart + offset);
	}
	return wram;
}
} // namespace

void FrameCapture::Write(std::uint64_t frame, std::span<const std::uint8_t> xrgb, const snesport::Machine &machine,
						 SDL_Surface &screen) const {
	std::filesystem::path path = _directory / std::format("frame_{:06}.png", frame);
	WriteBytes(_directory / std::format("frame_{:06}.wram", frame), ReadWram(machine));
	WriteBytes(_directory / std::format("frame_{:06}.dsp", frame), machine.DspRegisters());
	// host byte order, little-endian on every supported host
	std::span<const std::uint16_t> vram = machine.Vram();
	WriteBytes(_directory / std::format("frame_{:06}.vram", frame),
			   {reinterpret_cast<const std::uint8_t *>(vram.data()), vram.size_bytes()});
	// SDL reads the pixels only; the surface does not own or modify them
	auto width = static_cast<int>(xrgb.size() / (std::size_t{snesport::kFrameHeight} * 4));
	SDL_Surface *surface =
		SDL_CreateSurfaceFrom(width, snesport::kFrameHeight, SDL_PIXELFORMAT_XRGB8888, const_cast<std::uint8_t *>(xrgb.data()), width * 4);
	if (!surface) {
		throw std::runtime_error(std::string("cannot wrap the frame: ") + SDL_GetError());
	}
	bool saved = SDL_SavePNG(surface, path.string().c_str());
	SDL_DestroySurface(surface);
	if (!saved) {
		throw std::runtime_error("cannot write " + path.string() + ": " + SDL_GetError());
	}
	std::filesystem::path screenPath = _directory / std::format("screen_{:06}.png", frame);
	if (!SDL_SavePNG(&screen, screenPath.string().c_str())) {
		throw std::runtime_error("cannot write " + screenPath.string() + ": " + SDL_GetError());
	}
	lucent::info("capture", "frame {} -> {}", frame, path.string());
}
} // namespace schmidth
