#include "widescreen/room_picture.h"

#include "game/guest_ram.h"
#include "game/level_tile.h"

#include <snesport/background_tile.h>

#include <array>
#include <cstddef>

namespace schmidt {
namespace {
namespace label = guest::label;
using guest::kBlockPixels;
using guest::kScreenPixels;
using snesport::kTileSize;
// BG12NBA: BG1's tiles in the low nibble, BG2's in the high, in 4K-word steps
inline constexpr unsigned kCharBaseStep = 0x1000;
inline constexpr std::uint32_t kScreenEdge = 0xFFFFD800;
inline constexpr std::uint32_t kOutside = 0xFF202020;

std::uint32_t Darkened(std::uint32_t pixel) {
	return 0xFF000000U | ((pixel >> 2U) & 0x3F3F3FU);
}

std::uint32_t HalfWith(std::uint32_t pixel, std::uint32_t tint) {
	return 0xFF000000U | (((pixel & 0xFEFEFEU) >> 1U) + ((tint & 0xFEFEFEU) >> 1U));
}

// a level-data layer and where its tiles are in VRAM
struct Layer final {
	std::uint32_t Data = 0;
	std::uint16_t CharBase = 0;
};

// draws the layer's tiles into out, rows of width pixels; colour 0 is left as 0
void DrawLayer(const snesport::Machine &machine, Layer layer, int width, std::vector<std::uint32_t> &out) {
	auto stride = static_cast<std::size_t>(width);
	auto height = static_cast<int>(out.size() / stride);
	for (int y = 0; y < height; y += kTileSize) {
		for (int x = 0; x < width; x += kTileSize) {
			std::uint16_t entry = guest::LevelTile(machine, layer.Data, {.X = x, .Y = y});
			std::span<std::uint32_t> at = std::span(out).subspan((static_cast<std::size_t>(y) * stride) + static_cast<std::size_t>(x));
			snesport::DrawTile4bpp(machine.Vram(), machine.Cgram(), layer.CharBase, entry, at, stride);
		}
	}
}
} // namespace

RoomPicture::RoomPicture(const snesport::Machine &machine, const RoomMatte &matte)
	: _width(machine.PeekWord(label::RoomWidthBlocks) * kBlockPixels), _height(machine.PeekWord(label::RoomHeightBlocks) * kBlockPixels),
	  _pixels(static_cast<std::size_t>(_width) * static_cast<std::size_t>(_height)) {
	unsigned bases = machine.Peek(label::DP_BGTilesAddr);
	auto layer1Base = static_cast<std::uint16_t>((bases & 0xFU) * kCharBaseStep);
	auto layer2Base = static_cast<std::uint16_t>((bases >> 4U) * kCharBaseStep);
	std::vector<std::uint32_t> layer1(_pixels.size());
	std::vector<std::uint32_t> layer2(_pixels.size());
	DrawLayer(machine, {.Data = label::LevelData, .CharBase = layer1Base}, _width, layer1);
	// bit 0 of the layer 2 scroll: a background from VRAM rather than the room's custom background
	if ((machine.Peek(label::Layer2ScrollX) & 1U) == 0) {
		DrawLayer(machine, {.Data = label::CustomBackground, .CharBase = layer2Base}, _width, layer2);
	}
	std::uint32_t backdrop = snesport::ArgbFromBgr555(machine.Cgram()[0]);
	for (int y = 0; y < _height; y++) {
		for (int x = 0; x < _width; x++) {
			std::size_t at = (static_cast<std::size_t>(y) * static_cast<std::size_t>(_width)) + static_cast<std::size_t>(x);
			std::uint32_t pixel = layer1[at] != 0 ? layer1[at] : (layer2[at] != 0 ? layer2[at] : backdrop);
			if (!matte.Inside(machine, {.X = x, .Y = y})) {
				pixel = kOutside;
			} else if (!matte.Shows(machine, {.X = x, .Y = y})) {
				pixel = Darkened(pixel);
			}
			if (x % kScreenPixels == 0 || y % kScreenPixels == 0) {
				pixel = HalfWith(pixel, kScreenEdge);
			}
			_pixels[at] = pixel;
		}
	}
}
} // namespace schmidt
