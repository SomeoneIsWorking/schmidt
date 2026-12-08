#ifndef SCHMIDT_MODS_WIDE_ROOM_DESIGN_H
#define SCHMIDT_MODS_WIDE_ROOM_DESIGN_H

#include "mods/wide_room_layout.h"

#include <cstdint>
#include <map>
#include <optional>
#include <string>
#include <string_view>
#include <variant>
#include <vector>

namespace schmidt {
// A room's hand-made widening (plan 0014), from a text file in src/mods/wide_room_designs/; the
// format is in docs/mods.md: which columns each widened screen repeats, on every row of its screen
// column or on a range of rows (a section), then block edits over the widened level data, in file order.
struct WideRoomDesign final {
	// a screen column widened on its rows First to Last, every row when they are empty
	struct Widening final {
		int Column = 0;
		std::optional<int> First;
		std::optional<int> Last;
		std::vector<WideRoomLayout::Insert> Inserts;
	};
	// blocks of the widened room; State: the room state's index in its state list, every state when empty
	struct Fill final {
		std::optional<int> State;
		int X = 0;
		int Y = 0;
		int Width = 0;
		int Height = 0;
		std::uint16_t Block = 0;
		std::uint8_t Bts = 0;
	};
	// every plane of a rectangle of blocks, read before any is written
	struct Copy final {
		std::optional<int> State;
		int FromX = 0;
		int FromY = 0;
		int Width = 0;
		int Height = 0;
		int ToX = 0;
		int ToY = 0;
	};
	using Edit = std::variant<Fill, Copy>;
	// a screen's scroll value in the widened room's scroll table
	struct Scroll final {
		std::optional<int> State;
		int X = 0;
		int Y = 0;
		std::uint8_t Value = 0;
	};
	// a design file's name and text
	struct Source final {
		std::string_view File;
		std::string_view Text;
	};

	std::string File;
	std::uint16_t Header = 0;
	std::vector<Widening> Widen;
	std::vector<Edit> Edits;
	std::vector<Scroll> Scrolls;

	// throws std::runtime_error naming the file and line
	static WideRoomDesign Parse(Source source);
	// the designs built into the program, by room header
	static std::map<std::uint16_t, WideRoomDesign> BuiltIn();
};
} // namespace schmidt

#endif // SCHMIDT_MODS_WIDE_ROOM_DESIGN_H
