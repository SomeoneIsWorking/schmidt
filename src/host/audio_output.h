#ifndef SCHMIDTH_HOST_AUDIO_OUTPUT_H
#define SCHMIDTH_HOST_AUDIO_OUTPUT_H

#include <SDL3/SDL.h>

#include <cstdint>
#include <span>

namespace schmidth {
// Stereo 16-bit output at kSampleRate; absent in hidden runs.
class AudioOutput final {
  public:
	static constexpr int kSampleRate = 48000;

	AudioOutput();
	~AudioOutput();

	AudioOutput(const AudioOutput &) = delete;
	AudioOutput &operator=(const AudioOutput &) = delete;
	AudioOutput(AudioOutput &&) = delete;
	AudioOutput &operator=(AudioOutput &&) = delete;

	void Queue(std::span<const std::int16_t> stereo);

  private:
	SDL_AudioStream *_stream = nullptr;
};
} // namespace schmidth

#endif // SCHMIDTH_HOST_AUDIO_OUTPUT_H
