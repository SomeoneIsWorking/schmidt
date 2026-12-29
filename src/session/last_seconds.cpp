#include "session/last_seconds.h"

#include <cmath>
#include <cstddef>

namespace schmidt {
namespace {
inline constexpr double kSeconds = 12.0;
inline constexpr int kPicturesPerSecond = 15;
inline constexpr int kQuality = 70;
inline constexpr std::size_t kMostBytes = std::size_t{10} << 20U;
inline constexpr int kChannels = 2;
} // namespace

LastSeconds::LastSeconds(int sampleRate)
	: _sampleRate(sampleRate), _recorder({.seconds = kSeconds,
										  .rate = kPicturesPerSecond,
										  .quality = kQuality,
										  .max_bytes = kMostBytes,
										  .audio_rate = sampleRate,
										  .audio_channels = kChannels}) {
}

void LastSeconds::Hear(std::span<const std::int16_t> stereo) {
	_recorder.add_audio(stereo);
	_frame = static_cast<double>(stereo.size()) / (kChannels * _sampleRate);
	_now += _frame;
}

void LastSeconds::See(VideoOutput &video, const VideoOutput::Scene &scene, bool last) {
	ReadBack(video);
	if (last || _recorder.due(_now)) {
		video.DrawSmall(scene);
		_drawn = _now;
	}
}

void LastSeconds::ReadBack(VideoOutput &video) {
	if (!_drawn) {
		return;
	}
	VideoOutput::Surface small = video.ReadSmall();
	std::size_t bytes = static_cast<std::size_t>(small->pitch) * static_cast<std::size_t>(small->h);
	_recorder.add_picture({.bytes = {static_cast<const std::uint8_t *>(small->pixels), bytes}, .width = small->w, .height = small->h},
						  *_drawn);
	_drawn.reset();
}

void LastSeconds::Take(VideoOutput &video) {
	// a picture handed in while the one before is still being packed would be dropped
	_taken = _recorder.clip();
	ReadBack(video);
	_taken = _recorder.clip();
	_playing = 0.0;
	_shown = nullptr;
	_picture.reset();
}

const lucent::jpeg::Picture *LastSeconds::Play() {
	if (!HasTaken()) {
		return nullptr;
	}
	const lucent::clip::Frame *frame = _taken.frame_at(_playing);
	if (frame != nullptr && frame != _shown) {
		_picture = lucent::jpeg::decode(frame->jpeg);
		_shown = frame;
	}
	_playing = std::fmod(_playing + _frame, _taken.seconds);
	return _picture ? &*_picture : nullptr;
}

bool LastSeconds::Write(const std::filesystem::path &file, std::string &error) const {
	return lucent::clip::write_avi(_taken, kPicturesPerSecond, file, error);
}
} // namespace schmidt
