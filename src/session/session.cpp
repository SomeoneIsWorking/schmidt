#include "session/session.h"

#include "game/guest_ram.h"
#include "game/hud_layout.h"
#include "game/room_names.h"
#include "mods/debug_equipment.h"
#include "mods/door_view.h"
#include "mods/fast_elevators.h"
#include "mods/fast_save.h"
#include "mods/pause_screen.h"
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
// the PPU's BG2, a room's background
inline constexpr int kBackdropLayer = 1;

std::optional<FrameCapture> MakeCapture(const Config &config) {
	if (!config.CaptureDirectory) {
		return std::nullopt;
	}
	return FrameCapture(*config.CaptureDirectory);
}

snesport::NativeOverrideRegistry MakeOverrides(CutsceneSkip &cutsceneSkip, RoomWarp &roomWarp, FastDoors &fastDoors,
											   WideRoomMap &wideRoomMap, WideRoomBounds &wideRoomBounds, ModernControls &controls,
											   MarginEnemies &marginEnemies, DebugEquipment &debugEquipment, WideRoomPlans &wideRoomPlans,
											   WideRoomLoader &wideRoomLoader, FastItems &fastItems, OptionMode &optionMode) {
	snesport::NativeOverrideRegistry registry;
	fastItems.Register(registry);
	optionMode.Register(registry);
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

bool IsKey(const SDL_Event &event, SDL_Keycode key) {
	return event.type == SDL_EVENT_KEY_DOWN && !event.key.repeat && event.key.key == key;
}

// F2 or the right stick
bool IsOptionsButton(const SDL_Event &event) {
	return IsKey(event, SDLK_F2) || (event.type == SDL_EVENT_GAMEPAD_BUTTON_DOWN && event.gbutton.button == SDL_GAMEPAD_BUTTON_RIGHT_STICK);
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
		runtime.ActiveOverrideScopes.emplace_back(OptionMode::kScope);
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
// console's
ViewChoice StartingView(const Config &config, const PlayerSettings &settings) {
	if (config.Faithful) {
		return ViewChoice{};
	}
	ViewChoice view = settings.Chosen().View;
	view.Zoom = config.Zoom.value_or(view.Zoom);
	view.Shape = config.Shape.value_or(view.Shape);
	view.Hud = config.Hud.value_or(view.Hud);
	return view;
}

WideRoomPlan PlanFor(bool wideRooms, const RomImage &rom, const RoomCatalog &rooms) {
	return wideRooms ? WideRooms::Widen(rom.Bytes(), rooms) : WideRoomPlan{};
}

// the cartridge shows none, and widened rooms do not lie as their doors say
std::unique_ptr<NextRooms> MakeNextRooms(const Config &config, const RomImage &rom, const RoomCatalog &rooms, const RoomMatte &matte,
										 const RoomReach &reach) {
	if (config.Faithful || WideRoomsOn(config)) {
		return nullptr;
	}
	return std::make_unique<NextRooms>(rom.Bytes(), rooms, matte, reach,
									   config.WarpScan ? NextRooms::Known::All : NextRooms::Known::Explored,
									   config.CaptureDirectory ? NextRooms::Timing::Waiting : NextRooms::Timing::Beside);
}

snesport::Machine &Loaded(snesport::Machine &machine, std::span<const std::uint8_t> program) {
	machine.LoadRom(program);
	return machine;
}
} // namespace

Session::Session(const Config &config, const RomImage &rom)
	: _config(config), _settings(SaveDirectory(config)), _rom(rom), _rooms(RoomCatalog::FromRom(rom.Bytes())),
	  _mapDoors(rom.Bytes(), _rooms), _mapMarks(_mapDoors), _wideRoomPlans(PlanFor(WideRoomsOn(config), rom, _rooms)),
	  _wideRoomMap(_wideRoomPlans), _wideRoomBounds(_wideRoomPlans), _matte(_wideRoomBounds), _wideRoomLoader(_wideRoomPlans),
	  _marginEnemies(_matte, _reach),
	  _overrides(MakeOverrides(_cutsceneSkip, _roomWarp, _fastDoors, _wideRoomMap, _wideRoomBounds, _controls, _marginEnemies,
							   _debugEquipment, _wideRoomPlans, _wideRoomLoader, _fastItems, _optionMode)),
	  _machine(MakeRuntimeConfig(config), _overrides), _margins(_machine, _matte, _reach),
	  _nextRooms(MakeNextRooms(config, rom, _rooms, _matte, _reach)), _place(_wideRoomBounds),
	  _view(ShapeFor(StartingView(config, _settings), kNewWindowAspect)),
	  _video(config.Hidden, config.WindowSize, _view, _settings.Chosen().Fullscreen),
	  _audio(config.Hidden ? nullptr : std::make_unique<AudioOutput>()), _menu(_rooms),
	  _options(rom.Bytes(), OptionsMenu::Shown(_settings.Chosen(), StartingView(config, _settings))),
	  _pacer(Loaded(_machine, rom.Bytes()).IsPal(), AudioOutput::kSampleRate), _save(SaveDirectory(config)),
	  _reports(SaveDirectory(config)), _autosave(MakeAutosave(config, SaveDirectory(config), rom.Bytes())), _capture(MakeCapture(config)),
	  _scan(MakeScan(config, _rooms, _roomWarp)) {
	ApplyGeometry(_view);
	_video.SetHudStyle(_settings.Chosen().Hud);
	if (!config.Faithful) {
		_controls.SetLayout(_settings.Chosen().Layout, _settings.Chosen().AlwaysDash);
	}
	if (config.InputScript) {
		_script = InputScript::Load(*config.InputScript);
	}
	if (!config.Hidden || config.ReportAt) {
		_lastSeconds = std::make_unique<LastSeconds>(AudioOutput::kSampleRate);
	}
	_save.Restore(_machine);
	if (std::optional<std::uint16_t> room = _autosave ? _autosave->Load(_machine, WideRoomsOn(config)) : std::nullopt) {
		if (config.Resume) {
			ResumeAutosave();
		} else {
			_prompt.emplace(RoomName(*room));
		}
	}
}

void Session::Run() {
	while (FramesRemain()) {
		if (!PollEvents()) {
			break;
		}
		FollowWindow();
		if (_config.OptionsAt == _frameIndex) {
			_options.Toggle(_machine);
		}
		if (_config.ReportAt == _frameIndex) {
			_reportRequested = true;
		}
		_heard = false;
		if (_options.StopsGame()) {
			TakeButtons();
		} else if (!Paused()) {
			bool fastForward = _input.FastForward();
			int steps = fastForward ? kFastForwardRatio : 1;
			for (int step = 0; step < steps; step++) {
				StepFrame(!fastForward);
			}
		}
		bool scanCapture = _scan && _scan->Advance(_machine, _frameIndex);
		Present(scanCapture || (_config.CaptureFrames.contains(_frameIndex)));
		if (scanCapture && _capture && guest::InMainGameplay(_machine)) {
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
	if (_config.ReportAt && _reportForm.IsOpen()) {
		std::string error;
		if (!SaveReport({.summary = "asked for with --report-at", .description = {}, .marks = {}}, error)) {
			lucent::error("bug-report", "cannot save the report: {}", error);
		}
	}
	_save.Persist(_machine);
	if (_scan) {
		_scan->Report();
	}
	lucent::info("session", "stopped after {} frames", _frameIndex);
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
			_options.Menu().ToggleFullscreen();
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
		if (event.type == SDL_EVENT_KEY_DOWN && event.key.key == SDLK_B && !event.key.repeat && !_menu.IsOpen()) {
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
	bool wasOpen = _menu.IsOpen();
	if (!wasOpen && IsOptionsButton(event)) {
		_options.Toggle(_machine);
		return;
	}
	if (_options.HoldsButtons()) {
		if (IsKey(event, SDLK_ESCAPE)) {
			_options.Close(_machine);
		}
		return;
	}
	std::optional<DebugMenu::Pick> pick = _menu.Handle(event, guest::InMainGameplay(_machine));
	if (pick && std::holds_alternative<Room>(*pick)) {
		_roomWarp.Request(std::get<Room>(*pick));
	}
	if (pick && std::holds_alternative<DebugMenu::EquipEverything>(*pick)) {
		_debugEquipment.Request();
	}
	if (wasOpen && !_menu.IsOpen()) {
		_input.SuppressHeld();
	}
}

void Session::ApplyGeometry(const ViewShape &view) {
	_geometry = GeometryFor(view);
	_machine.SetMargins(_geometry.Margin, [this](const snesport::MarginPixel &pixel) {
		return _margins.Tile(pixel);
	});
	_frame.assign(_geometry.Bytes(), 0);
}

void Session::FollowWindow() {
	ViewShape view = ShapeFor(_options.Menu().Chosen().View, _video.WindowAspect());
	if (view == _view) {
		return;
	}
	_view = view;
	if (GeometryFor(view) != _geometry) {
		ApplyGeometry(view);
	}
	_video.SetView(view);
}

void Session::ApplyOptions() {
	// what the menu shows is saved, a command-line view for this run included
	const PlayerSettings::Choices &choices = _options.Menu().Chosen();
	FollowWindow();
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
	if (*choice == ContinuePrompt::Choice::Continue) {
		ResumeAutosave();
	}
	_prompt.reset();
}

void Session::ResumeAutosave() {
	if (!_autosave) {
		throw std::logic_error("resuming without an autosave");
	}
	// the snapshot's room keeps the wide rooms it loaded with; this run's take force at the next room
	_wideRoomPlans.Force(PlanFor(_autosave->Resume(_machine), _rom, _rooms));
	_wideRoomPlans.Queue(PlanFor(WideRoomsOn(_config), _rom, _rooms));
	// the battery file stays authoritative: a station save after the snapshot is kept
	_save.Restore(_machine);
}

void Session::HandleReportForm(const SDL_Event &event) {
	std::optional<BugReportForm::Outcome> outcome = _reportForm.Handle(event);
	if (!outcome) {
		return;
	}
	if (*outcome == BugReportForm::Outcome::Save) {
		std::string error;
		if (!SaveReport(_reportForm.Text(), error)) {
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

bool Session::SaveReport(const lucent::bug_report::PlayerText &text, std::string &error) {
	return _reports.Commit(text, _reportForm.TakesRecording() ? _lastSeconds.get() : nullptr, error).has_value();
}

void Session::Record(const VideoOutput::Scene &scene) {
	if (!_lastSeconds || _reportForm.IsOpen()) {
		return;
	}
	if (!_heard) {
		_samples.assign(static_cast<std::size_t>(_pacer.SamplesThisFrame()) * 2, 0);
	}
	_lastSeconds->Hear(_samples);
	_lastSeconds->See(_video, scene, _reportRequested);
}

void Session::TakeReport() {
	_reportRequested = false;
	VideoOutput::Surface screen = _video.ReadScreen();
	std::optional<std::filesystem::path> draft = _reports.Begin(_frameIndex, _frame, _geometry, _machine, *screen, ReportRun());
	if (draft) {
		if (_lastSeconds) {
			_lastSeconds->Take(_video);
		}
		_reportForm.Open(draft->parent_path().string(), _lastSeconds != nullptr && _lastSeconds->HasTaken());
		_video.SetTextInput(true);
	}
}

BugReport::Run Session::ReportRun() const {
	const PlayerSettings::Choices &choices = _options.Menu().Chosen();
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
	return _menu.IsOpen() || _options.StopsGame() || _prompt || _reportForm.IsOpen() || _reportRequested;
}

bool Session::FramesRemain() const {
	return _config.FrameLimit == 0 || _frameIndex < _config.FrameLimit;
}

std::uint16_t Session::TakeButtons() {
	bool held = _options.HoldsButtons();
	std::uint16_t pad = 0;
	if (!_controls.IsModern()) {
		pad = _input.ClassicPad();
	} else {
		pad = held ? ModernControls::MenuButtons(_input.Pad()) : _controls.Buttons(_input.Pad(), _machine);
	}
	std::uint16_t buttons = _script ? _script->ButtonsAt(_frameIndex) : _input.Buttons(pad);
	if (_config.Faithful) {
		return buttons;
	}
	OptionsScreen::Taken taken = _options.Take(_machine, buttons);
	if (taken.Changed) {
		ApplyOptions();
	}
	if (held && !_options.HoldsButtons()) {
		_input.SuppressHeld();
	}
	// the layout's hold is no player button, so the menus' held-button suppression leaves it alone
	return static_cast<std::uint16_t>(unsigned{taken.Buttons} | _controls.Hold(_machine));
}

void Session::StepFrame(bool audible) {
	ApplyButtons(TakeButtons());
	_fastItems.SetConfirm(_input.Confirm());
	ViewPlace::Place place = _place.Next(_machine, _geometry);
	_machine.SetMarginShift(place.Shift);
	_machine.SetExtraLines(place.Above, _geometry.Extra - place.Above, guest::kHudLines);
	_reach.Advance(_machine);
	_marginEnemies.Follow(_machine);
	_margins.Follow();
	guest::RoomPoint behind = _margins.MoveBackdrop({.X = place.Shift, .Y = place.Above - (_geometry.Extra / 2)});
	_machine.SetLayerOffset(kBackdropLayer, behind.X, behind.Y);
	_machine.RunFrame();
	if (_nextRooms) {
		_nextRooms->Follow(_machine, _margins, _geometry);
	}
	_mapMarks.Follow(_machine);
	if (_options.Follow(_machine)) {
		_input.SuppressHeld();
	}
	if (_optionMode.TakeChosen()) {
		_options.Choose(_machine);
	}
	_save.Persist(_machine);
	if (_autosave) {
		_autosave->AfterFrame(_machine, _wideRoomPlans.InForce().On);
	}
	// the DSP is drained every emulated frame so a fast-forward leaves no backlog behind
	_samples.resize(static_cast<std::size_t>(_pacer.SamplesThisFrame()) * 2);
	_machine.ReadAudio(_samples);
	_heard = audible;
	if (_audio && audible) {
		_audio->Queue(_samples);
	}
}

void Session::Present(bool capture) {
	// a whole screen of options has no HUD
	bool split = guest::DrawsHudSplit(_machine) && !_options.IsWhole();
	_picture.Compose(_machine, _geometry, split, _frame);
	// a menu shows the console's whole screen, the pause screen's pages without the HUD above them
	bool menu = !_config.Faithful && (_options.IsWhole() || guest::InMenus(_machine) || PauseScreen::IsDrawn(_machine));
	PictureLines shown = LinesShown(_view, split && !menu, _machine.ExtraLinesAbove());
	if (menu && split) {
		shown = {.First = guest::kHudLines, .Count = kPlayfieldLines};
	}
	_margins.Cover(_frame, _geometry, shown);
	if (_nextRooms) {
		_nextRooms->Lay(_frame, _machine, _margins, _geometry, shown);
	}
	bool overlaid = split && !menu && _view.Hud == HudPlacement::Overlay;
	if (!_config.Faithful) {
		_mapMarks.MarkFrame(_frame, _machine, _geometry, split && !overlaid && !menu);
		_options.Draw(_frame, _machine, _geometry);
	}
	VideoOutput::Scene scene{.Xrgb = _frame,
							 .Shown = shown,
							 .Frame = menu ? VideoOutput::Framing::Menu : VideoOutput::Framing::View,
							 .StripShift = split && !menu && _view.Hud == HudPlacement::Strip ? _machine.MarginShift() : 0,
							 .Hud = std::nullopt,
							 .Overlay = {}};
	if (_reportForm.IsOpen()) {
		scene.Overlay = _reportForm.Lines();
		scene.Film = _reportForm.TakesRecording() ? _lastSeconds->Play() : nullptr;
	} else if (_prompt) {
		scene.Overlay = _prompt->Lines();
	} else if (_menu.IsOpen()) {
		scene.Overlay = _menu.Lines(guest::InMainGameplay(_machine));
	}
	if (overlaid) {
		scene.Hud = HudLayout::Read(_machine);
		scene.Hud->Buttons = _controls.ItemButtons();
		if (!_config.Faithful) {
			_mapMarks.MarkOverlay(*scene.Hud);
		}
	}
	Record(scene);
	_video.Draw(scene);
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
