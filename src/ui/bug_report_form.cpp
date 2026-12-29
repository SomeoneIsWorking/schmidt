#include "ui/bug_report_form.h"

#include <algorithm>
#include <format>
#include <string_view>

namespace schmidt {
namespace {
// characters per overlay line the form wraps text to
inline constexpr std::size_t kWrap = 56;
// the debug font draws printable ASCII
inline constexpr char kFirstPrintable = ' ';
inline constexpr char kLastPrintable = '~';

// indented under its heading
void Wrap(std::string_view text, std::vector<std::string> &lines) {
	do {
		std::string_view piece = text.substr(0, kWrap);
		lines.push_back("  " + std::string(piece));
		text.remove_prefix(piece.size());
	} while (!text.empty());
}
} // namespace

void BugReportForm::Open(std::string reports, bool recording) {
	_open = true;
	_field = Field::Summary;
	_summary.clear();
	_description.clear();
	_status.clear();
	_folder = std::move(reports);
	_recording = recording;
	_recordingWanted = true;
}

std::optional<BugReportForm::Outcome> BugReportForm::Handle(const SDL_Event &event) {
	if (event.type == SDL_EVENT_TEXT_INPUT) {
		std::string &text = Edited();
		for (const char *c = event.text.text; *c != '\0'; c++) {
			if (*c >= kFirstPrintable && *c <= kLastPrintable) {
				text.push_back(*c);
			}
		}
		_status.clear();
		return std::nullopt;
	}
	if (event.type != SDL_EVENT_KEY_DOWN) {
		return std::nullopt;
	}
	switch (event.key.key) {
	case SDLK_ESCAPE:
		return Outcome::Cancel;
	case SDLK_TAB:
		_field = _field == Field::Summary ? Field::Description : Field::Summary;
		return std::nullopt;
	case SDLK_F3:
		_recordingWanted = !_recordingWanted;
		return std::nullopt;
	case SDLK_BACKSPACE:
		if (!Edited().empty()) {
			Edited().pop_back();
		}
		_status.clear();
		return std::nullopt;
	case SDLK_RETURN:
	case SDLK_KP_ENTER:
		if (std::ranges::all_of(_summary, [](char c) {
				return c == ' ';
			})) {
			_status = "a summary is needed";
			return std::nullopt;
		}
		return Outcome::Save;
	default:
		return std::nullopt;
	}
}

lucent::bug_report::PlayerText BugReportForm::Text() const {
	return lucent::bug_report::PlayerText{.summary = _summary, .description = _description, .marks = {}};
}

std::vector<std::string> BugReportForm::Lines() const {
	std::vector<std::string> lines;
	lines.emplace_back("BUG REPORT - the game is paused");
	lines.emplace_back("");
	lines.emplace_back(std::format("{} summary", _field == Field::Summary ? '>' : ' '));
	Wrap(_summary + (_field == Field::Summary ? "_" : ""), lines);
	lines.emplace_back("");
	lines.emplace_back(std::format("{} what happened, what was expected", _field == Field::Description ? '>' : ' '));
	Wrap(_description + (_field == Field::Description ? "_" : ""), lines);
	lines.emplace_back("");
	lines.emplace_back(_status.empty() ? "tab switches field, enter saves, esc cancels" : _status);
	lines.emplace_back("");
	lines.emplace_back("saved with the picture and a snapshot under");
	Wrap(_folder, lines);
	if (_recording) {
		lines.emplace_back("");
		lines.emplace_back(_recordingWanted ? "the last seconds go along, f3 leaves them out"
											: "the last seconds stay out, f3 puts them back");
	}
	return lines;
}
} // namespace schmidt
