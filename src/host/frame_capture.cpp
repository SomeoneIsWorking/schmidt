#include "host/frame_capture.h"

#include <SDL3/SDL.h>
#include <lucent/log.h>
#include <snesport/machine.h>

#include <format>
#include <fstream>
#include <stdexcept>
#include <string>
#include <vector>

namespace schmidt {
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

// xrgb: XRGB8888 rows of width pixels
void SavePng(const std::filesystem::path &path, std::span<const std::uint8_t> xrgb, int width, int height) {
	// SDL reads the pixels only; the surface does not own or modify them
	SDL_Surface *surface =
		SDL_CreateSurfaceFrom(width, height, SDL_PIXELFORMAT_XRGB8888, const_cast<std::uint8_t *>(xrgb.data()), width * 4);
	if (!surface) {
		throw std::runtime_error(std::string("cannot wrap the picture: ") + SDL_GetError());
	}
	bool saved = SDL_SavePNG(surface, path.string().c_str());
	SDL_DestroySurface(surface);
	if (!saved) {
		throw std::runtime_error("cannot write " + path.string() + ": " + SDL_GetError());
	}
}
} // namespace

FrameCapture::Files FrameCapture::NamesFor(std::uint64_t frame) {
	return Files{.Frame = std::format("frame_{:06}.png", frame),
				 .Wram = std::format("frame_{:06}.wram", frame),
				 .Dsp = std::format("frame_{:06}.dsp", frame),
				 .Vram = std::format("frame_{:06}.vram", frame),
				 .Cgram = std::format("frame_{:06}.cgram", frame),
				 .Screen = std::format("screen_{:06}.png", frame),
				 .Room = std::format("room_{:06}.png", frame)};
}

void FrameCapture::Write(std::uint64_t frame, std::span<const std::uint8_t> xrgb, const FrameGeometry &geometry,
						 const snesport::Machine &machine, SDL_Surface &screen) const {
	Files files = NamesFor(frame);
	std::filesystem::path path = _directory / files.Frame;
	WriteBytes(_directory / files.Wram, ReadWram(machine));
	WriteBytes(_directory / files.Dsp, machine.DspRegisters());
	// host byte order, little-endian on every supported host
	std::span<const std::uint16_t> vram = machine.Vram();
	WriteBytes(_directory / files.Vram, {reinterpret_cast<const std::uint8_t *>(vram.data()), vram.size_bytes()});
	std::span<const std::uint16_t> cgram = machine.Cgram();
	WriteBytes(_directory / files.Cgram, {reinterpret_cast<const std::uint8_t *>(cgram.data()), cgram.size_bytes()});
	SavePng(path, xrgb, geometry.Width(), geometry.Height());
	std::ofstream view(_directory / kViewFile, std::ios::app);
	if (!(view << std::format("{} {} {} {} {}\n", frame, machine.MarginWidth(), machine.MarginShift(), machine.ExtraLinesAbove(),
							  geometry.RowOf(0)))) {
		throw std::runtime_error("cannot write " + (_directory / kViewFile).string());
	}
	std::filesystem::path screenPath = _directory / files.Screen;
	if (!SDL_SavePNG(&screen, screenPath.string().c_str())) {
		throw std::runtime_error("cannot write " + screenPath.string() + ": " + SDL_GetError());
	}
	lucent::info("capture", "frame {} -> {}", frame, path.string());
}

void FrameCapture::WriteRoom(std::uint64_t frame, std::span<const std::uint32_t> xrgb, int width) const {
	std::filesystem::path path = _directory / NamesFor(frame).Room;
	SavePng(path, {reinterpret_cast<const std::uint8_t *>(xrgb.data()), xrgb.size_bytes()}, width, static_cast<int>(xrgb.size()) / width);
	lucent::info("capture", "room at frame {} -> {}", frame, path.string());
}
} // namespace schmidt
