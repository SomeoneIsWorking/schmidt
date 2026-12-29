#include "session/session.h"

#include "game/guest_ram.h"
#include "game/hud_layout.h"
#include "game/room_names.h"
#include "mods/debug_equipment.h"
#include "mods/door_view.h"
#include "mods/fast_elevators.h"
#include "mods/fast_save.h"
#include "mods/wide_rooms.h"
#include "session/background_scan.h"
#include "widescreen/room_picture.h"
#include "widescreen/view_width.h"

#include <SDL3/SDL.h>
#include <lucent/log.h>
#include <lucent/platform.h>

#include <optional>
#include <stdexcept>
#include <string>
#include <utility>
#include <variant>

namespace schmidt {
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

snesport::NativeOverrideRegistry MakeOverrides(CutsceneSkip &cutsceneSkip, RoomWarp &roomWarp, FastDoors &fastDoors,
											   WideRoomMap &wideRoomMap, WideRoomBounds &wideRoomBounds, ModernControls &controls,
											   MarginEnemies &marginEnemies, DebugEquipment &debugEquipment, WideRoomPlans &wideRoomPlans,
											   WideRoomLoader &wideRoomLoader, FastItems &fastItems) {
	snesport::NativeOverrideRegistry registry;
	fastItems.Register(registry);
	wideRoomPlans.Register(registry);
	wideRoomLoader.Register(registry);
	debugEquipment.Register(registry);
	marginEnemies.Register(registry);
	wideRoomMap.Register(registry);
	wideRoomBounds.Register(registry);
	DoorView::Register(registry);
	cutsceneSkip.Register(registry);
	roomWarp.Register(registry);
	fastDoors.Register(registry);
	controls.Register(registry);
	FastElevators::Register(registry);
	FastSave::Register(registry);
	return registry;
}

// off unless the command line asks: no longer a player's option
bool WideRoomsOn(const Config &config) {
	return !config.Faithful && config.WideRooms.value_or(false);
}

snesport::RuntimeConfig MakeRuntimeConfig(const Config &config) {
	snesport::RuntimeConfig runtime;
	if (WideRoomsOn(config)) {
		// the plan in force decides which rooms are widened; without the flag the overrides are out
		// of the way, leaving the level loader's decompression to fast doors
		runtime.ActiveOverrideScopes.emplace_back(WideRoomPlans::kScope);
		static_assert(WideRoomMap::kScope == WideRoomPlans::kScope);
		static_assert(WideRoomBounds::kScope == WideRoomPlans::kScope);
		static_assert(WideRoomLoader::kScope == WideRoomPlans::kScope);
	}
	if (!config.Faithful) {
		runtime.ActiveOverrideScopes.emplace_back(CutsceneSkip::kScope);
		runtime.ActiveOverrideScopes.emplace_back(DoorView::kScope);
		runtime.ActiveOverrideScopes.emplace_back(RoomWarp::kScope);
		runtime.ActiveOverrideScopes.emplace_back(ModernControls::kScope);
		runtime.ActiveOverrideScopes.emplace_back(MarginEnemies::kScope);
		runtime.ActiveOverrideScopes.emplace_back(DebugEquipment::kScope);
		// on by default, the cartridge's pickups only with --faithful
		runtime.ActiveOverrideScopes.emplace_back(FastItems::kScope);
	}
	if (config.FastDoors) {
		runtime.ActiveOverrideScopes.emplace_back(FastDoors::kScope);
	}
	if (config.FastElevators) {
		runtime.ActiveOverrideScopes.emplace_back(FastElevators::kScope);
	}
	if (config.FastSave) {
		runtime.ActiveOverrideScopes.emplace_back(FastSave::kScope);
	}
	return runtime;
}

std::optional<WarpScan> MakeScan(const Config &config, const RoomCatalog &rooms, RoomWarp &warp) {
	if (!config.WarpScan) {
		return std::nullopt;
	}
	auto [first, last] = config.WarpScanRooms.value_or(std::pair<std::size_t, std::size_t>{0, rooms.Rooms().size() - 1});
	return std::optional<WarpScan>(std::in_place, rooms, warp, first, last + 1, config.WarpScanEveryDoor);
}

std::optional<Autosave> MakeAutosave(const Config &config, const std::filesystem::path &directory, std::span<const std::uint8_t> program) {
	if (!config.Autosave) {
		return std::nullopt;
	}
	return std::optional<Autosave>(std::in_place, directory, program);
}

std::filesystem::path SaveDirectory(const Config &config) {
	if (config.SaveDirectory) {
		return *config.SaveDirectory;
	}
	std::optional<std::filesystem::path> directory = lucent::platform::user_data_directory("schmidt");
	if (!directory) {
		throw std::runtime_error("this platform has no per-user data directory for the save");
	}
	return *directory;
}

// the command line's view for this run where it gives one, else the player's; --faithful keeps the
// console's width and HUD
ViewChoice StartingView(const Config &config, const PlayerSettings &settings) {
	ViewChoice view = settings.Chosen().View;
	if (config.Faithful) {
		view.Width = kNativeColumns;
		view.Height = kPlayfieldLines;
		view.Hud = HudPlacement::Strip;
	}
	view.Width = config.ViewWidth.value_or(view.Width);
	view.Height = config.ViewHeight.value_or(view.Height);
	view.Hud = config.Hud.value_or(view.Hud);
	view.Fit = config.Fit.value_or(view.Fit);
	view.Hidden = config.HiddenPlacesLook.value_or(view.Hidden);
	return view;
}

WideRoomPlan PlanFor(bool wideRooms, const RomImage &rom, const RoomCatalog &rooms) {
	return wideRooms ? WideRooms::Widen(rom.Bytes(), rooms) : WideRoomPlan{};
}

snesport::Machine &Loaded(snesport::Machine &machine, std::span<const std::uint8_t> program) {
	machine.LoadRom(program);
	return machine;
}
} // namespace

