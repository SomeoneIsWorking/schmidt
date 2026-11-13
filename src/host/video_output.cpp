#include "host/video_output.h"

#include <snesport/machine.h>

#include <algorithm>
#include <cstring>
#include <stdexcept>
#include <string>

namespace schmidt {
namespace {
// the 224 visible SNES lines start at core line 8, each doubled
inline constexpr int kFirstVisibleRow = 16;
inline constexpr int kRowsPerLine = 2;
// 256 columns by 224 lines at 4:3; margins and fewer lines keep the same pixel shape
inline constexpr int kNativeLogicalWidth = 1024;
inline constexpr int kNativeLogicalHeight = 768;
// the overlay: 8x8 debug font drawn at 2x, 64 columns by about 40 lines
inline constexpr float kTextScale = 2.0F;
inline constexpr float kTextMargin = 8.0F;
inline constexpr float kLineGap = 1.0F;
inline constexpr Uint8 kOverlayShade = 210;
inline constexpr int kCoreColumnsPerColumn = 2;
inline constexpr int kBytesPerPixel = 4;

int LogicalWidth(int margin) {
	return kNativeLogicalWidth * snesport::WideFrameWidth(margin) / snesport::kFrameWidth;
}

int LogicalHeight(PictureLines lines) {
	return kNativeLogicalHeight * lines.Count / kVisibleLines;
}

[[noreturn]] void ThrowSdl(const char *what) {
	throw std::runtime_error(std::string(what) + ": " + SDL_GetError());
}
} // namespace

VideoOutput::VideoOutput(bool hidden, int margin, PictureLines shaped) {
	int logicalWidth = LogicalWidth(margin);
	SDL_WindowFlags flags = SDL_WINDOW_RESIZABLE | SDL_WINDOW_HIGH_PIXEL_DENSITY;
	if (hidden) {
		flags |= SDL_WINDOW_HIDDEN;
	}
	if (!SDL_CreateWindowAndRenderer("Super Metroid", logicalWidth, LogicalHeight(shaped), flags, &_window, &_renderer)) {
		ThrowSdl("cannot create the window");
	}
	SDL_SetRenderVSync(_renderer, hidden ? 0 : 1);
	_hud = std::make_unique<HudOverlay>(_renderer);
	_hudStrip.resize(std::size_t{kNativeColumns} * HudLayout::kLines);
	SetView(margin, shaped);
}

void VideoOutput::SetView(int margin, PictureLines shaped) {
	int frameWidth = snesport::WideFrameWidth(margin);
	SDL_Texture *texture =
		SDL_CreateTexture(_renderer, SDL_PIXELFORMAT_XRGB8888, SDL_TEXTUREACCESS_STREAMING, frameWidth, snesport::kFrameHeight);
	if (texture == nullptr) {
		ThrowSdl("cannot create the frame texture");
	}
	SDL_SetTextureScaleMode(texture, SDL_SCALEMODE_NEAREST);
	if (!SDL_SetRenderLogicalPresentation(_renderer, LogicalWidth(margin), LogicalHeight(shaped), SDL_LOGICAL_PRESENTATION_LETTERBOX)) {
		SDL_DestroyTexture(texture);
		ThrowSdl("cannot set the presentation size");
	}
	SDL_DestroyTexture(_texture);
	_texture = texture;
	_frameWidth = frameWidth;
	_margin = margin;
	_shaped = shaped;
}

VideoOutput::~VideoOutput() {
	SDL_DestroyTexture(_texture);
	SDL_DestroyRenderer(_renderer);
	SDL_DestroyWindow(_window);
}

void VideoOutput::Draw(std::span<const std::uint8_t> xrgb, PictureLines shown, const std::optional<HudLayout> &hud,
					   std::span<const std::string> overlay) {
	if (!SDL_UpdateTexture(_texture, nullptr, xrgb.data(), _frameWidth * kBytesPerPixel)) {
		ThrowSdl("cannot upload the frame");
	}
	SDL_SetRenderDrawColor(_renderer, 0, 0, 0, SDL_ALPHA_OPAQUE);
	SDL_RenderClear(_renderer);
	SDL_FRect source{0.0F, static_cast<float>(kFirstVisibleRow + (kRowsPerLine * shown.First)), static_cast<float>(_frameWidth),
					 static_cast<float>(kRowsPerLine * shown.Count)};
	// more lines than the shaped ones, such as the whole pause screen, fit the height, pillarboxed
	auto width = static_cast<float>(LogicalWidth(_margin));
	auto height = static_cast<float>(LogicalHeight(_shaped));
	float scale = std::min(1.0F, height / static_cast<float>(LogicalHeight(shown)));
	SDL_FRect target{width * (1.0F - scale) / 2.0F, 0.0F, width * scale, height};
	SDL_RenderTexture(_renderer, _texture, &source, &target);
	if (hud) {
		SDL_FPoint unit{target.w * kCoreColumnsPerColumn / static_cast<float>(_frameWidth), target.h / static_cast<float>(shown.Count)};
		// the native 256 columns of the HUD's lines, one core pixel per game pixel
		for (int line = 0; line < HudLayout::kLines; line++) {
			int rowNumber = kFirstVisibleRow + (kRowsPerLine * (HudLayout::kFirstLine + line));
			auto row = static_cast<std::size_t>(rowNumber);
			for (int column = 0; column < kNativeColumns; column++) {
				int coreColumn = kCoreColumnsPerColumn * (_margin + column);
				auto core = static_cast<std::size_t>(coreColumn);
				std::memcpy(&_hudStrip[(static_cast<std::size_t>(line) * kNativeColumns) + static_cast<std::size_t>(column)],
							&xrgb[((row * static_cast<std::size_t>(_frameWidth)) + core) * kBytesPerPixel], kBytesPerPixel);
			}
		}
		_hud->Draw(_hudStrip, *hud, target, unit);
	}
	if (overlay.empty()) {
		return;
	}
	SDL_SetRenderDrawBlendMode(_renderer, SDL_BLENDMODE_BLEND);
	SDL_SetRenderDrawColor(_renderer, 0, 0, 0, kOverlayShade);
	SDL_RenderFillRect(_renderer, nullptr);
	SDL_SetRenderScale(_renderer, kTextScale, kTextScale);
	SDL_SetRenderDrawColor(_renderer, 255, 255, 255, SDL_ALPHA_OPAQUE);
	float y = kTextMargin;
	for (const std::string &line : overlay) {
		SDL_RenderDebugText(_renderer, kTextMargin, y, line.c_str());
		y += SDL_DEBUG_TEXT_FONT_CHARACTER_SIZE + kLineGap;
	}
	SDL_SetRenderScale(_renderer, 1.0F, 1.0F);
}

VideoOutput::Surface VideoOutput::ReadScreen() const {
	Surface screen(SDL_RenderReadPixels(_renderer, nullptr));
	if (!screen) {
		ThrowSdl("cannot read the screen");
	}
	return screen;
}

void VideoOutput::Show() {
	SDL_RenderPresent(_renderer);
}
} // namespace schmidt
