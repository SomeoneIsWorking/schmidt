#ifndef SCHMIDT_SESSION_LAST_SECONDS_H
#define SCHMIDT_SESSION_LAST_SECONDS_H

#include "host/video_output.h"

#include <lucent/clip.h>
#include <lucent/clip_recorder.h>
#include <lucent/jpeg.h>

#include <cstdint>
#include <filesystem>
#include <optional>
#include <span>
#include <string>

namespace schmidt {
// The last seconds of play, picture and sound, kept in memory for a bug report. Time is the
// session's own: a frame lasts as long as its sound, so the two stay together.
class LastSeconds final {
  public:
	static constexpr const char *kFileName = "recording.avi";

	explicit LastSeconds(int sampleRate);

	// a frame's stereo sound as played; as many samples of silence where none was
	void Hear(std::span<const std::int16_t> stereo);
	// the frame about to be shown. It is drawn small when a picture is due and read back a frame
	// later, so the frame loop does not wait for the graphics card. last: due or not
	void See(VideoOutput &video, const VideoOutput::Scene &scene, bool last);

	// what is kept now, ending with the picture seen last; it plays from its start
	void Take(VideoOutput &video);
	// the taken recording's picture now, a frame of play further each call; none when nothing was kept
	const lucent::jpeg::Picture *Play();
	bool HasTaken() const {
		return !_taken.frames.empty();
	}
	bool Write(const std::filesystem::path &file, std::string &error) const;

  private:
	int _sampleRate;
	lucent::clip::Recorder _recorder;
	double _now = 0.0;
	double _frame = 0.0;
	// when the picture waiting to be read back was drawn
	std::optional<double> _drawn;
	lucent::clip::Clip _taken;
	double _playing = 0.0;
	const lucent::clip::Frame *_shown = nullptr;
	std::optional<lucent::jpeg::Picture> _picture;

	void ReadBack(VideoOutput &video);
};
} // namespace schmidt

#endif // SCHMIDT_SESSION_LAST_SECONDS_H
