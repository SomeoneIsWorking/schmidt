#ifndef SCHMIDT_WIDESCREEN_NATIVE_SCREEN_H
#define SCHMIDT_WIDESCREEN_NATIVE_SCREEN_H

#include "game/guest_labels.h"
#include "game/level_tile.h"
#include "widescreen/view_width.h"

#include <snesport/machine.h>

#include <cstddef>
#include <cstdint>
#include <span>

namespace schmidt {
// The console's own 256 columns in the presented frame, painted pixel by pixel as the PPU would show
// them: at the screen's brightness, two frame pixels each way.
class NativeScreen final {
  public:
	// as the game has it: moved by the margin shift and darkened by its fades
	NativeScreen(std::span<std::uint8_t> xrgb, const FrameGeometry &geometry, const snesport::Machine &machine)
		: NativeScreen(xrgb, geometry) {
		_left += machine.MarginShift();
		int brightness = machine.Peek(guest::label::DP_Brightness);
		// higher values turn the screen off
		_brightness = brightness > kFullBrightness ? 0 : brightness;
	}
	// in the middle and fully lit, whatever the game does
	NativeScreen(std::span<std::uint8_t> xrgb, const FrameGeometry &geometry) : _xrgb(xrgb), _geometry(geometry), _left(geometry.Margin) {
	}

	void Set(guest::RoomPoint screen, std::uint32_t color) {
		auto rowBytes = static_cast<std::size_t>(_geometry.Width()) * 4;
		std::size_t at =
			(static_cast<std::size_t>(_geometry.RowOf(screen.Y)) * rowBytes) + (static_cast<std::size_t>(_left + screen.X) * 8);
		for (std::size_t channel = 0; channel < 3; channel++) {
			auto value =
				static_cast<std::uint8_t>(((color >> (channel * 8)) & 0xFFU) * static_cast<unsigned>(_brightness) / kFullBrightness);
			for (std::size_t copy : {at, at + 4, at + rowBytes, at + rowBytes + 4}) {
				_xrgb[copy + channel] = value;
			}
		}
	}

  private:
	static constexpr int kFullBrightness = 15;

	std::span<std::uint8_t> _xrgb;
	const FrameGeometry &_geometry;
	int _left;
	int _brightness = kFullBrightness;
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_NATIVE_SCREEN_H
