#include "mods/option_mode.h"

#include "game/guest_ram.h"

#include <algorithm>
#include <array>
#include <cstddef>
#include <cstdint>
#include <string>
#include <utility>

namespace schmidt {
namespace {
namespace label = guest::label;

inline constexpr std::uint16_t kUp = 0x0800;
inline constexpr std::uint16_t kDown = 0x0400;
inline constexpr std::uint16_t kCancel = 0x8000;
// A and Start
inline constexpr std::uint16_t kActivate = 0x1080;

// MenuOptionIndex of the game's first and last line, and of the one after them
inline constexpr std::uint16_t kStartGame = 0;
inline constexpr std::uint16_t kSpecialSettings = 4;
inline constexpr std::uint16_t kExtraSettings = 5;

inline constexpr std::uint32_t kWord = 2;
inline constexpr std::uint32_t kColumns = 32;
inline constexpr std::uint16_t kBlank = 0x000F;
inline constexpr std::uint16_t kPalette = 0x1C00;
// the lines, two rows of tiles each: where the game has them and where they go
inline constexpr std::uint32_t kEnglishRow = 10;
inline constexpr std::uint32_t kStartRow = 6;
inline constexpr std::uint32_t kControllerFrom = 17;
inline constexpr std::uint32_t kControllerRow = 16;
inline constexpr std::uint32_t kSpecialFrom = 21;
inline constexpr std::uint32_t kSpecialRow = 19;
inline constexpr std::uint32_t kExtraRow = 22;
inline constexpr std::uint32_t kTextColumn = 4;

// EXTRA in letters of ENGLISH TEXT and START GAME, by their rows and columns
struct Letter final {
	std::uint32_t Row;
	std::uint32_t Column;
};
inline constexpr std::array kExtra{Letter{kEnglishRow, 4}, Letter{kEnglishRow, 14}, Letter{kEnglishRow, 12}, Letter{kStartRow, 7},
								   Letter{kStartRow, 6}};
// SETTING MODE in the line SPECIAL SETTING MODE, and where it goes after EXTRA
inline constexpr std::uint32_t kSettingFrom = 12;
inline constexpr std::uint32_t kSettingEnd = 24;
inline constexpr std::uint32_t kSettingColumn = 10;

// the missile's height beside the lines that moved
inline constexpr std::array<std::uint16_t, 3> kMissileLines{0x88, 0xA0, 0xB8};
inline constexpr std::uint16_t kMissileColumn = 0x18;
inline constexpr std::uint16_t kFirstMoved = 3;
inline constexpr std::uint32_t kMenuObjects = 8;

// GameOptionsMenuIndex while the OPTION MODE screen shows with its cursor
inline constexpr std::array<std::uint16_t, 3> kScreenShows{0x02, 0x03, 0x0B};

std::uint32_t Cell(std::uint32_t tilemap, std::uint32_t row, std::uint32_t column) {
	return tilemap + (kWord * ((row * kColumns) + column));
}

void MoveRow(snesport::NativeCall &call, std::uint32_t tilemap, std::uint32_t from, std::uint32_t to) {
	for (std::uint32_t column = 0; column < kColumns; column++) {
		call.WriteWord(Cell(tilemap, to, column), call.PeekWord(Cell(tilemap, from, column)));
		call.WriteWord(Cell(tilemap, from, column), kBlank);
	}
}

void AddLine(snesport::NativeCall &call, std::uint32_t tilemap) {
	// done before: this row is empty in the game's own screen
	if (call.PeekWord(Cell(tilemap, kControllerRow, kTextColumn)) != kBlank) {
		return;
	}
	// upwards, so the upper row of each line goes first
	for (std::uint32_t half : {0U, 1U}) {
		MoveRow(call, tilemap, kControllerFrom + half, kControllerRow + half);
	}
	for (std::uint32_t half : {0U, 1U}) {
		MoveRow(call, tilemap, kSpecialFrom + half, kSpecialRow + half);
	}
	for (std::uint32_t half : {0U, 1U}) {
		std::uint32_t column = kTextColumn;
		for (const Letter &letter : kExtra) {
			auto entry = static_cast<std::uint16_t>(call.PeekWord(Cell(tilemap, letter.Row + half, letter.Column)) & ~unsigned{kPalette});
			call.WriteWord(Cell(tilemap, kExtraRow + half, column), entry);
			column++;
		}
		for (std::uint32_t from = kSettingFrom; from < kSettingEnd; from++) {
			call.WriteWord(Cell(tilemap, kExtraRow + half, kSettingColumn + from - kSettingFrom),
						   call.PeekWord(Cell(tilemap, kSpecialRow + half, from)));
		}
	}
}

// Set_Language_Text_Option_Highlight runs whenever the screen has just been put in place, from the copy
// the game keeps of it
snesport::NativeOverrideAction OnScreenLaid(snesport::NativeCall &call) {
	AddLine(call, label::GameOptionsTilemap_Options);
	AddLine(call, label::GameOptionsMenuTilemap);
	return snesport::NativeOverrideAction::RunOriginal;
}

// after the menu's objects have moved and before they are drawn
snesport::NativeOverrideAction OnObjectsDrawn(snesport::NativeCall &call) {
	std::uint16_t line = call.PeekWord(label::MenuOptionIndex);
	std::uint16_t shows = call.PeekWord(label::GameOptionsMenuIndex);
	if (line < kFirstMoved || line > kExtraSettings || std::ranges::find(kScreenShows, shows) == kScreenShows.end()) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	for (std::uint32_t object = 0; object < kMenuObjects * kWord; object += kWord) {
		if (call.PeekWord(label::GameOptionsMenuObject_PreInstructions + object) == AddressOf(label::PreInstruction_MenuSelectionMissile)) {
			call.WriteWord(label::GameOptionsMenuObject_XPositions + object, kMissileColumn);
			call.WriteWord(label::GameOptionsMenuObject_YPositions + object,
						   kMissileLines.at(static_cast<std::size_t>(line) - kFirstMoved));
		}
	}
	return snesport::NativeOverrideAction::RunOriginal;
}
} // namespace

void OptionMode::Register(snesport::NativeOverrideRegistry &registry) {
	registry.Register(snesport::NativeOverride{
		.GuestAddress = label::Set_Language_Text_Option_Highlight,
		.Name = "option-mode-line",
		.Scope = std::string(kScope),
		.Handler = &OnScreenLaid,
	});
	registry.Register(snesport::NativeOverride{
		.GuestAddress = label::Draw_GameOptionsMenu_Spritemaps,
		.Name = "option-mode-cursor",
		.Scope = std::string(kScope),
		.Handler = &OnObjectsDrawn,
	});
	registry.Register(snesport::NativeOverride{
		.GuestAddress = label::GameOptionsMenu_3_OptionsMenu,
		.Name = "option-mode-buttons",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnButtons(call);
			},
	});
}

