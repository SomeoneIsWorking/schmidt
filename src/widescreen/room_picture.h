#ifndef SCHMIDT_WIDESCREEN_ROOM_PICTURE_H
#define SCHMIDT_WIDESCREEN_ROOM_PICTURE_H

#include "widescreen/room_matte.h"

#include <snesport/machine.h>

#include <cstdint>
#include <span>
#include <vector>

namespace schmidt {
// The whole room drawn from its level data, for designing wide rooms (plan 0014): the custom
// background, layer 1 over it, the matte darkened and screen edges marked.
class RoomPicture final {
  public:
	RoomPicture(const snesport::Machine &machine, const RoomMatte &matte);

	int Width() const {
		return _width;
	}
	int Height() const {
		return _height;
	}
	// XRGB8888 rows of Width() pixels
	std::span<const std::uint32_t> Pixels() const {
		return _pixels;
	}

  private:
	int _width;
	int _height;
	std::vector<std::uint32_t> _pixels;
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_ROOM_PICTURE_H
