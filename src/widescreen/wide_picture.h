#ifndef SCHMIDT_WIDESCREEN_WIDE_PICTURE_H
#define SCHMIDT_WIDESCREEN_WIDE_PICTURE_H

#include "widescreen/view_width.h"

#include <snesport/machine.h>

#include <cstdint>
#include <span>
#include <vector>

namespace schmidt {
// The core's wide frame and its extra lines laid out as one picture (FrameGeometry).
class WidePicture final {
  public:
	// picture holds geometry.Bytes(); the extra lines stand for the room under the HUD split, and are
	// left out without it
	void Compose(const snesport::Machine &machine, const FrameGeometry &geometry, bool hudSplit, std::span<std::uint8_t> picture);

  private:
	std::vector<std::uint8_t> _coreFrame;
	std::vector<std::uint8_t> _extraLines;
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_WIDE_PICTURE_H