Session::Session(const Config &config, const RomImage &rom)
	: _config(config), _settings(SaveDirectory(config)), _rom(rom), _rooms(RoomCatalog::FromRom(rom.Bytes())),
	  _wideRoomPlans(PlanFor(WideRoomsOn(config), rom, _rooms)), _wideRoomMap(_wideRoomPlans), _wideRoomBounds(_wideRoomPlans),
	  _matte(_wideRoomBounds), _wideRoomLoader(_wideRoomPlans), _marginEnemies(_matte),
	  _overrides(MakeOverrides(_cutsceneSkip, _roomWarp, _fastDoors, _wideRoomMap, _wideRoomBounds, _controls, _marginEnemies,
							   _debugEquipment, _wideRoomPlans, _wideRoomLoader, _fastItems)),
	  _machine(MakeRuntimeConfig(config), _overrides), _margins(_machine, _matte, _reach), _place(_wideRoomBounds),
	  _view(StartingView(config, _settings)), _video(config.Hidden, config.WindowSize, _view, _settings.Chosen().Fullscreen),
	  _audio(config.Hidden ? nullptr : std::make_unique<AudioOutput>()), _menu(_rooms),
	  _options(OptionsMenu::Shown(_settings.Chosen(), _view)), _pacer(Loaded(_machine, rom.Bytes()).IsPal(), AudioOutput::kSampleRate),
	  _save(SaveDirectory(config)), _reports(SaveDirectory(config)), _autosave(MakeAutosave(config, SaveDirectory(config), rom.Bytes())),
	  _script(LoadScript(config)), _capture(MakeCapture(config)), _scan(MakeScan(config, _rooms, _roomWarp)) {
	ApplyGeometry(_view);
	_video.SetHudStyle(_settings.Chosen().Hud);
	if (!config.Faithful) {
		_controls.SetLayout(_settings.Chosen().Layout, _settings.Chosen().AlwaysDash);
	}
	_save.Restore(_machine);
	if (_script && _script->UsesPad()) {
		_scriptedPad = std::make_unique<ScriptedPad>();
	}
	if (std::optional<std::uint16_t> room = _autosave ? _autosave->Load(_machine, WideRoomsOn(config)) : std::nullopt) {
		_prompt.emplace(RoomName(*room));
	}
}

