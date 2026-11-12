#include "session/session.h"

#include <SDL3/SDL.h>
#include <lucent/log.h>
#include <lucent/platform.h>

#include <stdexcept>

namespace schmidth {
namespace {
std::optional<InputScript> LoadScript(const Config &config) {
	if (!config.InputScript) {
		return std::nullopt;
	}
	return InputScript::Load(*config.InputScript);
}

std::optional<FrameCapture> MakeCapture(const Config &config) {
	if (!config.CaptureDirectory) {
		return std::nullopt;
	}
	return FrameCapture(*config.CaptureDirectory);
}

snesport::NativeOverrideRegistry MakeOverrides(CutsceneSkip &cutsceneSkip) {
	snesport::NativeOverrideRegistry registry;
	cutsceneSkip.Register(registry);
	return registry;
}

snesport::RuntimeConfig MakeRuntimeConfig(const Config &config) {
	snesport::RuntimeConfig runtime;
	if (!config.Faithful) {
		runtime.ActiveOverrideScopes.emplace_back(CutsceneSkip::kScope);
	}
	return runtime;
}

std::filesystem::path SaveDirectory(const Config &config) {
	if (config.SaveDirectory) {
		return *config.SaveDirectory;
	}
	std::optional<std::filesystem::path> directory = lucent::platform::user_data_directory("schmidth");
	if (!directory) {
		throw std::runtime_error("this platform has no per-user data directory for the save");
	}
	return *directory;
}

snesport::Machine &Loaded(snesport::Machine &machine, const RomImage &rom) {
	machine.LoadRom(rom.Bytes());
	return machine;
}
} // namespace

Session::Session(const Config &config, const RomImage &rom)
	: _config(config), _overrides(MakeOverrides(_cutsceneSkip)), _machine(MakeRuntimeConfig(config), _overrides), _video(config.Hidden),
	  _audio(config.Hidden ? nullptr : std::make_unique<AudioOutput>()), _pacer(Loaded(_machine, rom).IsPal(), AudioOutput::kSampleRate),
	  _save(SaveDirectory(config)), _script(LoadScript(config)), _capture(MakeCapture(config)), _frame(snesport::kFrameBytes) {
	_save.Restore(_machine);
}

void Session::Run() {
	while (FramesRemain()) {
		if (!PollEvents()) {
			return;
		}
		bool fastForward = _input.FastForward();
		int steps = fastForward ? kFastForwardRatio : 1;
		for (int step = 0; step < steps && FramesRemain(); step++) {
			StepFrame(!fastForward);
		}
		_machine.CopyFrame(_frame);
		_video.Present(_frame);
		if (_audio) {
			_pacer.WaitForNextFrame();
		}
	}
	_save.Persist(_machine);
	lucent::info("session", "stopped after {} frames", _frameIndex);
}

bool Session::PollEvents() {
	SDL_Event event;
	while (SDL_PollEvent(&event)) {
		if (event.type == SDL_EVENT_QUIT) {
			return false;
		}
		_input.Handle(event);
	}
	return true;
}

bool Session::FramesRemain() const {
	return _config.FrameLimit == 0 || _frameIndex < _config.FrameLimit;
}

void Session::StepFrame(bool audible) {
	ApplyButtons(_input.Buttons() | (_script ? _script->ButtonsAt(_frameIndex) : 0));
	_machine.RunFrame();
	_save.Persist(_machine);
	if (_capture && _config.CaptureFrames.contains(_frameIndex)) {
		_machine.CopyFrame(_frame);
		_capture->Write(_frameIndex, _frame, _machine);
	}
	// the DSP is drained every emulated frame so a fast-forward leaves no backlog behind
	_samples.resize(static_cast<std::size_t>(_pacer.SamplesThisFrame()) * 2);
	_machine.ReadAudio(_samples);
	if (_audio && audible) {
		_audio->Queue(_samples);
	}
	_frameIndex++;
}

void Session::ApplyButtons(std::uint16_t buttons) {
	for (unsigned bit = 0; bit <= static_cast<unsigned>(snesport::Button::R); bit++) {
		bool pressed = ((buttons >> bit) & 1U) != 0;
		if (pressed != (((_heldButtons >> bit) & 1U) != 0)) {
			_machine.SetButton(1, static_cast<snesport::Button>(bit), pressed);
		}
	}
	_heldButtons = buttons;
}
} // namespace schmidth
