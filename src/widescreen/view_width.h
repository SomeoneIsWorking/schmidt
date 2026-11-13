#ifndef SCHMIDT_WIDESCREEN_VIEW_WIDTH_H
#define SCHMIDT_WIDESCREEN_VIEW_WIDTH_H

#include <array>
#include <cstdint>
#include <optional>
#include <string_view>

namespace schmidt {
// SNES pixels are shown 8:7 wide, as a 4:3 set shows them
inline constexpr double kPixelAspect = 8.0 / 7.0;
inline constexpr int kVisibleLines = 224;
inline constexpr int kNativeColumns = 256;

// the picture shapes a player can choose: the console's 4:3 and two widescreen widths
enum class ViewAspect : std::uint8_t {
	Native,
	Wide16x9,
	Wide21x9,
};
inline constexpr std::array kViewAspects{ViewAspect::Native, ViewAspect::Wide16x9, ViewAspect::Wide21x9};

// "native", "16:9" or "21:9", as --aspect and the settings file spell it
std::string_view AspectName(ViewAspect aspect);
std::optional<ViewAspect> AspectNamed(std::string_view name);

// Low-resolution columns added on each side so the picture fills the aspect; throws when that is
// wider than the core renders.
int MarginFor(ViewAspect aspect);
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_VIEW_WIDTH_H
