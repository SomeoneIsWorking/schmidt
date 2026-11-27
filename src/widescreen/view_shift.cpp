#include "widescreen/view_shift.h"

#include "game/guest_ram.h"
#include "widescreen/view_width.h"

#include <algorithm>
#include <cstdint>

namespace schmidt {
namespace {
namespace label = guest::label;
inline constexpr int kScreenPixels = 256;
// the scroll handlers ($80:A641, $80:A6BB) look up the screen row at the view's middle line
inline constexpr int kRowProbe = 0x80;
} // namespace

int ViewShift::For(const snesport::Machine &machine, int margin) const {
	if (margin == 0 || !guest::ShowsRoom(machine)) {
		return 0;
	}
	int camera = static_cast<std::int16_t>(machine.PeekWord(label::Layer1XPosition));
	int screens = machine.PeekWord(label::RoomWidthScrolls);
	int rows = machine.PeekWord(label::RoomHeightScrolls);
	int row = std::clamp((static_cast<std::int16_t>(machine.PeekWord(label::Layer1YPosition)) + kRowProbe) / kScreenPixels, 0,
						 std::max(rows - 1, 0));
	auto shown = [&](int screen) {
		return screen >= 0 && screen < screens &&
			   machine.Peek(label::Scrolls + static_cast<std::uint32_t>((row * screens) + screen)) != guest::kScrollRed;
	};
	// the shown screens around the game's view; its own screens count as shown, as the game keeps it there
	int first = std::max(camera, 0) / kScreenPixels;
	int last = (std::max(camera, 0) + kNativeColumns - 1) / kScreenPixels;
	while (shown(first - 1)) {
		first--;
	}
	while (shown(last + 1)) {
		last++;
	}
	int spanLeft = first * kScreenPixels;
	int spanRight = std::min((last + 1) * kScreenPixels, _bounds.RoomWidth(machine));
	// how far right in the room the view may look, keeping each of its edges inside the span
	int least = spanLeft - (camera - margin);
	int most = spanRight - (camera + kNativeColumns + margin);
	int look = least <= most ? std::clamp(0, least, most) : (least + most) / 2;
	return std::clamp(-look, -margin, margin);
}
} // namespace schmidt
