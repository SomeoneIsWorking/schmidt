#include "host/audio_output.h"

#include <lucent/log.h>

#include <stdexcept>
#include <string>

namespace schmidth {
namespace {
// beyond this the queue is late by more than the ear forgives; drop it and catch up
inline constexpr int kMaxQueuedBytes = AudioOutput::kSampleRate / 5 * 4;
} // namespace

AudioOutput::AudioOutput() {
	SDL_AudioSpec spec{SDL_AUDIO_S16, 2, kSampleRate};
	_stream = SDL_OpenAudioDeviceStream(SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK, &spec, nullptr, nullptr);
	if (!_stream) {
		throw std::runtime_error(std::string("cannot open audio output: ") + SDL_GetError());
	}
	SDL_ResumeAudioStreamDevice(_stream);
}

AudioOutput::~AudioOutput() {
	SDL_DestroyAudioStream(_stream);
}

void AudioOutput::Queue(std::span<const std::int16_t> stereo) {
	if (SDL_GetAudioStreamQueued(_stream) > kMaxQueuedBytes) {
		lucent::warn("audio", "output fell behind; dropping the queue");
		SDL_ClearAudioStream(_stream);
	}
	SDL_PutAudioStreamData(_stream, stereo.data(), static_cast<int>(stereo.size_bytes()));
}
} // namespace schmidth
