#include "session/frame_pacer.h"

#include <SDL3/SDL.h>

namespace schmidth {
namespace {
// master clock / (1364 dots * lines per frame)
inline constexpr double kNtscFramesPerSecond = 21477272.0 / (1364.0 * 262.0);
inline constexpr double kPalFramesPerSecond = 21281370.0 / (1364.0 * 312.0);
inline constexpr double kNanosecondsPerSecond = 1e9;
} // namespace

FramePacer::FramePacer(bool pal, int sampleRate)
	: _framesPerSecond(pal ? kPalFramesPerSecond : kNtscFramesPerSecond), _samplesPerFrame(sampleRate / _framesPerSecond) {
}

void FramePacer::WaitForNextFrame() {
	auto period = static_cast<std::uint64_t>(kNanosecondsPerSecond / _framesPerSecond);
	std::uint64_t now = SDL_GetTicksNS();
	if (_nextFrameNs == 0 || now > _nextFrameNs + period) {
		_nextFrameNs = now;
	} else if (now < _nextFrameNs) {
		SDL_DelayPrecise(_nextFrameNs - now);
	}
	_nextFrameNs += period;
}

int FramePacer::SamplesThisFrame() {
	_sampleRemainder += _samplesPerFrame;
	int samples = static_cast<int>(_sampleRemainder);
	_sampleRemainder -= samples;
	return samples;
}
} // namespace schmidth
