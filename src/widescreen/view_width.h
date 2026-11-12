#ifndef SCHMIDTH_WIDESCREEN_VIEW_WIDTH_H
#define SCHMIDTH_WIDESCREEN_VIEW_WIDTH_H

namespace schmidth {
// SNES pixels are shown 8:7 wide, as a 4:3 set shows them
inline constexpr double kPixelAspect = 8.0 / 7.0;
inline constexpr int kVisibleLines = 224;
inline constexpr int kNativeColumns = 256;

// Low-resolution columns added on each side so the picture fills the aspect ratio; throws when
// that is wider than the core renders.
int MarginFor(double aspect);
} // namespace schmidth

#endif // SCHMIDTH_WIDESCREEN_VIEW_WIDTH_H