bool OptionMode::TakeChosen() {
	return std::exchange(_chosen, false);
}

// The routine counts its lines from 0 to 4 and has nothing for a sixth. It steps up with a sound from any
// line, and down to START GAME from the one before it, so where a step leads to or from the new line it is
// given the line and direction whose step ends there.
snesport::NativeOverrideAction OptionMode::OnButtons(snesport::NativeCall &call) {
	unsigned pressed = call.PeekWord(label::DP_Controller1New);
	std::uint16_t line = call.PeekWord(label::MenuOptionIndex);
	bool up = (pressed & kUp) != 0;
	bool down = !up && (pressed & kDown) != 0;
	if ((line == kStartGame && up) || (line == kSpecialSettings && down)) {
		call.WriteWord(label::MenuOptionIndex, kExtraSettings + 1);
		// a button to choose with, pressed at once, waits for the next press
		call.WriteWord(label::DP_Controller1New, static_cast<std::uint16_t>((pressed & ~unsigned{kDown} & ~unsigned{kActivate}) | kUp));
	} else if (line == kExtraSettings && down) {
		call.WriteWord(label::MenuOptionIndex, 0xFFFF);
	} else if (line == kExtraSettings && !up && (pressed & kCancel) == 0 && (pressed & kActivate) != 0) {
		_chosen = true;
		call.WriteWord(label::DP_Controller1New, static_cast<std::uint16_t>(pressed & ~unsigned{kActivate}));
	}
	return snesport::NativeOverrideAction::RunOriginal;
}
} // namespace schmidt
