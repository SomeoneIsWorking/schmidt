#include "ui/hud_overlay.h"

#include "widescreen/view_width.h"

#include <algorithm>
#include <stdexcept>
#include <string>

namespace schmidt {
namespace {
// game pixels from the picture's edge and between pieces
inline constexpr float kInset = 4.0F;
inline constexpr float kGap = 4.0F;
inline constexpr std::uint32_t kRgb = 0x00FFFFFF;
inline constexpr std::uint32_t kOpaque = 0xFF000000;
// the HUD's black backdrop, kept as a shade so the pieces read over a bright room
inline constexpr std::uint32_t kBacking = 0x80000000;
inline constexpr std::size_t kStripPixels = std::size_t{kNativeColumns} * HudLayout::kLines;
} // namespace

HudOverlay::HudOverlay(SDL_Renderer *renderer)
	: _renderer(renderer),
	  _texture(SDL_CreateTexture(renderer, SDL_PIXELFORMAT_ARGB8888, SDL_TEXTUREACCESS_STREAMING, kNativeColumns, HudLayout::kLines)),
	  _pixels(kStripPixels) {
	if (_texture == nullptr) {
		throw std::runtime_error(std::string("cannot create the HUD texture: ") + SDL_GetError());
	}
	SDL_SetTextureScaleMode(_texture, SDL_SCALEMODE_NEAREST);
	SDL_SetTextureBlendMode(_texture, SDL_BLENDMODE_BLEND);
}

HudOverlay::~HudOverlay() {
	SDL_DestroyTexture(_texture);
}

void HudOverlay::Draw(std::span<const std::uint32_t> strip, const HudLayout &layout, SDL_FRect picture, SDL_FPoint unit) {
	for (std::size_t i = 0; i < _pixels.size(); i++) {
		std::uint32_t rgb = strip[i] & kRgb;
		_pixels[i] = rgb == 0 ? kBacking : (kOpaque | rgb);
	}
	SDL_UpdateTexture(_texture, nullptr, _pixels.data(), kNativeColumns * static_cast<int>(sizeof(std::uint32_t)));
	float x = kInset;
	for (const HudPiece &piece : layout.Status) {
		SDL_Rect bounds = Bounds(piece);
		if (bounds.w == 0) {
			continue;
		}
		Piece(bounds, x, kInset, picture, unit);
		x += static_cast<float>(bounds.w) + kGap;
	}
	SDL_Rect minimap = Bounds(layout.Minimap);
	Piece(minimap, (picture.w / unit.x) - kInset - static_cast<float>(minimap.w), kInset, picture, unit);
}

SDL_Rect HudOverlay::Bounds(const HudPiece &piece) const {
	int left = piece.Column * HudLayout::kTileSize;
	int right = left + (piece.Columns * HudLayout::kTileSize);
	SDL_Rect bounds{right, HudLayout::kLines, 0, 0};
	int bottom = 0;
	int last = left;
	for (int line = 0; line < HudLayout::kLines; line++) {
		for (int column = left; column < right; column++) {
			if (_pixels[(static_cast<std::size_t>(line) * kNativeColumns) + static_cast<std::size_t>(column)] == kBacking) {
				continue;
			}
			bounds.x = std::min(bounds.x, column);
			bounds.y = std::min(bounds.y, line);
			last = std::max(last, column + 1);
			bottom = std::max(bottom, line + 1);
		}
	}
	if (bottom == 0) {
		return SDL_Rect{};
	}
	bounds.w = last - bounds.x;
	bounds.h = bottom - bounds.y;
	return bounds;
}

void HudOverlay::Piece(SDL_Rect bounds, float x, float y, SDL_FRect picture, SDL_FPoint unit) {
	auto width = static_cast<float>(bounds.w);
	auto height = static_cast<float>(bounds.h);
	SDL_FRect source{static_cast<float>(bounds.x), static_cast<float>(bounds.y), width, height};
	SDL_FRect target{picture.x + (x * unit.x), picture.y + (y * unit.y), width * unit.x, height * unit.y};
	SDL_RenderTexture(_renderer, _texture, &source, &target);
}
} // namespace schmidt
