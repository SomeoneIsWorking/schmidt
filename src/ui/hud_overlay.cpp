#include "ui/hud_overlay.h"

#include "ui/pad_glyphs.h"

#include <algorithm>
#include <iterator>
#include <stdexcept>
#include <string>

namespace schmidt {
namespace {
// game pixels from the picture's edge and between pieces
inline constexpr float kInset = 4.0F;
inline constexpr float kGap = 4.0F;
// game pixels between a row's pieces and their labels
inline constexpr float kLabelGap = 1.0F;
// the labels of the buttons that do not pick their item now, against the HUD's opacity
inline constexpr int kIdleLabelPercent = 55;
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
	PadGlyphs glyphs = PadGlyphs::Draw();
	_glyphs = SDL_CreateTexture(renderer, SDL_PIXELFORMAT_ARGB8888, SDL_TEXTUREACCESS_STATIC, PadGlyphs::Width(), PadGlyphs::kHeight);
	if (_glyphs == nullptr ||
		!SDL_UpdateTexture(_glyphs, nullptr, glyphs.Pixels.data(), PadGlyphs::Width() * static_cast<int>(sizeof(std::uint32_t)))) {
		throw std::runtime_error(std::string("cannot create the pad glyph texture: ") + SDL_GetError());
	}
	SDL_SetTextureScaleMode(_glyphs, SDL_SCALEMODE_NEAREST);
	SDL_SetTextureBlendMode(_glyphs, SDL_BLENDMODE_BLEND);
}

HudOverlay::~HudOverlay() {
	SDL_DestroyTexture(_glyphs);
	SDL_DestroyTexture(_texture);
}

void HudOverlay::Draw(const HudLayout &layout, SDL_FRect picture, SDL_FPoint unit, HudStyle style) {
	std::ranges::transform(layout.Pixels, _pixels.begin(), [](std::uint32_t pixel) {
		return pixel == 0 ? kBacking : pixel;
	});
	SDL_UpdateTexture(_texture, nullptr, _pixels.data(), HudLayout::kWidth * static_cast<int>(sizeof(std::uint32_t)));
	SDL_SetTextureAlphaMod(_texture, static_cast<Uint8>(style.Opacity * SDL_ALPHA_OPAQUE / 100));
	_opacity = style.Opacity;
	// the pieces, insets and gaps in HUD pixels of this size
	float size = static_cast<float>(style.Size) / 100.0F;
	unit = SDL_FPoint{unit.x * size, unit.y * size};
	float width = picture.w / unit.x;
	SDL_Rect minimap = Bounds(layout.Minimap);
	float minimapLeft = width - kInset - static_cast<float>(minimap.w);
	Piece(minimap, minimapLeft, kInset, picture, unit);
	// the pieces in two groups: the energy block and the items a button picks alone, then the items
	// the trigger chord picks, led by the trigger's glyph in the label line
	const HudButtons &buttons = layout.Buttons;
	auto chorded = [&buttons](const HudPiece &piece) {
		return buttons.Chorded.contains(piece.Item);
	};
	std::vector<HudPiece> pieces;
	std::ranges::remove_copy_if(layout.Status, std::back_inserter(pieces), chorded);
	std::ranges::copy_if(layout.Status, std::back_inserter(pieces), chorded);
	auto trigger = static_cast<float>(PadGlyphs::Of(PadGlyph::RightTrigger).w);
	bool led = false;
	// left to right, wrapping to a new row where the next would reach the minimap or the edge; a row
	// with labels grows by their line
	float labelLine = buttons.Face.empty() ? 0.0F : static_cast<float>(PadGlyphs::kHeight) + kLabelGap;
	float x = kInset;
	float y = kInset;
	float rowHeight = 0.0F;
	std::vector<Placed> row;
	for (const HudPiece &piece : pieces) {
		SDL_Rect bounds = Bounds(piece);
		if (bounds.w == 0) {
			continue;
		}
		bool leads = !led && chorded(piece);
		float lead = leads ? trigger + kGap : 0.0F;
		float right = y < kInset + static_cast<float>(minimap.h) ? minimapLeft - kGap : width - kInset;
		if (x > kInset && x + lead + static_cast<float>(bounds.w) > right) {
			Labels(buttons, row, y + rowHeight + kLabelGap, picture, unit);
			row.clear();
			x = kInset;
			y += rowHeight + labelLine + kGap;
			rowHeight = 0.0F;
		}
		if (leads) {
			row.push_back(Placed{.Item = guest::HudItem::Beam, .X = x, .Width = trigger, .Trigger = true});
			x += lead;
			led = true;
		}
		Piece(bounds, x, y, picture, unit);
		row.push_back(Placed{.Item = piece.Item, .X = x, .Width = static_cast<float>(bounds.w)});
		x += static_cast<float>(bounds.w) + kGap;
		rowHeight = std::max(rowHeight, static_cast<float>(bounds.h));
	}
	Labels(buttons, row, y + rowHeight + kLabelGap, picture, unit);
}

void HudOverlay::Labels(const HudButtons &buttons, const std::vector<Placed> &row, float y, SDL_FRect picture, SDL_FPoint unit) {
	for (const Placed &placed : row) {
		PadGlyph glyph = buttons.ChordHeld ? PadGlyph::RightTriggerHeld : PadGlyph::RightTrigger;
		// a button picks its item now when it needs the trigger and the trigger is held, or the reverse
		bool now = true;
		if (!placed.Trigger) {
			auto found = buttons.Face.find(placed.Item);
			if (placed.Item == guest::HudItem::Beam || found == buttons.Face.end()) {
				continue;
			}
			glyph = found->second;
			now = buttons.Chorded.contains(placed.Item) == buttons.ChordHeld;
		}
		SDL_Rect cell = PadGlyphs::Of(glyph);
		SDL_FRect source{static_cast<float>(cell.x), static_cast<float>(cell.y), static_cast<float>(cell.w), static_cast<float>(cell.h)};
		float x = placed.X + ((placed.Width - source.w) / 2.0F);
		SDL_FRect target{picture.x + (x * unit.x), picture.y + (y * unit.y), source.w * unit.x, source.h * unit.y};
		int percent = now ? 100 : kIdleLabelPercent;
		SDL_SetTextureAlphaMod(_glyphs, static_cast<Uint8>(_opacity * percent * SDL_ALPHA_OPAQUE / (100 * 100)));
		SDL_RenderTexture(_renderer, _glyphs, &source, &target);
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
