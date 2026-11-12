#include "session/session.h"

#include "host/audio_output.h"
#include "host/frame_capture.h"
#include "host/input.h"
#include "host/video_output.h"
#include "session/frame_pacer.h"
#include "session/input_script.h"

#include <SDL3/SDL.h>
#include <lucent/log.h>
#include <snesport/machine.h>

#include <memory>
#include <optional>
#include <vector>

namespace schmidth {
Session::Session(const Config &config, const RomImage &rom) : _config(config), _rom(rom) {
}

void Session::Run() {
	snesport::NativeOverrideRegistry overrides;
	snesport::Machine machine(snesport::RuntimeConfig{}, overrides);
	machine.LoadRom(_rom.Bytes());

	VideoOutput video(_config.Hidden);
	std::unique_ptr<AudioOutput> audio = _config.Hidden ? nullptr : std::make_unique<AudioOutput>();
	Input input;
	FramePacer pacer(machine.IsPal(), AudioOutput::kSampleRate);
	std::optional<InputScript> script;
	if (_config.InputScript) {
		script = InputScript::Load(*_config.InputScript);
	}
	std::optional<FrameCapture> capture;
	if (_config.CaptureDirectory) {
		capture.emplace(*_config.CaptureDirectory);
	}

	std::vector<std::uint8_t> frame(snesport::kFrameBytes);
	std::vector<std::int16_t> samples;
	std::uint16_t heldButtons = 0;
	for (std::uint64_t index = 0; _config.FrameLimit == 0 || index < _config.FrameLimit; index++) {
		SDL_Event event;
		while (SDL_PollEvent(&event)) {
			if (event.type == SDL_EVENT_QUIT) {
				return;
			}
			input.Handle(event);
		}
		std::uint16_t buttons = input.Buttons() | (script ? script->ButtonsAt(index) : 0);
		for (unsigned bit = 0; bit <= static_cast<unsigned>(snesport::Button::R); bit++) {
			bool pressed = (buttons >> bit) & 1U;
			if (pressed != (((heldButtons >> bit) & 1U) != 0)) {
				machine.SetButton(1, static_cast<snesport::Button>(bit), pressed);
			}
		}
		heldButtons = buttons;

		machine.RunFrame();
		machine.CopyFrame(frame);
		if (capture && _config.CaptureFrames.contains(index)) {
			capture->Write(index, frame, machine);
		}
		video.Present(frame);
		if (audio) {
			samples.resize(static_cast<std::size_t>(pacer.SamplesThisFrame()) * 2);
			machine.ReadAudio(samples);
			audio->Queue(samples);
			pacer.WaitForNextFrame();
		}
	}
	lucent::info("session", "stopped after {} frames", _config.FrameLimit);
}
} // namespace schmidth
