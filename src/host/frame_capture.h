#ifndef SCHMIDT_HOST_FRAME_CAPTURE_H
#define SCHMIDT_HOST_FRAME_CAPTURE_H

#include "widescreen/view_width.h"

#include <SDL3/SDL.h>

#include <cstdint>
#include <filesystem>
#include <span>
#include <string>

namespace snesport {
class Machine;
} // namespace snesport

namespace schmidt {
// Writes the presented frame (FrameGeometry), margins and extra lines included, as <directory>/frame_<n>.png, the 128 KiB of WRAM as
// frame_<n>.wram, the S-DSP registers as frame_<n>.dsp and the window as the player sees it,
// overlays included, as screen_<n>.png. view.txt gains a line "<n> <margin> <shift> <above> <row>":
// the native 256 columns start at column margin + shift of the picture, `above` extra lines were
// drawn over the playfield's first, and line 0 starts at row `row`.
class FrameCapture final {
  public:
	static constexpr const char *kViewFile = "view.txt";

	struct Files final {
		std::string Frame;
		std::string Wram;
		std::string Dsp;
		std::string Vram;
		std::string Cgram;
		std::string Screen;
		std::string Room;
	};

	explicit FrameCapture(std::filesystem::path directory);

	static Files NamesFor(std::uint64_t frame);
	void Write(std::uint64_t frame, std::span<const std::uint8_t> xrgb, const FrameGeometry &geometry, const snesport::Machine &machine,
			   SDL_Surface &screen) const;
	// a whole-room picture, XRGB8888 rows of width pixels, as room_<n>.png
	void WriteRoom(std::uint64_t frame, std::span<const std::uint32_t> xrgb, int width) const;

  private:
	std::filesystem::path _directory;
};
} // namespace schmidt

#endif // SCHMIDT_HOST_FRAME_CAPTURE_H
