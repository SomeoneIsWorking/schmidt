#include "mods/wide_room_design.h"

#include <array>
#include <charconv>
#include <format>
#include <stdexcept>

namespace schmidt {
namespace {
using EmbeddedDesign = WideRoomDesign::Source;
#include "mods/wide_room_designs.inc"

// a line's words, a # comment dropped
std::vector<std::string_view> Words(std::string_view line) {
	line = line.substr(0, line.find('#'));
	std::vector<std::string_view> words;
	std::size_t at = 0;
	while (at < line.size()) {
		std::size_t start = line.find_first_not_of(" \t\r", at);
		if (start == std::string_view::npos) {
			break;
		}
		std::size_t end = line.find_first_of(" \t\r", start);
		end = end == std::string_view::npos ? line.size() : end;
		words.push_back(line.substr(start, end - start));
		at = end;
	}
	return words;
}

class LineReader final {
  public:
	LineReader(std::string_view file, int line, std::vector<std::string_view> words) : _file(file), _line(line), _words(std::move(words)) {
	}

	[[noreturn]] void Fail(std::string_view what) const {
		throw std::runtime_error(std::format("{}:{}: {}", _file, _line, what));
	}

	std::size_t Count() const {
		return _words.size();
	}
	std::string_view Word(std::size_t index) const {
		return _words.at(index);
	}

	// decimal, or hexadecimal after $
	int Number(std::size_t index) const {
		return Number(_words.at(index));
	}
	int Number(std::string_view word) const {
		std::string_view digits = word;
		int base = 10;
		if (digits.starts_with('$')) {
			digits.remove_prefix(1);
			base = 16;
		}
		int value = 0;
		auto [end, error] = std::from_chars(digits.data(), digits.data() + digits.size(), value, base);
		if (error != std::errc{} || end != digits.data() + digits.size() || value < 0) {
			Fail(std::format("'{}' is not a number", word));
		}
		return value;
	}

	// "*" for every state, else a state index
	std::optional<int> State(std::size_t index) const {
		return _words.at(index) == "*" ? std::nullopt : std::optional<int>(Number(index));
	}

  private:
	std::string_view _file;
	int _line;
	std::vector<std::string_view> _words;
};

// "<screen column>", or "<screen column>:<row>" or "<screen column>:<first row>-<last row>"
WideRoomDesign::Widening Screens(const LineReader &line) {
	std::string_view word = line.Word(1);
	std::size_t colon = word.find(':');
	WideRoomDesign::Widening widening{.Column = line.Number(word.substr(0, colon)), .First = {}, .Last = {}, .Inserts = {}};
	if (colon != std::string_view::npos) {
		std::string_view rows = word.substr(colon + 1);
		std::size_t dash = rows.find('-');
		widening.First = line.Number(rows.substr(0, dash));
		widening.Last = dash == std::string_view::npos ? widening.First : line.Number(rows.substr(dash + 1));
		if (*widening.Last < *widening.First) {
			line.Fail(std::format("rows {} run backwards", rows));
		}
	}
	return widening;
}

void ParseLine(WideRoomDesign &design, const LineReader &line) {
	std::string_view command = line.Word(0);
	if (command == "room" && line.Count() == 2) {
		design.Header = static_cast<std::uint16_t>(line.Number(1));
	} else if (command == "widen" && line.Count() >= 4 && line.Count() % 2 == 0) {
		WideRoomDesign::Widening &widening = design.Widen.emplace_back(Screens(line));
		std::vector<WideRoomLayout::Insert> &inserts = widening.Inserts;
		for (std::size_t at = 2; at < line.Count(); at += 2) {
			WideRoomLayout::Insert insert{.Column = line.Number(at), .Copies = line.Number(at + 1)};
			if (insert.Column >= guest::kScreenBlocks || insert.Copies == 0 ||
				(!inserts.empty() && insert.Column <= inserts.back().Column)) {
				line.Fail("inserts are a column 0-15 left to right and a number of copies");
			}
			inserts.push_back(insert);
		}
	} else if (command == "fill" && line.Count() == 8) {
		design.Edits.emplace_back(WideRoomDesign::Fill{.State = line.State(1),
													   .X = line.Number(2),
													   .Y = line.Number(3),
													   .Width = line.Number(4),
													   .Height = line.Number(5),
													   .Block = static_cast<std::uint16_t>(line.Number(6)),
													   .Bts = static_cast<std::uint8_t>(line.Number(7))});
	} else if (command == "copy" && line.Count() == 8) {
		design.Edits.emplace_back(WideRoomDesign::Copy{.State = line.State(1),
													   .FromX = line.Number(2),
													   .FromY = line.Number(3),
													   .Width = line.Number(4),
													   .Height = line.Number(5),
													   .ToX = line.Number(6),
													   .ToY = line.Number(7)});
	} else if (command == "scroll" && line.Count() == 5) {
		int value = line.Number(4);
		if (value > guest::kScrollGreen) {
			line.Fail("a scroll is 0 (red), 1 (blue) or 2 (green)");
		}
		design.Scrolls.push_back(WideRoomDesign::Scroll{
			.State = line.State(1), .X = line.Number(2), .Y = line.Number(3), .Value = static_cast<std::uint8_t>(value)});
	} else {
		line.Fail(std::format("cannot read '{}'", command));
	}
}
} // namespace

WideRoomDesign WideRoomDesign::Parse(Source source) {
	std::string_view file = source.File;
	std::string_view text = source.Text;
	WideRoomDesign design{.File = std::string(file), .Header = 0, .Widen = {}, .Edits = {}, .Scrolls = {}};
	int number = 0;
	while (!text.empty()) {
		number++;
		std::size_t end = text.find('\n');
		std::string_view line = text.substr(0, end);
		text = end == std::string_view::npos ? std::string_view{} : text.substr(end + 1);
		std::vector<std::string_view> words = Words(line);
		if (!words.empty()) {
			ParseLine(design, LineReader(file, number, std::move(words)));
		}
	}
	if (design.Header == 0 || design.Widen.empty()) {
		throw std::runtime_error(std::format("{}: a design names its room and widens a screen", file));
	}
	return design;
}

std::map<std::uint16_t, WideRoomDesign> WideRoomDesign::BuiltIn() {
	std::map<std::uint16_t, WideRoomDesign> designs;
	for (const EmbeddedDesign &embedded : kEmbeddedDesigns) {
		WideRoomDesign design = Parse(embedded);
		std::uint16_t header = design.Header;
		if (!designs.emplace(header, std::move(design)).second) {
			throw std::runtime_error(std::format("{}: room ${:04X} has a second design", embedded.File, header));
		}
	}
	return designs;
}
} // namespace schmidt
