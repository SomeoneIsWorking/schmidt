#include "ui/map_marks.h"

#include "game/guest_ram.h"
#include "game/room_doors.h"
#include "mods/pause_screen.h"
#include "widescreen/native_screen.h"

#include <cstddef>

namespace schmidt {
namespace {
namespace label = guest::label;
using snesport::kTileSize;

// the minimap's tiles around Samus's
inline constexpr int kTilesBeside = 2;
inline constexpr int kTilesAbove = 1;
// a mark lies in the middle of its wall
inline constexpr int kMarkStart = 2;
inline constexpr int kMarkLength = 4;

// the HUD's three rows lie one tile down the screen
inline constexpr int kHudTop = 8;

inline constexpr int kAreaColumns = 64;
inline constexpr int kAreaRows = 32;
// the lines and columns inside the frame the pause screen draws around the map
inline constexpr int kPaneTop = 56;
inline constexpr int kPaneBottom = 176;
inline constexpr int kPaneLeft = 16;
inline constexpr int kPaneRight = 240;

std::uint32_t Paint(DoorColor color) {
	switch (color) {
	case DoorColor::Blue:
		return 0xFF3890F8;
	case DoorColor::Red:
		return 0xFFF83060;
	case DoorColor::Green:
		return 0xFF30D850;
	case DoorColor::Yellow:
		return 0xFFF8D820;
	case DoorColor::Grey:
		break;
	}
	return 0xFF909090;
}

} // namespace

std::vector<MapMarks::Dot> MapMarks::DotsOn(const snesport::Machine &machine, const Stretch &tiles) const {
	std::vector<Dot> dots;
	std::uint8_t area = machine.Peek(label::AreaIndex);
	for (const MapDoor &door : _doors.All()) {
		int column = door.Tile.X - tiles.X;
		int row = door.Tile.Y - tiles.Y;
		if (door.Tile.Area != area || column < 0 || row < 0 || column >= tiles.Columns || row >= tiles.Rows ||
			!IsExplored(machine, door.Tile)) {
			continue;
		}
		std::uint32_t color = Paint(MapDoors::ColorNow(machine, door));
		int last = kTileSize - 1;
		for (int step = kMarkStart; step < kMarkStart + kMarkLength; step++) {
			bool sideways = door.Wall == MapWall::Left || door.Wall == MapWall::Right;
			int wall = door.Wall == MapWall::Left || door.Wall == MapWall::Top ? 0 : last;
			dots.push_back(
				{.X = (column * kTileSize) + (sideways ? wall : step), .Y = (row * kTileSize) + (sideways ? step : wall), .Color = color});
		}
	}
	return dots;
}

void MapMarks::Follow(const snesport::Machine &machine) {
	if (!guest::InMainGameplay(machine)) {
		return;
	}
	// a boss fight turns the minimap off
	if (machine.PeekWord(label::DisableMinimap) != 0) {
		_minimap.clear();
		return;
	}
	int x = machine.PeekWord(label::RoomMapX) + (machine.PeekWord(label::SamusXPosition) / guest::kScreenPixels);
	// the map's first row holds no room
	int y = machine.PeekWord(label::RoomMapY) + (machine.PeekWord(label::SamusYPosition) / guest::kScreenPixels) + 1;
	_minimap =
		DotsOn(machine, {.X = x - kTilesBeside, .Y = y - kTilesAbove, .Columns = (2 * kTilesBeside) + 1, .Rows = (2 * kTilesAbove) + 1});
}

void MapMarks::MarkOverlay(HudLayout &hud) const {
	for (const Dot &dot : _minimap) {
		int x = (hud.Minimap.Column * kTileSize) + dot.X;
		hud.Pixels[(static_cast<std::size_t>(dot.Y) * HudLayout::kWidth) + static_cast<std::size_t>(x)] = dot.Color;
	}
}

void MapMarks::MarkFrame(std::span<std::uint8_t> xrgb, const snesport::Machine &machine, const FrameGeometry &geometry, bool strip) const {
	NativeScreen picture(xrgb, geometry, machine);
	if (strip) {
		constexpr int kColumn = static_cast<int>((label::HUDTilemap_Row1Minimap - label::HUDTilemap) / 2);
		for (const Dot &dot : _minimap) {
			picture.Set({.X = (kColumn * kTileSize) + dot.X, .Y = kHudTop + dot.Y}, dot.Color);
		}
	}
	if (!PauseScreen::IsDrawn(machine) || PauseScreen::Drawn(machine) != PauseScreen::Page::Map) {
		return;
	}
	auto scrollX = static_cast<std::int16_t>(machine.PeekWord(label::DP_BG1XScroll));
	auto scrollY = static_cast<std::int16_t>(machine.PeekWord(label::DP_BG1YScroll));
	for (const Dot &dot : DotsOn(machine, {.X = 0, .Y = 0, .Columns = kAreaColumns, .Rows = kAreaRows})) {
		// the PPU draws screen line y with the scroll of line y + 1
		guest::RoomPoint screen{.X = dot.X - scrollX, .Y = dot.Y - scrollY - 1};
		if (screen.X >= kPaneLeft && screen.X < kPaneRight && screen.Y >= kPaneTop && screen.Y < kPaneBottom) {
			picture.Set(screen, dot.Color);
		}
	}
}
} // namespace schmidt