void Session::Run() {
	while (FramesRemain()) {
		PushScriptEvents();
		if (!PollEvents()) {
			break;
		}
		if (!Paused()) {
			bool fastForward = _input.FastForward();
			int steps = fastForward ? kFastForwardRatio : 1;
			for (int step = 0; step < steps; step++) {
				StepFrame(!fastForward);
			}
		}
		bool scanCapture = _scan && _scan->Advance(_machine, _frameIndex);
		Present(scanCapture || (_config.CaptureFrames.contains(_frameIndex)));
		if (scanCapture && _capture) {
			RoomPicture room(_machine, _matte);
			_capture->WriteRoom(_frameIndex, room.Pixels(), room.Width());
			lucent::info("scan", "{}", BackgroundScan(_machine, _matte, _margins.Backdrop()).Report());
		}
		if (_scan && _scan->Finished()) {
			_frameIndex++;
			break;
		}
		if (_audio) {
			_pacer.WaitForNextFrame();
		}
		_frameIndex++;
	}
	_save.Persist(_machine);
	if (_scan) {
		_scan->Report();
	}
	lucent::info("session", "stopped after {} frames", _frameIndex);
}

void Session::PushScriptEvents() const {
	if (!_script) {
		return;
	}
	if (_scriptedPad) {
		_scriptedPad->Apply(_script->PadAt(_frameIndex));
	}
	for (SDL_Event event : _script->EventsAt(_frameIndex)) {
		if (!SDL_PushEvent(&event)) {
			throw std::runtime_error(std::string("cannot queue a scripted event: ") + SDL_GetError());
		}
	}
}

bool Session::PollEvents() {
	SDL_Event event;
	while (SDL_PollEvent(&event)) {
		if (event.type == SDL_EVENT_QUIT) {
			return false;
		}
		// a pad sends its buttons only once opened, and one connected at start is announced while
		// the continue prompt or a form may already hold every other event
		if (event.type == SDL_EVENT_GAMEPAD_ADDED || event.type == SDL_EVENT_GAMEPAD_REMOVED) {
			_input.Handle(event);
			continue;
		}
		if (OptionsMenu::IsFullscreenChord(event)) {
			_options.ToggleFullscreen();
			ApplyOptions();
			continue;
		}
		if (_reportForm.IsOpen()) {
			HandleReportForm(event);
			continue;
		}
		if (_prompt) {
			HandlePrompt(event);
			continue;
		}
		if (event.type == SDL_EVENT_KEY_DOWN && event.key.key == SDLK_B && !event.key.repeat && !_menu.IsOpen() && !_options.IsOpen()) {
			_reportRequested = true;
			continue;
		}
		_input.Handle(event);
		if (!_config.Faithful) {
			HandleMenu(event);
		}
	}
	return true;
}

void Session::HandleMenu(const SDL_Event &event) {
	bool wasOpen = _menu.IsOpen() || _options.IsOpen();
	if (!_menu.IsOpen()) {
		if (_options.Handle(event)) {
			ApplyOptions();
		}
	}
	if (_options.IsOpen()) {
		return;
	}
	std::optional<DebugMenu::Pick> pick = _menu.Handle(event, guest::InMainGameplay(_machine));
	if (pick && std::holds_alternative<Room>(*pick)) {
		_roomWarp.Request(std::get<Room>(*pick));
	}
	if (pick && std::holds_alternative<DebugMenu::EquipEverything>(*pick)) {
		_debugEquipment.Request();
	}
	if (wasOpen && !_menu.IsOpen() && !_options.IsOpen()) {
		_input.SuppressHeld();
	}
}

void Session::ApplyGeometry(const ViewChoice &view) {
	_geometry = GeometryFor(view);
	_machine.SetMargins(_geometry.Margin, [this](const snesport::MarginPixel &pixel) {
		return _margins.Tile(pixel);
	});
	_frame.assign(_geometry.Bytes(), 0);
	_coreFrame.resize(static_cast<std::size_t>(_geometry.Width()) * snesport::kFrameHeight * 4);
}

