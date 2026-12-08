#include "widescreen/room_matte.h"

#include <algorithm>

namespace schmidt {
namespace {
using guest::kScreenPixels;

// how much of the shown side's brightness survives at distance from an edge whose far side has
// the given opacity: all of it against a shown screen, a ramp against a hidden one
struct Edge final {
	int Distance = 0;
	int FarSide = 0;
};

int Ramp(Edge edge) {
	int ramp = std::min(RoomMatte::kOpaque, ((edge.Distance * 2) + 1) * RoomMatte::kOpaque / (2 * RoomMatte::kFadePixels));
	return edge.FarSide + ((RoomMatte::kOpaque - edge.FarSide) * ramp / RoomMatte::kOpaque);
}
} // namespace

void RoomMatte::Advance(const snesport::Machine &machine) {
	std::uint16_t room = machine.PeekWord(guest::label::RoomPointer);
	bool settle = room != _room || !guest::ShowsRoom(machine);
	_room = room;
	_screensWide = machine.PeekWord(guest::label::RoomWidthScrolls);
	_screensHigh = machine.PeekWord(guest::label::RoomHeightScrolls);
	_width = _bounds.RoomWidth(machine);
	_height = machine.PeekWord(guest::label::RoomHeightBlocks) * guest::kBlockPixels;
	std::size_t screens = std::min(kScreens, static_cast<std::size_t>(_screensWide) * static_cast<std::size_t>(_screensHigh));
	for (std::size_t index = 0; index < kScreens; index++) {
		bool shown = index < screens && machine.Peek(guest::label::Scrolls + static_cast<std::uint32_t>(index)) != guest::kScrollRed;
		std::uint8_t target = shown ? kFadeFrames : 0;
		std::uint8_t &steps = _steps.at(index);
		if (settle) {
			steps = target;
		} else if (steps < target) {
			steps++;
		} else if (steps > target) {
			steps--;
		}
	}
}

int RoomMatte::ScreenOpacity(int screenX, int screenY) const {
	if (screenX < 0 || screenY < 0 || screenX >= _screensWide || screenY >= _screensHigh) {
		return 0;
	}
	std::size_t index = (static_cast<std::size_t>(screenY) * static_cast<std::size_t>(_screensWide)) + static_cast<std::size_t>(screenX);
	return _steps.at(index) * kOpaque / kFadeFrames;
}

int RoomMatte::Opacity(int x, int y, const View &view) const {
	if (x < 0 || y < 0 || x >= _width || y >= _height) {
		return 0;
	}
	int screenX = x / kScreenPixels;
	int screenY = y / kScreenPixels;
	int opacity = ScreenOpacity(screenX, screenY);
	if (opacity == 0) {
		return 0;
	}
	int rightEdge = std::min((screenX + 1) * kScreenPixels, _width);
	int bottomEdge = std::min((screenY + 1) * kScreenPixels, _height);
	int right = rightEdge < _width ? ScreenOpacity(screenX + 1, screenY) : 0;
	int below = bottomEdge < _height ? ScreenOpacity(screenX, screenY + 1) : 0;
	int leftEdge = screenX * kScreenPixels;
	int topEdge = screenY * kScreenPixels;
	// an edge whose far side is out of the view cuts nothing on screen
	auto ramp = [](bool seen, Edge edge) {
		return seen ? Ramp(edge) : kOpaque;
	};
	opacity = opacity * ramp(leftEdge > view.Left, {.Distance = x - leftEdge, .FarSide = ScreenOpacity(screenX - 1, screenY)}) / kOpaque;
	opacity = opacity * ramp(rightEdge < view.Right, {.Distance = rightEdge - 1 - x, .FarSide = right}) / kOpaque;
	opacity = opacity * ramp(topEdge > view.Top, {.Distance = y - topEdge, .FarSide = ScreenOpacity(screenX, screenY - 1)}) / kOpaque;
	return opacity * ramp(bottomEdge < view.Bottom, {.Distance = bottomEdge - 1 - y, .FarSide = below}) / kOpaque;
}
} // namespace schmidt
