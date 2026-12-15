#include "widescreen/line_shift.h"

#include "game/guest_ram.h"
#include "widescreen/view_width.h"

#include <algorithm>
#include <cstdint>
#include <cstdlib>

namespace schmidt {
namespace {
namespace label = guest::label;
using guest::kScreenPixels;
// the scroll handlers look up the screen column at the view's middle column
inline constexpr int kColumnProbe = 0x80;
// lines a frame the view moves toward where it should sit when that changes
inline constexpr int kEaseLines = 2;

int Signed(const snesport::Machine &machine, std::uint32_t address) {
	return static_cast<std::int16_t>(machine.PeekWord(address));
}
} // namespace

int LineShift::Next(const snesport::Machine &machine, int extra) {
	guest::DoorStep door = guest::DoorStepOf(machine);
	if (door != guest::DoorStep::Entering) {
		_entry.reset();
	}
	if (extra != _extra) {
		_extra = extra;
		_above = extra / 2;
		_place.reset();
		_easing = 0;
	}
	if (extra == 0 || (door == guest::DoorStep::None && !guest::ShowsRoom(machine))) {
		_above = extra / 2;
		_place.reset();
	} else if (door == guest::DoorStep::Entering) {
		_above = Entering(machine, extra);
		_place.reset();
	} else if (door != guest::DoorStep::Loading) {
		guest::Camera camera = guest::DrawnCamera(machine);
		Place place = At(machine, extra, camera);
		if (_place && (place.SpanTop != _place->SpanTop || place.SpanBottom != _place->SpanBottom)) {
			_easing = _above - place.Above;
		}
		_easing -= std::clamp(_easing, -kEaseLines, kEaseLines);
		_above = std::clamp(place.Above + _easing, 0, extra);
		_place = place;
	}
	return _above;
}

int LineShift::Entering(const snesport::Machine &machine, int extra) {
	int x = Signed(machine, label::Layer1XPosition);
	int y = Signed(machine, label::Layer1YPosition);
	if (!_entry) {
		_entry = Entry{.From = _above, .StartX = x, .StartY = y};
	}
	int toX = Signed(machine, label::DoorDestinationXPosition);
	int toY = Signed(machine, label::DoorDestinationYPosition);
	int target = At(machine, extra, {.X = toX, .Y = toY}).Above;
	int whole = std::abs(toX - _entry->StartX) + std::abs(toY - _entry->StartY);
	int left = std::min(std::abs(toX - x) + std::abs(toY - y), whole);
	if (whole == 0) {
		return target;
	}
	return target + ((_entry->From - target) * left / whole);
}

LineShift::Place LineShift::At(const snesport::Machine &machine, int extra, guest::Camera camera) {
	int cameraX = camera.X;
	int cameraY = camera.Y;
	int screens = machine.PeekWord(label::RoomWidthScrolls);
	int rows = machine.PeekWord(label::RoomHeightScrolls);
	int column = std::clamp((cameraX + kColumnProbe) / kScreenPixels, 0, std::max(screens - 1, 0));
	auto shown = [&](int row) {
		return row >= 0 && row < rows &&
			   machine.Peek(label::Scrolls + static_cast<std::uint32_t>((row * screens) + column)) != guest::kScrollRed;
	};
	// the playfield's own rows of the room count as shown, as the game keeps the camera there
	int top = cameraY + guest::kHudLines;
	int bottom = cameraY + kVisibleLines;
	int first = std::max(top, 0) / kScreenPixels;
	int last = std::max(bottom - 1, 0) / kScreenPixels;
	while (shown(first - 1)) {
		first--;
	}
	while (shown(last + 1)) {
		last++;
	}
	int spanTop = first * kScreenPixels;
	int spanBottom = std::min((last + 1) * kScreenPixels, machine.PeekWord(label::RoomHeightBlocks) * guest::kBlockPixels);
	// the view's top is top - above, its bottom bottom + extra - above; both inside the span
	int most = top - spanTop;
	int least = bottom + extra - spanBottom;
	int above = least <= most ? std::clamp(extra / 2, least, most) : (least + most) / 2;
	return Place{.Above = std::clamp(above, 0, extra), .SpanTop = spanTop, .SpanBottom = spanBottom};
}
} // namespace schmidt