void Session::ApplyView(ViewChoice view) {
	_view = view;
	if (GeometryFor(view) != _geometry) {
		ApplyGeometry(view);
	}
	_video.SetView(view);
}

void Session::ApplyOptions() {
	// what the menu shows is saved, a command-line view for this run included
	const PlayerSettings::Choices &choices = _options.Chosen();
	ApplyView(choices.View);
	_controls.SetLayout(choices.Layout, choices.AlwaysDash);
	_video.SetHudStyle(choices.Hud);
	_video.SetFullscreen(choices.Fullscreen);
	_settings.Save(choices);
}

void Session::HandlePrompt(const SDL_Event &event) {
	std::optional<ContinuePrompt::Choice> choice = ContinuePrompt::Handle(event);
	if (!choice) {
		return;
	}
	if (!_autosave) {
		throw std::logic_error("the continue prompt is open without an autosave");
	}
	if (*choice == ContinuePrompt::Choice::Continue) {
		// the snapshot's room keeps the wide rooms it loaded with; this run's take force at the next room
		_wideRoomPlans.Force(PlanFor(_autosave->Resume(_machine), _rom, _rooms));
		_wideRoomPlans.Queue(PlanFor(WideRoomsOn(_config), _rom, _rooms));
		// the battery file stays authoritative: a station save after the snapshot is kept
		_save.Restore(_machine);
	}
	_prompt.reset();
}

void Session::HandleReportForm(const SDL_Event &event) {
	std::optional<BugReportForm::Outcome> outcome = _reportForm.Handle(event);
	if (!outcome) {
		return;
	}
	if (*outcome == BugReportForm::Outcome::Save) {
		std::string error;
		if (!_reports.Commit(_reportForm.Text(), error)) {
			_reportForm.Refuse(error);
			return;
		}
	} else {
		_reports.Discard();
	}
	_reportForm.Close();
	_video.SetTextInput(false);
	_input.SuppressHeld();
}

void Session::TakeReport() {
	_reportRequested = false;
	VideoOutput::Surface screen = _video.ReadScreen();
	std::optional<std::filesystem::path> draft = _reports.Begin(_frameIndex, _frame, _geometry, _machine, *screen, ReportRun());
	if (draft) {
		_reportForm.Open(draft->parent_path().string());
		_video.SetTextInput(true);
	}
}

BugReport::Run Session::ReportRun() const {
	PlayerSettings::Choices choices = _options.Chosen();
	choices.View = _view;
	std::vector<std::string> flags;
	for (auto [on, flag] : {std::pair{_config.FastDoors, "--fast-doors"}, std::pair{_config.FastElevators, "--fast-elevators"},
							std::pair{_config.FastSave, "--fast-save"}}) {
		if (on) {
			flags.emplace_back(flag);
		}
	}
	if (WideRoomsOn(_config)) {
		flags.emplace_back("--wide-rooms on");
	}
	return BugReport::Run{.Choices = choices,
						  .Program = _rom.Bytes(),
						  .WideRoomsInForce = _wideRoomPlans.InForce().On,
						  .Faithful = _config.Faithful,
						  .ModFlags = std::move(flags)};
}

bool Session::Paused() const {
	return _menu.IsOpen() || _options.IsOpen() || _prompt || _reportForm.IsOpen() || _reportRequested;
}

bool Session::FramesRemain() const {
	return _config.FrameLimit == 0 || _frameIndex < _config.FrameLimit;
}

void Session::StepFrame(bool audible) {
	std::uint16_t pad = _controls.IsModern() ? _controls.Buttons(_input.Pad(), _machine) : _input.ClassicPad();
	// the layout's hold is no player button, so the menus' held-button suppression leaves it alone
	ApplyButtons(static_cast<std::uint16_t>(unsigned{_input.Buttons(pad)} | _controls.Hold(_machine) |
											(_script ? _script->ButtonsAt(_frameIndex) : 0U)));
	_fastItems.SetConfirm(_input.Confirm());
	ViewPlace::Place place = _place.Next(_machine, _geometry);
	_machine.SetMarginShift(place.Shift);
	_machine.SetExtraLines(place.Above, _geometry.Extra - place.Above, guest::kHudLines);
	_reach.Advance(_machine);
	_marginEnemies.Follow(_machine);
	_margins.Follow(_view.Hidden);
	_machine.RunFrame();
	_save.Persist(_machine);
	if (_autosave) {
		_autosave->AfterFrame(_machine, _wideRoomPlans.InForce().On);
	}
	// the DSP is drained every emulated frame so a fast-forward leaves no backlog behind
	_samples.resize(static_cast<std::size_t>(_pacer.SamplesThisFrame()) * 2);
	_machine.ReadAudio(_samples);
	if (_audio && audible) {
		_audio->Queue(_samples);
	}
}

