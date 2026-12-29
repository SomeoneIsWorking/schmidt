#include "widescreen/view_place.h"

#include <algorithm>
#include <cstdint>
#include <cstdlib>

namespace schmidt {
namespace {
namespace label = guest::label;
using guest::Camera;
using guest::kScreenPixels;
// the scroll handlers ($80:A641, $80:A6BB and their vertical pair) look up the scroll table at the
// middle of the screen
inline constexpr int kMiddle = 0x80;
// columns and lines a frame the view slides when the shown part changes
inline constexpr int kSlideStep = 2;

Camera CameraAt(const snesport::Machine &machine, std::uint32_t xPosition, std::uint32_t yPosition) {
	return {.X = static_cast<std::int16_t>(machine.PeekWord(xPosition)), .Y = static_cast<std::int16_t>(machine.PeekWord(yPosition))};
}

// not the scroll less its offset: Handle_Room_Shaking ($A0:8687) adds the shake to the scroll
Camera SteadyCamera(const snesport::Machine &machine) {
	return CameraAt(machine, label::Layer1XPosition, label::Layer1YPosition);
}

int Distance(Camera a, Camera b) {
	return std::abs(a.X - b.X) + std::abs(a.Y - b.Y);
}

int Nearer(int slide) {
	return slide - std::clamp(slide, -kSlideStep, kSlideStep);
}
} // namespace

ViewPlace::Place ViewPlace::Next(const snesport::Machine &machine, const FrameGeometry &geometry) {
	guest::DoorStep door = guest::DoorStepOf(machine);
	if (door != guest::DoorStep::Entering) {
		_entry.reset();
	}
	if (door == guest::DoorStep::Entering || !guest::ShowsRoom(machine)) {
		_shown.reset();
		_slide = {};
	}
	if (door == guest::DoorStep::Entering) {
		_place = Entering(machine, geometry);
	} else if (door != guest::DoorStep::Loading) {
		_place = guest::ShowsRoom(machine) ? Following(machine, geometry) : Place{.Shift = 0, .Above = geometry.Extra / 2};
	}
	// the view may have been changed since the place was taken
	_place.Shift = std::clamp(_place.Shift, -geometry.Margin, geometry.Margin);
	_place.Above = std::clamp(_place.Above, 0, geometry.Extra);
	return _place;
}

ViewPlace::Place ViewPlace::Following(const snesport::Machine &machine, const FrameGeometry &geometry) {
	Camera camera = SteadyCamera(machine);
	Shown shown = ShownAround(machine, camera);
	Place place = At(geometry, camera, shown);
	if (_shown && *_shown != shown) {
		_slide = {.Shift = _place.Shift - place.Shift, .Above = _place.Above - place.Above};
	}
	_shown = shown;
	_slide = {.Shift = Nearer(_slide.Shift), .Above = Nearer(_slide.Above)};
	return {.Shift = place.Shift + _slide.Shift, .Above = place.Above + _slide.Above};
}

// from the place the door began with to the destination's, as far as the camera has come
ViewPlace::Place ViewPlace::Entering(const snesport::Machine &machine, const FrameGeometry &geometry) {
	Camera camera = SteadyCamera(machine);
	if (!_entry) {
		_entry = Entry{.From = _place, .Start = camera};
	}
	Camera destination = CameraAt(machine, label::DoorDestinationXPosition, label::DoorDestinationYPosition);
	Place target = At(geometry, destination, ShownAround(machine, destination));
	int whole = Distance(destination, _entry->Start);
	if (whole == 0) {
		return target;
	}
	int left = std::min(Distance(destination, camera), whole);
	return {.Shift = target.Shift + ((_entry->From.Shift - target.Shift) * left / whole),
			.Above = target.Above + ((_entry->From.Above - target.Above) * left / whole)};
}

ViewPlace::Shown ViewPlace::ShownAround(const snesport::Machine &machine, Camera camera) const {
	int wide = machine.PeekWord(label::RoomWidthScrolls);
	int high = machine.PeekWord(label::RoomHeightScrolls);
	int column = std::clamp((camera.X + kMiddle) / kScreenPixels, 0, std::max(wide - 1, 0));
	int row = std::clamp((camera.Y + kMiddle) / kScreenPixels, 0, std::max(high - 1, 0));
	auto shows = [&](int screen) {
		return machine.Peek(label::Scrolls + static_cast<std::uint32_t>(screen)) != guest::kScrollRed;
	};
	// the run of shown screens around the game's own span, whose screens count as shown: the game
	// keeps the camera there
	auto run = [](Stretch own, int screens, auto shown) {
		int first = std::max(own.Start, 0) / kScreenPixels;
		int last = std::max(own.End - 1, 0) / kScreenPixels;
		while (first > 0 && shown(first - 1)) {
			first--;
		}
		while (last + 1 < screens && shown(last + 1)) {
			last++;
		}
		return Stretch{.Start = first * kScreenPixels, .End = (last + 1) * kScreenPixels};
	};
	Shown shown{.Columns = run({.Start = camera.X, .End = camera.X + kNativeColumns}, wide,
							   [&](int screen) {
								   return shows((row * wide) + screen);
							   }),
				.Lines = run({.Start = camera.Y + guest::kHudLines, .End = camera.Y + kVisibleLines}, high, [&](int screen) {
					return shows((screen * wide) + column);
				})};
	shown.Columns.End = std::min(shown.Columns.End, _bounds.RoomWidth(machine));
	shown.Lines.End = std::min(shown.Lines.End, machine.PeekWord(label::RoomHeightBlocks) * guest::kBlockPixels);
	return shown;
}

// how much of what the view adds along an axis lies before the game's own span
int ViewPlace::Before(const Stretch &own, int added, const Stretch &shown) {
	int most = own.Start - shown.Start;
	int least = own.End + added - shown.End;
	// centred on a shown part smaller than the view
	return std::clamp(least <= most ? std::clamp(added / 2, least, most) : (least + most) / 2, 0, added);
}

ViewPlace::Place ViewPlace::At(const FrameGeometry &geometry, Camera camera, const Shown &shown) {
	return {.Shift = Before({.Start = camera.X, .End = camera.X + kNativeColumns}, 2 * geometry.Margin, shown.Columns) - geometry.Margin,
			.Above = Before({.Start = camera.Y + guest::kHudLines, .End = camera.Y + kVisibleLines}, geometry.Extra, shown.Lines)};
}
} // namespace schmidt
