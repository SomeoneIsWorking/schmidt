#ifndef SCHMIDT_UI_BUG_REPORT_FORM_H
#define SCHMIDT_UI_BUG_REPORT_FORM_H

#include <SDL3/SDL.h>
#include <lucent/bug_report.h>

#include <cstdint>
#include <optional>
#include <string>
#include <utility>
#include <vector>

namespace schmidt {
// The bug report's words, typed over the frozen game: a one-line summary and a description.
// Tab switches field, F3 leaves the
// recording out or puts it back, Enter saves once the summary has text, Escape cancels.
class BugReportForm final {
  public:
	enum class Outcome : std::uint8_t {
		Save,
		Cancel,
	};

	// reports: where the saved report's folder goes; recording: the last seconds are there to go along
	void Open(std::string reports, bool recording);
	void Close() {
		_open = false;
	}
	bool IsOpen() const {
		return _open;
	}
	// a commit refused the words; shown until the next edit
	void Refuse(std::string reason) {
		_status = std::move(reason);
	}
	bool TakesRecording() const {
		return _recording && _recordingWanted;
	}
	std::optional<Outcome> Handle(const SDL_Event &event);
	lucent::bug_report::PlayerText Text() const;
	std::vector<std::string> Lines() const;

  private:
	enum class Field : std::uint8_t {
		Summary,
		Description,
	};

	bool _open = false;
	Field _field = Field::Summary;
	std::string _summary;
	std::string _description;
	std::string _folder;
	std::string _status;
	bool _recording = false;
	bool _recordingWanted = true;

	std::string &Edited() {
		return _field == Field::Summary ? _summary : _description;
	}
};
} // namespace schmidt

#endif // SCHMIDT_UI_BUG_REPORT_FORM_H