void Session::ComposeFrame(bool hudSplit) {
	if (_geometry.Extra == 0) {
		_machine.CopyWideFrame(_frame);
		return;
	}
	_machine.CopyWideFrame(_coreFrame);
	auto rowBytes = static_cast<std::size_t>(_geometry.Width()) * 4;
	auto rowAt = [&](int row) {
		return _frame.begin() + static_cast<std::ptrdiff_t>(static_cast<std::size_t>(row) * rowBytes);
	};
	std::fill(_frame.begin(), rowAt(_geometry.TopRows()), 0);
	std::ranges::copy(_coreFrame, rowAt(_geometry.TopRows()));
	std::fill(rowAt(_geometry.TopRows() + snesport::kFrameHeight), _frame.end(), 0);
	// the extra lines only stand for the room under the HUD split; other screens show the core's lines
	if (!hudSplit) {
		return;
	}
	int above = _machine.ExtraLinesAbove();
	int below = _machine.ExtraLinesBelow();
	_extraLines.resize(static_cast<std::size_t>(above + below) * 2 * rowBytes);
	_machine.CopyExtraLines(_extraLines);
	auto lineBytes = static_cast<std::ptrdiff_t>(2 * rowBytes);
	int firstAbove = _machine.ExtraLinesAnchor() - above;
	for (int index = 0; index < above + below; index++) {
		int line = index < above ? firstAbove + index : kVisibleLines + (index - above);
		auto from = _extraLines.begin() + (index * lineBytes);
		std::copy(from, from + lineBytes, rowAt(_geometry.RowOf(line)));
	}
}

void Session::Present(bool capture) {
	bool split = guest::DrawsHudSplit(_machine);
	ComposeFrame(split);
	PictureLines shown = LinesShown(_view, split, _machine.ExtraLinesAbove());
	_margins.Cover(_frame, _geometry, shown);
	std::vector<std::string> overlay;
	if (_reportForm.IsOpen()) {
		overlay = _reportForm.Lines();
	} else if (_prompt) {
		overlay = _prompt->Lines();
	} else if (_options.IsOpen()) {
		overlay = _options.Lines();
	} else if (_menu.IsOpen()) {
		overlay = _menu.Lines(guest::InMainGameplay(_machine));
	}
	std::optional<HudLayout> hud;
	if (split && _view.Hud == HudPlacement::Overlay) {
		hud = HudLayout::Read(_machine);
		hud->Buttons = _controls.ItemButtons();
	}
	int stripShift = split && _view.Hud == HudPlacement::Strip ? _machine.MarginShift() : 0;
	_video.Draw(_frame, shown, stripShift, hud, overlay);
	if (_reportRequested) {
		TakeReport();
	}
	if (_capture && capture) {
		VideoOutput::Surface screen = _video.ReadScreen();
		_capture->Write(_frameIndex, _frame, _geometry, _machine, *screen);
	}
	_video.Show();
}

void Session::ApplyButtons(std::uint16_t buttons) {
	for (unsigned bit = 0; bit <= static_cast<unsigned>(snesport::Button::R); bit++) {
		bool pressed = ((unsigned{buttons} >> bit) & 1U) != 0;
		if (pressed != (((unsigned{_heldButtons} >> bit) & 1U) != 0)) {
			_machine.SetButton(1, static_cast<snesport::Button>(bit), pressed);
		}
	}
	_heldButtons = buttons;
}
} // namespace schmidt
