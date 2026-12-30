#ifndef SCHMIDT_UI_MENU_ART_H
#define SCHMIDT_UI_MENU_ART_H

#include "widescreen/native_screen.h"

#include <snesport/background_tile.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <span>
#include <string_view>
#include <vector>

namespace schmidt {
// The console's screen, painted by hand: 0 is see-through.
class MenuCanvas final {
  public:
	static constexpr int kWidth = 256;
	static constexpr int kHeight = 224;
	static constexpr std::size_t kTilePixels = std::size_t{snesport::kTileSize} * snesport::kTileSize;

	void Clear() {
		_pixels.fill(0);
	}
	// lines from first up to end, in black
	void Blacken(int first, int end);
	// and one tile of the screen
	void BlackenTile(int x, int y);
	// what lies outside the screen is left out
	void Set(int x, int y, std::uint32_t color);
	void Tile(std::span<const std::uint32_t, kTilePixels> tile, int x, int y);
	void ShowOn(NativeScreen &screen) const;

  private:
	std::array<std::uint32_t, static_cast<std::size_t>(kWidth) * kHeight> _pixels{};
};

// The game's menu graphics, read from the player's ROM: the pause screen's and the option mode
// screen's tiles, letters and sprites.
class MenuArt final {
  public:
	// how a word is lit
	enum class Ink : std::uint8_t {
		Lit,
		Dim,
	};

	explicit MenuArt(std::span<const std::uint8_t> rom);

	// a tile of the pause screen's backgrounds, by its tilemap entry
	void PauseTile(MenuCanvas &canvas, std::uint16_t entry, int x, int y) const;
	// one in the game's palette as it is now, for what glows; turned: a quarter to the right
	void ArrowTile(MenuCanvas &canvas, const snesport::Machine &machine, std::uint16_t entry, bool turned, int x, int y) const;
	// the pause screen's background as the MAP page has it
	std::uint16_t PauseEntry(int column, int row) const;
	// the planet and stars behind the option mode screen
	void Planet(MenuCanvas &canvas) const;

	// the pause screen's letters, 8 pixels high; letters, digits, %, colons and spaces
	void Small(MenuCanvas &canvas, std::string_view text, int x, int y, Ink ink) const;
	// the option mode screen's letters, 16 pixels high; letters, digits, colons and spaces
	void Tall(MenuCanvas &canvas, std::string_view text, int x, int y, Ink ink) const;

	// the cursor of the game's menus, a missile whose exhaust moves with the frames
	void Missile(MenuCanvas &canvas, int x, int y, std::uint64_t frame) const;
	// the frame around the option mode screen's title
	void TitleFrame(MenuCanvas &canvas) const;

	// the bright and dark ink of the pause screen's button labels
	std::uint32_t LabelFace(Ink ink) const;
	std::uint32_t LabelText(Ink ink) const;

  private:
	std::span<const std::uint8_t> _rom;
	// the tiles as VRAM would hold them, side by side
	std::vector<std::uint16_t> _tiles;
	std::array<std::uint16_t, snesport::kCgramColors> _pauseColors{};
	std::array<std::uint16_t, snesport::kCgramColors> _menuColors{};
	// the menus' sprite half of the palettes, first
	std::array<std::uint16_t, snesport::kCgramColors> _spriteColors{};

	using Tile = std::array<std::uint32_t, MenuCanvas::kTilePixels>;
	Tile Draw(std::span<const std::uint16_t, snesport::kCgramColors> colors, std::uint16_t base, std::uint16_t entry) const;
	static void Colon(MenuCanvas &canvas, std::uint32_t ink, guest::RoomPoint upper, int apart);
	void Sprites(MenuCanvas &canvas, std::uint32_t spritemap, guest::RoomPoint at) const;
};
} // namespace schmidt

#endif // SCHMIDT_UI_MENU_ART_H
