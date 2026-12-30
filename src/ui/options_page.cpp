#include "ui/options_page.h"

#include "game/guest_ram.h"
#include "game/hud_layout.h"

#include <algorithm>
#include <array>
#include <cstddef>
#include <string>
#include <string_view>

namespace schmidt {
namespace {
using snesport::kTileSize;

inline constexpr int kColumns = 32;

// the PPU draws a background's first line one above the screen
int LineOf(int row) {
	return (row * kTileSize) - 1;
}

// the frame's rows on the pause screen, its title in the first
inline constexpr int kFrameTop = 5;
inline constexpr int kFrameBottom = 24;
// what the MAP page's title leaves free for the area's name
inline constexpr int kTitleFirst = 10;
inline constexpr int kTitleLast = 21;
inline constexpr std::uint16_t kBlankTile = 0x2801;

// the button labels: five tiles by two
inline constexpr int kLabelRow = 25;
inline constexpr int kLabelColumns = 5;
inline constexpr int kLabelRows = 2;
inline constexpr std::uint16_t kLitLabel = 0x0800;
inline constexpr std::uint16_t kDimLabel = 0x1400;
// the bright face within a label
inline constexpr int kFaceLeft = 1;
inline constexpr int kFaceTop = 2;
inline constexpr int kFaceWidth = 37;
inline constexpr int kFaceHeight = 11;
inline constexpr int kWordLeft = 3;
inline constexpr int kWordTop = 4;

// OPTION in the hand of MAP, SAMUS and EXIT
inline constexpr std::array<std::string_view, 8> kOptionWord{
	".###..####..######.##..###..##..##", //
	"##.##.##.##.######.##.##.##.###.##", //
	"##.##.##.##...##...##.##.##.######", //
	"##.##.##.##...##...##.##.##.######", //
	"##.##.####....##...##.##.##.######", //
	"##.##.##......##...##.##.##.##.###", //
	"##.##.##......##...##.##.##.##..##", //
	".###..##......##...##..###..##..##",
};

// the arrow from the reserve tank on the SAMUS page: straight up its column from foot to head
inline constexpr int kArrowColumn = 1;
inline constexpr int kArrowHead = 4;
inline constexpr int kArrowFoot = 12;
// the row above SUPPLY, level with the word ENERGY
inline constexpr int kEnergyLine = 8;

inline constexpr int kCursorX = 0x18;
inline constexpr int kNameColumn = 5;
inline constexpr int kValueEnd = 27;

// the rows' lines on each page
struct Spacing final {
	int First;
	int Step;
	int GroupGap;
};
inline constexpr Spacing kPausedRows{.First = 61, .Step = 14, .GroupGap = 4};
inline constexpr Spacing kWholeRows{.First = 44, .Step = 19, .GroupGap = 6};

int FirstColumn(OptionsPage::Label where) {
	return where == OptionsPage::Label::L ? 5 : 22;
}
} // namespace

const MenuCanvas &OptionsPage::Paused(const OptionsMenu &menu, std::uint64_t frame, MenuArt::Ink labels) {
	_canvas.Clear();
	_canvas.Blacken(guest::kHudLines, LineOf(kFrameBottom + 1));
	for (int row = kFrameTop; row <= kFrameBottom; row++) {
		for (int column = 0; column < kColumns; column++) {
			bool title = row == kFrameTop && column >= kTitleFirst && column <= kTitleLast;
			_art.PauseTile(_canvas, title ? kBlankTile : _art.PauseEntry(column, row), column * kTileSize, LineOf(row));
		}
	}
	constexpr std::string_view kTitle = "OPTION";
	_art.Small(_canvas, kTitle, 13 * kTileSize, LineOf(kFrameTop), MenuArt::Ink::Lit);
	int y = kPausedRows.First;
	int index = 0;
	for (const OptionsMenu::Row &row : menu.Rows()) {
		y += row.Leads ? kPausedRows.GroupGap : 0;
		_art.Small(_canvas, row.Name, kNameColumn * kTileSize, y, MenuArt::Ink::Lit);
		_art.Small(_canvas, row.Value, (kValueEnd - static_cast<int>(row.Value.size())) * kTileSize, y,
				   row.Dim ? MenuArt::Ink::Dim : MenuArt::Ink::Lit);
		if (index == menu.Selected()) {
			_art.Missile(_canvas, kCursorX, y + (kTileSize / 2), frame);
		}
		y += kPausedRows.Step;
		index++;
	}
	GameLabel(Label::L, labels);
	GameLabel(Label::R, labels);
	return _canvas;
}

const MenuCanvas &OptionsPage::Map(MenuArt::Ink labels) {
	_canvas.Clear();
	OptionLabel(Label::L, labels);
	return _canvas;
}

const MenuCanvas &OptionsPage::Samus(const snesport::Machine &machine, MenuArt::Ink labels) {
	_canvas.Clear();
	OptionLabel(Label::R, labels);
	Energy(machine);
	return _canvas;
}

void OptionsPage::Energy(const snesport::Machine &machine) {
	auto arrow = [&machine](int row) {
		return machine.PeekWord(guest::label::EquipmentScreenBG1Tilemap +
								(2 * static_cast<std::uint32_t>((row * kColumns) + kArrowColumn)));
	};
	std::uint16_t head = arrow(kArrowHead);
	auto corner = static_cast<std::uint16_t>(arrow(kArrowFoot) ^ snesport::kTileFlipY);
	// the page's own background where the arrow was
	auto clear = [this](int column, int row) {
		_canvas.BlackenTile(column * kTileSize, LineOf(row));
		_art.PauseTile(_canvas, _art.PauseEntry(column, row), column * kTileSize, LineOf(row));
	};
	for (int row = kArrowHead; row <= kEnergyLine; row++) {
		clear(kArrowColumn, row);
	}
	_art.ArrowTile(_canvas, machine, corner, false, kArrowColumn * kTileSize, LineOf(kEnergyLine));
	_art.ArrowTile(_canvas, machine, head, true, (kArrowColumn + 1) * kTileSize, LineOf(kEnergyLine));

	HudLayout hud = HudLayout::Read(machine);
	const HudPiece &energy = hud.Status.front();
	int left = (kArrowColumn + 2) * kTileSize;
	int top = LineOf(kEnergyLine - HudLayout::kRows + 1);
	for (int y = 0; y < HudLayout::kHeight; y++) {
		for (int x = 0; x < energy.Columns * kTileSize; x++) {
			_canvas.Set(
				left + x, top + y,
				hud.Pixels[(static_cast<std::size_t>(y) * HudLayout::kWidth) + static_cast<std::size_t>((energy.Column * kTileSize) + x)]);
		}
	}
}

const MenuCanvas &OptionsPage::Whole(const OptionsMenu &menu, std::uint64_t frame) {
	_canvas.Clear();
	_canvas.Blacken(0, MenuCanvas::kHeight);
	_art.Planet(_canvas);
	_art.Tall(_canvas, "OPTION MODE", 10 * kTileSize, LineOf(1), MenuArt::Ink::Lit);
	_art.TitleFrame(_canvas);
	int y = kWholeRows.First;
	int index = 0;
	for (const OptionsMenu::Row &row : menu.Rows()) {
		y += row.Leads ? kWholeRows.GroupGap : 0;
		// these letters have no percent sign
		std::string value = row.Value;
		std::erase(value, '%');
		_art.Tall(_canvas, row.Name, kNameColumn * kTileSize, y, MenuArt::Ink::Lit);
		_art.Tall(_canvas, value, (kValueEnd - static_cast<int>(value.size())) * kTileSize, y,
				  row.Dim ? MenuArt::Ink::Dim : MenuArt::Ink::Lit);
		if (index == menu.Selected()) {
			_art.Missile(_canvas, kCursorX, y + kTileSize, frame);
		}
		y += kWholeRows.Step;
		index++;
	}
	return _canvas;
}

void OptionsPage::GameLabel(Label where, MenuArt::Ink ink) {
	int first = FirstColumn(where);
	for (int row = kLabelRow; row < kLabelRow + kLabelRows; row++) {
		for (int column = first; column < first + kLabelColumns; column++) {
			auto shape = static_cast<std::uint16_t>(_art.PauseEntry(column, row) & ~unsigned{snesport::kTilePalette});
			_art.PauseTile(_canvas, static_cast<std::uint16_t>(shape | (ink == MenuArt::Ink::Lit ? kLitLabel : kDimLabel)),
						   column * kTileSize, LineOf(row));
		}
	}
}

void OptionsPage::OptionLabel(Label where, MenuArt::Ink ink) {
	GameLabel(where, ink);
	int left = FirstColumn(where) * kTileSize;
	int top = LineOf(kLabelRow);
	for (int y = 0; y < kFaceHeight; y++) {
		for (int x = 0; x < kFaceWidth; x++) {
			_canvas.Set(left + kFaceLeft + x, top + kFaceTop + y, _art.LabelFace(ink));
		}
	}
	for (std::size_t y = 0; y < kOptionWord.size(); y++) {
		for (std::size_t x = 0; x < kOptionWord[y].size(); x++) {
			if (kOptionWord[y][x] == '#') {
				_canvas.Set(left + kWordLeft + static_cast<int>(x), top + kWordTop + static_cast<int>(y), _art.LabelText(ink));
			}
		}
	}
}
} // namespace schmidt
