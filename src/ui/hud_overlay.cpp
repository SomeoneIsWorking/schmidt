#include "ui/hud_overlay.h"

#include <algorithm>
#include <stdexcept>
#include <string>

namespace schmidt {
namespace {
// game pixels from the picture's edge and between pieces
inline constexpr float kInset = 4.0F;
inline constexpr float kGap = 4.0F;
// the HUD's black backdrop, kept as a shade so the pieces read over a bright room
inline constexpr std::uint32_t kBacking = 0x80000000;
inline constexpr std::size_t kHudPixels = std::size_t{HudLayout::kWidth} * HudLayout::kHeight;
} // namespace

HudOverlay::HudOverlay(SDL_Renderer *renderer)
	: _renderer(renderer),
	  _texture(SDL_CreateTexture(renderer, SDL_PIXELFORMAT_ARGB8888, SDL_TEXTUREACCESS_STREAMING, HudLayout::kWidth, HudLayout::kHeight)),
	  _pixels(kHudPixels) {
	if (_texture == nullptr) {
		throw std::runtime_error(std::string("cannot create the HUD texture: ") + SDL_GetError());
	}
	SDL_SetTextureScaleMode(_texture, SDL_SCALEMODE_NEAREST);
	SDL_SetTextureBlendMode(_texture, SDL_BLENDMODE_BLEND);
}

HudOverlay::~HudOverlay() {
	SDL_DestroyTexture(_texture);
}

void HudOverlay::Draw(const HudLayout &layout, SDL_FRect picture, SDL_FPoint unit, HudStyle style) {
	std::ranges::transform(layout.Pixels, _pixels.begin(), [](std::uint32_t pixel) {
		return pixel == 0 ? kBacking : pixel;
	});
	SDL_UpdateTexture(_texture, nullptr, _pixels.data(), HudLayout::kWidth * static_cast<int>(sizeof(std::uint32_t)));
	SDL_SetTextureAlphaMod(_texture, static_cast<Uint8>(style.Opacity * SDL_ALPHA_OPAQUE / 100));
	// the pieces, insets and gaps in HUD pixels of this size
	float size = static_cast<float>(style.Size) / 100.0F;
	unit = SDL_FPoint{unit.x * size, unit.y * size};
	float width = picture.w / unit.x;
	SDL_Rect minimap = Bounds(layout.Minimap);
	float minimapLeft = width - kInset - static_cast<float>(minimap.w);
	Piece(minimap, minimapLeft, kInset, picture, unit);
	// the pieces left to right, wrapping to a new row where the next would reach the minimap or the edge
	float x = kInset;
	float y = kInset;
	float rowHeight = 0.0F;
	for (const HudPiece &piece : layout.Status) {
		SDL_Rect bounds = Bounds(piece);
		if (bounds.w == 0) {
			continue;
		}
		float right = y < kInset + static_cast<float>(minimap.h) ? minimapLeft - kGap : width - kInset;
		if (x > kInset && x + static_cast<float>(bounds.w) > right) {
			x = kInset;
			y += rowHeight + kGap;
			rowHeight = 0.0F;
		}
		Piece(bounds, x, y, picture, unit);
		x += static_cast<float>(bounds.w) + kGap;
		rowHeight = std::max(rowHeight, static_cast<float>(bounds.h));
	}
}

SDL_Rect HudOverlay::Bounds(const HudPiece &piece) const {
	int left = piece.Column * HudLayout::kTileSize;
	int right = left + (piece.Columns * HudLayout::kTileSize);
	SDL_Rect bounds{right, HudLayout::kHeight, 0, 0};
	int bottom = 0;
	int last = left;
	for (int line = 0; line < HudLayout::kHeight; line++) {
		for (int column = left; column < right; column++) {
			if (_pixels[(static_cast<std::size_t>(line) * HudLayout::kWidth) + static_cast<std::size_t>(column)] == kBacking) {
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
