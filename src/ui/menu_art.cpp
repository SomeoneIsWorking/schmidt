#include "ui/menu_art.h"

#include "game/guest_labels.h"
#include "rom/lorom.h"

#include <algorithm>
#include <optional>

namespace schmidt {
namespace {
namespace label = guest::label;
using snesport::kTileSize;

// where each set of tiles lies in _tiles, in words
inline constexpr std::uint16_t kPauseTiles = 0x0000;
inline constexpr std::uint16_t kSpriteTiles = 0x2000;
inline constexpr std::uint16_t kMenuTiles = 0x4000;
inline constexpr std::size_t kPauseTileWords = 0x2000;
inline constexpr std::size_t kSpriteTileWords = 0x1000;
inline constexpr std::size_t kMenuTileWords = 0x2B00;

inline constexpr int kTilemapColumns = 32;
inline constexpr std::size_t kSpritePalettes = 128;

// the pause screen's letters, in the palette and priority of its title
inline constexpr std::uint16_t kSmallInk = 0x2800;
inline constexpr std::uint16_t kSmallLetters = 0x30;
inline constexpr std::uint16_t kSmallDigits = 0x04;
inline constexpr std::uint16_t kSmallPercent = 0x02;

// a button's label: lit in palette 2, dim in 5
inline constexpr std::size_t kLitLabel = 0x20;
inline constexpr std::size_t kDimLabel = 0x50;
inline constexpr std::size_t kLabelFace = 0x0B;
inline constexpr std::size_t kLabelText = 0x04;

// the option mode screen's dim words use palette 1
inline constexpr std::uint16_t kTallDim = 0x0400;

inline constexpr std::uint16_t kMenuSpritePalette = 0x1C00;
// the title's frame lies around this point ($82:F34B)
inline constexpr int kTitleColumn = 0x7C;
inline constexpr int kTitleLine = 0x10;
inline constexpr int kMissilePictures = 4;
inline constexpr int kMissileFrames = 8;
inline constexpr std::uint32_t kSpritemapEntry = 5;

struct TallLetter final {
	std::uint8_t Top;
	std::uint8_t Bottom;
};
inline constexpr std::array<TallLetter, 10> kTallDigits{{{0x00, 0x10},
														 {0x01, 0x11},
														 {0x02, 0x12},
														 {0x03, 0x13},
														 {0x04, 0x14},
														 {0x05, 0x15},
														 {0x06, 0x16},
														 {0x07, 0x17},
														 {0x08, 0x18},
														 {0x08, 0x19}}};
inline constexpr std::array<TallLetter, 26> kTallLetters{{
	{0x0A, 0x1A}, {0x0B, 0x1B}, {0x0C, 0x1C}, {0x0D, 0x1D}, {0x0E, 0x1E}, {0x0E, 0x1F}, {0x0C, 0x30}, {0x21, 0x31}, {0x22, 0x11},
	{0x23, 0x33}, {0x24, 0x34}, {0x25, 0x35}, {0x26, 0x36}, {0x27, 0x37}, {0x00, 0x10}, {0x0D, 0x38}, {0x00, 0x39}, {0x0D, 0x3A},
	{0x2B, 0x3B}, {0x2C, 0x11}, {0x2D, 0x10}, {0x2D, 0x3E}, {0x2F, 0x3F}, {0x40, 0x50}, {0x41, 0x11}, {0x42, 0x52},
}};

std::optional<std::uint16_t> SmallTile(char letter) {
	if (letter >= 'A' && letter <= 'Z') {
		return static_cast<std::uint16_t>(kSmallLetters + (letter - 'A'));
	}
	if (letter >= '0' && letter <= '9') {
		return static_cast<std::uint16_t>(kSmallDigits + (letter - '0'));
	}
	return letter == '%' ? std::optional(kSmallPercent) : std::nullopt;
}

std::optional<TallLetter> TallTiles(char letter) {
	if (letter >= 'A' && letter <= 'Z') {
		return kTallLetters[static_cast<std::size_t>(letter - 'A')];
	}
	if (letter >= '0' && letter <= '9') {
		return kTallDigits[static_cast<std::size_t>(letter - '0')];
	}
	return std::nullopt;
}

std::uint32_t Darker(std::uint32_t color) {
	std::uint32_t dark = 0xFF000000U;
	for (unsigned shift : {0U, 8U, 16U}) {
		dark |= (((color >> shift) & 0xFFU) * 2 / 5) << shift;
	}
	return color == 0 ? 0 : dark;
}

template <std::size_t Size> void ReadWords(const LoRom &rom, std::uint32_t from, std::span<std::uint16_t, Size> words) {
	for (std::size_t index = 0; index < words.size(); index++) {
		words[index] = rom.Word(BankOf(from), static_cast<std::uint16_t>(AddressOf(from) + (2 * index)));
	}
}
} // namespace

void MenuCanvas::Blacken(int first, int end) {
	std::fill(_pixels.begin() + (std::ptrdiff_t{first} * kWidth), _pixels.begin() + (std::ptrdiff_t{end} * kWidth), 0xFF000000U);
}

void MenuCanvas::BlackenTile(int x, int y) {
	std::array<std::uint32_t, kTilePixels> black{};
	black.fill(0xFF000000U);
	Tile(black, x, y);
}

void MenuCanvas::Set(int x, int y, std::uint32_t color) {
	if (color != 0 && x >= 0 && x < kWidth && y >= 0 && y < kHeight) {
		_pixels[(static_cast<std::size_t>(y) * kWidth) + static_cast<std::size_t>(x)] = color;
	}
}

void MenuCanvas::Tile(std::span<const std::uint32_t, kTilePixels> tile, int x, int y) {
	for (int row = 0; row < kTileSize; row++) {
		for (int column = 0; column < kTileSize; column++) {
			Set(x + column, y + row, tile[(static_cast<std::size_t>(row) * kTileSize) + static_cast<std::size_t>(column)]);
		}
	}
}

void MenuCanvas::ShowOn(NativeScreen &screen) const {
	for (int y = 0; y < kHeight; y++) {
		for (int x = 0; x < kWidth; x++) {
			std::uint32_t color = _pixels[(static_cast<std::size_t>(y) * kWidth) + static_cast<std::size_t>(x)];
			if (color != 0) {
				screen.Set({.X = x, .Y = y}, color);
			}
		}
	}
}

MenuArt::MenuArt(std::span<const std::uint8_t> rom) : _rom(rom), _tiles(snesport::kVramWords) {
	LoRom image(rom);
	std::span<std::uint16_t> tiles(_tiles);
	ReadWords(image, label::Tiles_PauseScreen_BG1_BG2, tiles.subspan(kPauseTiles, kPauseTileWords));
	ReadWords(image, label::Tiles_Menu_PauseScreen_Sprites, tiles.subspan(kSpriteTiles, kSpriteTileWords));
	ReadWords(image, label::Tiles_Menu_BG1_BG2, tiles.subspan(kMenuTiles, kMenuTileWords));
	ReadWords(image, label::Palettes_PauseScreen, std::span(_pauseColors));
	ReadWords(image, label::Menu_Palettes, std::span(_menuColors));
	std::ranges::copy(std::span(_menuColors).subspan(kSpritePalettes), _spriteColors.begin());
}

MenuArt::Tile MenuArt::Draw(std::span<const std::uint16_t, snesport::kCgramColors> colors, std::uint16_t base, std::uint16_t entry) const {
	Tile tile{};
	snesport::DrawTile4bpp(std::span<const std::uint16_t, snesport::kVramWords>(_tiles), colors, base, entry, tile, kTileSize);
	return tile;
}

void MenuArt::PauseTile(MenuCanvas &canvas, std::uint16_t entry, int x, int y) const {
	canvas.Tile(Draw(_pauseColors, kPauseTiles, entry), x, y);
}

void MenuArt::ArrowTile(MenuCanvas &canvas, const snesport::Machine &machine, std::uint16_t entry, bool turned, int x, int y) const {
	Tile tile = Draw(machine.Cgram(), kPauseTiles, entry);
	if (turned) {
		Tile upright = tile;
		for (std::size_t row = 0; row < kTileSize; row++) {
			for (std::size_t column = 0; column < kTileSize; column++) {
				tile[(column * kTileSize) + (kTileSize - 1 - row)] = upright[(row * kTileSize) + column];
			}
		}
	}
	canvas.Tile(tile, x, y);
}

std::uint16_t MenuArt::PauseEntry(int column, int row) const {
	constexpr std::uint32_t kMap = label::Tilemap_BG2PauseScreen_BG2RoomSelectMap_0;
	return LoRom(_rom).Word(BankOf(kMap), static_cast<std::uint16_t>(AddressOf(kMap) + (2 * ((row * kTilemapColumns) + column))));
}

void MenuArt::Planet(MenuCanvas &canvas) const {
	LoRom rom(_rom);
	constexpr std::uint32_t kMap = label::Zebes_and_Stars_Tilemap;
	for (int row = 0; row < MenuCanvas::kHeight / kTileSize; row++) {
		for (int column = 0; column < kTilemapColumns; column++) {
			std::uint16_t entry =
				rom.Word(BankOf(kMap), static_cast<std::uint16_t>(AddressOf(kMap) + (2 * ((row * kTilemapColumns) + column))));
			// the PPU draws a background's first line one above the screen
			canvas.Tile(Draw(_menuColors, kMenuTiles, entry), column * kTileSize, (row * kTileSize) - 1);
		}
	}
}

// These fonts have no colon: two dots of the letters' brightest ink, in the middle of a tile.
void MenuArt::Colon(MenuCanvas &canvas, std::uint32_t ink, guest::RoomPoint upper, int apart) {
	for (int dot : {0, apart}) {
		for (int y = 0; y < 2; y++) {
			for (int x = 0; x < 2; x++) {
				canvas.Set(upper.X + x, upper.Y + dot + y, ink);
			}
		}
	}
}

void MenuArt::Small(MenuCanvas &canvas, std::string_view text, int x, int y, Ink ink) const {
	for (char letter : text) {
		if (std::optional<std::uint16_t> number = SmallTile(letter)) {
			Tile tile = Draw(_pauseColors, kPauseTiles, static_cast<std::uint16_t>(kSmallInk | *number));
			if (ink == Ink::Dim) {
				std::ranges::transform(tile, tile.begin(), Darker);
			}
			// digits lie one line lower in their tiles than letters
			canvas.Tile(tile, x, letter >= 'A' ? y : y - 1);
		} else if (letter == ':') {
			Colon(canvas, std::ranges::max(Draw(_pauseColors, kPauseTiles, kSmallInk | kSmallLetters)), {.X = x + 3, .Y = y + 1}, 4);
		}
		x += kTileSize;
	}
}

void MenuArt::Tall(MenuCanvas &canvas, std::string_view text, int x, int y, Ink ink) const {
	auto entry = [ink](std::uint8_t number) {
		return static_cast<std::uint16_t>((ink == Ink::Dim ? kTallDim : 0U) | number);
	};
	for (char letter : text) {
		if (std::optional<TallLetter> tiles = TallTiles(letter)) {
			canvas.Tile(Draw(_menuColors, kMenuTiles, entry(tiles->Top)), x, y);
			canvas.Tile(Draw(_menuColors, kMenuTiles, entry(tiles->Bottom)), x, y + kTileSize);
		} else if (letter == ':') {
			Colon(canvas, std::ranges::max(Draw(_menuColors, kMenuTiles, entry(kTallDigits[1].Top))), {.X = x + 3, .Y = y + 4}, 6);
		}
		x += kTileSize;
	}
}

void MenuArt::Missile(MenuCanvas &canvas, int x, int y, std::uint64_t frame) const {
	constexpr std::array<std::uint32_t, kMissilePictures> kPictures{
		label::TitleMenuSpritemaps_34_MenuSelectionMissile_0, label::TitleMenuSpritemaps_35_MenuSelectionMissile_1,
		label::TitleMenuSpritemaps_36_MenuSelectionMissile_2, label::TitleMenuSpritemaps_37_MenuSelectionMissile_3};
	Sprites(canvas, kPictures[(frame / kMissileFrames) % kMissilePictures], {.X = x, .Y = y});
}

void MenuArt::TitleFrame(MenuCanvas &canvas) const {
	Sprites(canvas, label::TitleMenuSpritemaps_4B_BorderAround_OPTIONS_MODE, {.X = kTitleColumn, .Y = kTitleLine});
}

std::uint32_t MenuArt::LabelFace(Ink ink) const {
	return snesport::ArgbFromBgr555(_pauseColors[(ink == Ink::Lit ? kLitLabel : kDimLabel) + kLabelFace]);
}

std::uint32_t MenuArt::LabelText(Ink ink) const {
	return snesport::ArgbFromBgr555(_pauseColors[(ink == Ink::Lit ? kLitLabel : kDimLabel) + kLabelText]);
}

// a count word, then per sprite its x (bit 15: 16 pixels wide and high, else 8), y and tile word; the
// first lies on top
void MenuArt::Sprites(MenuCanvas &canvas, std::uint32_t spritemap, guest::RoomPoint at) const {
	LoRom rom(_rom);
	std::uint8_t bank = BankOf(spritemap);
	std::uint16_t first = AddressOf(spritemap);
	for (std::uint32_t index = rom.Word(bank, first); index > 0; index--) {
		auto entryAt = static_cast<std::uint16_t>(first + 2 + ((index - 1) * kSpritemapEntry));
		unsigned across = rom.Word(bank, entryAt);
		int left = at.X + static_cast<int>(across & 0xFFU) - static_cast<int>(across & 0x100U);
		int top = at.Y + static_cast<std::int8_t>(rom.Byte(bank, static_cast<std::uint16_t>(entryAt + 2)));
		unsigned word = rom.Word(bank, static_cast<std::uint16_t>(entryAt + 3));
		auto entry = static_cast<std::uint16_t>((word & (unsigned{snesport::kTileFlipX} | snesport::kTileFlipY)) | kMenuSpritePalette |
												(word & 0x1FFU));
		int tiles = (across & 0x8000U) != 0 ? 2 : 1;
		for (int row = 0; row < tiles; row++) {
			for (int column = 0; column < tiles; column++) {
				int fromColumn = (word & snesport::kTileFlipX) != 0 ? tiles - 1 - column : column;
				int fromRow = (word & snesport::kTileFlipY) != 0 ? tiles - 1 - row : row;
				canvas.Tile(Draw(_spriteColors, kSpriteTiles, static_cast<std::uint16_t>(entry + fromColumn + (16 * fromRow))),
							left + (column * kTileSize), top + (row * kTileSize));
			}
		}
	}
}
} // namespace schmidt
