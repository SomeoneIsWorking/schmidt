#include "host/video_output.h"

#include <snesport/machine.h>

#include <stdexcept>
#include <string>

namespace schmidt {
namespace {
// 224 visible SNES lines start at core line 8, doubled
inline constexpr float kVisibleTop = 16.0F;
inline constexpr float kVisibleHeight = 448.0F;
// the 256-column view at 4:3; margins widen it at the same pixel shape
inline constexpr int kNativeLogicalWidth = 1024;
inline constexpr int kLogicalHeight = 768;
// the overlay: 8x8 debug font drawn at 2x, 64 columns by about 40 lines
inline constexpr float kTextScale = 2.0F;
inline constexpr float kTextMargin = 8.0F;
inline constexpr float kLineGap = 1.0F;
inline constexpr Uint8 kOverlayShade = 210;

int LogicalWidth(int margin) {
	return kNativeLogicalWidth * snesport::WideFrameWidth(margin) / snesport::kFrameWidth;
}

[[noreturn]] void ThrowSdl(const char *what) {
	throw std::runtime_error(std::string(what) + ": " + SDL_GetError());
}
} // namespace

VideoOutput::VideoOutput(bool hidden, int margin) {
	int logicalWidth = LogicalWidth(margin);
	SDL_WindowFlags flags = SDL_WINDOW_RESIZABLE | SDL_WINDOW_HIGH_PIXEL_DENSITY;
	if (hidden) {
		flags |= SDL_WINDOW_HIDDEN;
	}
	if (!SDL_CreateWindowAndRenderer("Super Metroid", logicalWidth, kLogicalHeight, flags, &_window, &_renderer)) {
		ThrowSdl("cannot create the window");
	}
	SDL_SetRenderVSync(_renderer, hidden ? 0 : 1);
	SetMargin(margin);
}

void VideoOutput::SetMargin(int margin) {
	int frameWidth = snesport::WideFrameWidth(margin);
	SDL_Texture *texture =
		SDL_CreateTexture(_renderer, SDL_PIXELFORMAT_XRGB8888, SDL_TEXTUREACCESS_STREAMING, frameWidth, snesport::kFrameHeight);
	if (texture == nullptr) {
		ThrowSdl("cannot create the frame texture");
	}
	SDL_SetTextureScaleMode(texture, SDL_SCALEMODE_NEAREST);
	if (!SDL_SetRenderLogicalPresentation(_renderer, LogicalWidth(margin), kLogicalHeight, SDL_LOGICAL_PRESENTATION_LETTERBOX)) {
		SDL_DestroyTexture(texture);
		ThrowSdl("cannot set the presentation size");
	}
	SDL_DestroyTexture(_texture);
	_texture = texture;
	_frameWidth = frameWidth;
}

VideoOutput::~VideoOutput() {
	SDL_DestroyTexture(_texture);
	SDL_DestroyRenderer(_renderer);
	SDL_DestroyWindow(_window);
}

void VideoOutput::Draw(std::span<const std::uint8_t> xrgb, std::span<const std::string> overlay) {
	if (!SDL_UpdateTexture(_texture, nullptr, xrgb.data(), _frameWidth * 4)) {
		ThrowSdl("cannot upload the frame");
	}
	SDL_SetRenderDrawColor(_renderer, 0, 0, 0, SDL_ALPHA_OPAQUE);
	SDL_RenderClear(_renderer);
	SDL_FRect visible{0.0F, kVisibleTop, static_cast<float>(_frameWidth), kVisibleHeight};
	SDL_RenderTexture(_renderer, _texture, &visible, nullptr);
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
