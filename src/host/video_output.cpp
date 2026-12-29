#include "host/video_output.h"

#include "game/guest_ram.h"

#include <snesport/machine.h>

#include <algorithm>
#include <stdexcept>
#include <string>

namespace schmidt {
namespace {
inline constexpr int kRowsPerLine = 2;
// 256 columns by 224 lines at 4:3; margins and fewer lines keep the same pixel shape
inline constexpr int kNativeLogicalWidth = 1024;
inline constexpr int kNativeLogicalHeight = 768;
// the overlay: 8x8 debug font drawn at 2x on a 768-pixel-high window, scaled with the window
inline constexpr float kTextScale = 2.0F;
inline constexpr float kTextMargin = 8.0F;
inline constexpr float kLineGap = 1.0F;
inline constexpr Uint8 kOverlayShade = 210;
inline constexpr float kSameShape = 1.01F;
inline constexpr int kCoreColumnsPerColumn = 2;
inline constexpr int kBytesPerPixel = 4;

int LogicalWidth(int margin) {
	return kNativeLogicalWidth * snesport::WideFrameWidth(margin) / snesport::kFrameWidth;
}

int LogicalHeight(PictureLines lines) {
	return kNativeLogicalHeight * lines.Count / kVisibleLines;
}

// the scale at fit (whole picture) and at fill (no border) for a picture in a window
struct FitScales final {
	float Fit = 1.0F;
	float Fill = 1.0F;
};

FitScales ScalesFor(SDL_FPoint picture, SDL_Point window) {
	float across = static_cast<float>(window.x) / picture.x;
	float down = static_cast<float>(window.y) / picture.y;
	return FitScales{.Fit = std::min(across, down), .Fill = std::max(across, down)};
}

[[noreturn]] void ThrowSdl(const char *what) {
	throw std::runtime_error(std::string(what) + ": " + SDL_GetError());
}
} // namespace

VideoOutput::VideoOutput(bool hidden, std::optional<std::pair<int, int>> windowSize, ViewShape view, bool fullscreen) : _hidden(hidden) {
	auto [width, height] = windowSize.value_or(std::pair{LogicalWidth(MarginFor(view.Width)), LogicalHeight(ShapedLines(view))});
	SDL_WindowFlags flags = SDL_WINDOW_RESIZABLE | SDL_WINDOW_HIGH_PIXEL_DENSITY;
	if (hidden) {
		flags |= SDL_WINDOW_HIDDEN;
	} else if (fullscreen) {
		flags |= SDL_WINDOW_FULLSCREEN;
	}
	if (!SDL_CreateWindowAndRenderer("Super Metroid", width, height, flags, &_window, &_renderer)) {
		ThrowSdl("cannot create the window");
	}
	SDL_SetRenderVSync(_renderer, hidden ? 0 : 1);
	_hud = std::make_unique<HudOverlay>(_renderer);
	SetView(view);
}

void VideoOutput::SetView(ViewShape view) {
	FrameGeometry geometry = GeometryFor(view);
	int margin = geometry.Margin;
	if (_texture == nullptr || geometry.Width() != _geometry.Width() || geometry.Height() != _geometry.Height()) {
		int frameWidth = geometry.Width();
		SDL_Texture *texture =
			SDL_CreateTexture(_renderer, SDL_PIXELFORMAT_XRGB8888, SDL_TEXTUREACCESS_STREAMING, frameWidth, geometry.Height());
		if (texture == nullptr) {
			ThrowSdl("cannot create the frame texture");
		}
		SDL_SetTextureScaleMode(texture, SDL_SCALEMODE_NEAREST);
		SDL_DestroyTexture(_texture);
		_texture = texture;
		_frameWidth = frameWidth;
	}
	_margin = margin;
	_geometry = geometry;
	_shaped = ShapedLines(view);
}

double VideoOutput::WindowAspect() const {
	int width = 0;
	int height = 0;
	SDL_GetWindowSizeInPixels(_window, &width, &height);
	return height > 0 ? static_cast<double>(width) / height : kNewWindowAspect;
}

void VideoOutput::SetFullscreen(bool fullscreen) {
	if (!_hidden && !SDL_SetWindowFullscreen(_window, fullscreen)) {
		ThrowSdl("cannot change fullscreen");
	}
}

VideoOutput::~VideoOutput() {
	SDL_DestroyTexture(_texture);
	SDL_DestroyRenderer(_renderer);
	SDL_DestroyWindow(_window);
}

void VideoOutput::Draw(std::span<const std::uint8_t> xrgb, PictureLines shown, Framing framing, int stripShift,
					   const std::optional<HudLayout> &hud, std::span<const std::string> overlay) {
	if (!SDL_UpdateTexture(_texture, nullptr, xrgb.data(), _frameWidth * kBytesPerPixel)) {
		ThrowSdl("cannot upload the frame");
	}
	SDL_SetRenderDrawColor(_renderer, 0, 0, 0, SDL_ALPHA_OPAQUE);
	SDL_RenderClear(_renderer);
	SDL_FRect source{0.0F, static_cast<float>(_geometry.RowOf(shown.First)), static_cast<float>(_frameWidth),
					 static_cast<float>(kRowsPerLine * shown.Count)};
	SDL_Point window{};
	SDL_GetCurrentRenderOutputSize(_renderer, &window.x, &window.y);
	// a picture shaped for the window leaves a border of less than a pixel of the game, which is cut instead
	auto width = static_cast<float>(LogicalWidth(_margin));
	FitScales shaped = ScalesFor(SDL_FPoint{.x = width, .y = static_cast<float>(LogicalHeight(_shaped))}, window);
	float scale = shaped.Fill / shaped.Fit < kSameShape ? shaped.Fill : shaped.Fit;
	auto height = static_cast<float>(LogicalHeight(shown));
	if (framing == Framing::Menu) {
		scale = ScalesFor(SDL_FPoint{.x = kNativeLogicalWidth, .y = height}, window).Fit;
	} else if (shown.Count != _shaped.Count) {
		scale = std::min(scale, ScalesFor(SDL_FPoint{.x = width, .y = height}, window).Fit);
	}
	SDL_FRect target{(static_cast<float>(window.x) - (width * scale)) / 2.0F, (static_cast<float>(window.y) - (height * scale)) / 2.0F,
					 width * scale, height * scale};
	SDL_RenderTexture(_renderer, _texture, &source, &target);
	if (stripShift != 0 && shown.First < guest::kHudLines) {
		DrawStripCentred(shown, stripShift, target);
	}
	if (hud) {
		SDL_FPoint unit{target.w * kCoreColumnsPerColumn / static_cast<float>(_frameWidth), target.h / static_cast<float>(shown.Count)};
		// the HUD keeps to the part of the window the picture covers
		SDL_FRect bounds{0.0F, 0.0F, static_cast<float>(window.x), static_cast<float>(window.y)};
		SDL_FRect visible{};
		SDL_GetRectIntersectionFloat(&target, &bounds, &visible);
		_hud->Draw(*hud, visible, unit, _hudStyle);
	}
	if (overlay.empty()) {
		return;
	}
	SDL_SetRenderDrawBlendMode(_renderer, SDL_BLENDMODE_BLEND);
	SDL_SetRenderDrawColor(_renderer, 0, 0, 0, kOverlayShade);
	SDL_RenderFillRect(_renderer, nullptr);
	float textScale = kTextScale * static_cast<float>(window.y) / static_cast<float>(kNativeLogicalHeight);
	SDL_SetRenderScale(_renderer, textScale, textScale);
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

void VideoOutput::SetTextInput(bool on) {
	if (!(on ? SDL_StartTextInput(_window) : SDL_StopTextInput(_window))) {
		ThrowSdl("cannot switch text input");
	}
}

// the strip's margins are empty, so its lines are blanked and the native columns drawn again centred
void VideoOutput::DrawStripCentred(PictureLines shown, int stripShift, const SDL_FRect &target) {
	int lines = guest::kHudLines - shown.First;
	float columnWidth = target.w / static_cast<float>(_frameWidth);
	float lineHeight = target.h / static_cast<float>(shown.Count);
	SDL_FRect strip{target.x, target.y, target.w, lineHeight * static_cast<float>(lines)};
	SDL_SetRenderDrawColor(_renderer, 0, 0, 0, SDL_ALPHA_OPAQUE);
	SDL_RenderFillRect(_renderer, &strip);
	auto nativeColumns = static_cast<float>(snesport::kFrameWidth);
	SDL_FRect source{static_cast<float>(kCoreColumnsPerColumn * (_margin + stripShift)), static_cast<float>(_geometry.RowOf(shown.First)),
					 nativeColumns, static_cast<float>(kRowsPerLine * lines)};
	SDL_FRect centred{target.x + (columnWidth * static_cast<float>(kCoreColumnsPerColumn * _margin)), target.y, columnWidth * nativeColumns,
					  strip.h};
	SDL_RenderTexture(_renderer, _texture, &source, &centred);
}

void VideoOutput::Show() {
	SDL_RenderPresent(_renderer);
}
} // namespace schmidt
