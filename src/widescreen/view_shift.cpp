#include "widescreen/view_shift.h"

#include "game/guest_ram.h"
#include "widescreen/view_width.h"

#include <algorithm>
#include <cstdint>
#include <cstdlib>

namespace schmidt {
namespace {
namespace label = guest::label;
using guest::kScreenPixels;
// the scroll handlers ($80:A641, $80:A6BB) look up the screen row at the view's middle line
inline constexpr int kRowProbe = 0x80;
// columns a frame the view moves toward where it should sit when that changes
inline constexpr int kEaseColumns = 2;

int Signed(const snesport::Machine &machine, std::uint32_t address) {
	return static_cast<std::int16_t>(machine.PeekWord(address));
}
} // namespace

int ViewShift::Next(const snesport::Machine &machine, int margin) {
	guest::DoorStep door = guest::DoorStepOf(machine);
	if (door != guest::DoorStep::Entering) {
		_entry.reset();
	}
	if (margin == 0 || (door == guest::DoorStep::None && !guest::ShowsRoom(machine))) {
		_shift = 0;
		_place.reset();
	} else if (door == guest::DoorStep::Entering) {
		_shift = Entering(machine, margin);
		_place.reset();
	} else if (door != guest::DoorStep::Loading) {
		// the camera this frame is drawn with, as the matte judges its columns
		guest::Camera camera = guest::DrawnCamera(machine);
		Place place = At(machine, margin, camera.X, camera.Y);
		// the camera moving moves the place with it, and the shift follows exactly; only a change of
		// span (a screen hidden or opened, a drop into a hidden column) is eased
		if (_place && (place.SpanLeft != _place->SpanLeft || place.SpanRight != _place->SpanRight)) {
			_easing = _shift - place.Shift;
		}
		_easing -= std::clamp(_easing, -kEaseColumns, kEaseColumns);
		_shift = std::clamp(place.Shift + _easing, -margin, margin);
		_place = place;
	}
	// while the new room loads, the old room's door stays where it was
	return _shift;
}

// from the shift the door began with to the destination's, as far as the camera has come
int ViewShift::Entering(const snesport::Machine &machine, int margin) {
	int x = Signed(machine, label::Layer1XPosition);
	int y = Signed(machine, label::Layer1YPosition);
	if (!_entry) {
		_entry = Entry{.From = _shift, .StartX = x, .StartY = y};
	}
	int toX = Signed(machine, label::DoorDestinationXPosition);
	int toY = Signed(machine, label::DoorDestinationYPosition);
	int target = At(machine, margin, toX, toY).Shift;
	int whole = std::abs(toX - _entry->StartX) + std::abs(toY - _entry->StartY);
	int left = std::min(std::abs(toX - x) + std::abs(toY - y), whole);
	if (whole == 0) {
		return target;
	}
	return target + ((_entry->From - target) * left / whole);
}

ViewShift::Place ViewShift::At(const snesport::Machine &machine, int margin, int camera, int cameraY) const {
	int screens = machine.PeekWord(label::RoomWidthScrolls);
	int rows = machine.PeekWord(label::RoomHeightScrolls);
	int row = std::clamp((cameraY + kRowProbe) / kScreenPixels, 0, std::max(rows - 1, 0));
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
	return Place{.Shift = std::clamp(-look, -margin, margin), .SpanLeft = spanLeft, .SpanRight = spanRight};
}
} // namespace schmidt
