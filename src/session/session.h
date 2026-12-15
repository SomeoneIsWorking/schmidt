#ifndef SCHMIDT_SESSION_SESSION_H
#define SCHMIDT_SESSION_SESSION_H

#include "config/config.h"
#include "game/room_catalog.h"
#include "host/audio_output.h"
#include "host/frame_capture.h"
#include "host/input.h"
#include "host/video_output.h"
#include "mods/cutscene_skip.h"
#include "mods/debug_equipment.h"
#include "mods/fast_doors.h"
#include "mods/fast_items.h"
#include "mods/modern_controls.h"
#include "mods/room_warp.h"
#include "mods/wide_room_bounds.h"
#include "mods/wide_room_loader.h"
#include "mods/wide_room_map.h"
#include "mods/wide_room_plans.h"
#include "mods/wide_rooms.h"
#include "rom/rom_image.h"
#include "save/autosave.h"
#include "save/battery_save.h"
#include "save/player_settings.h"
#include "session/bug_report.h"
#include "session/frame_pacer.h"
#include "session/input_script.h"
#include "session/scripted_pad.h"
#include "session/warp_scan.h"
#include "ui/bug_report_form.h"
#include "ui/continue_prompt.h"
#include "ui/debug_menu.h"
#include "ui/options_menu.h"
#include "widescreen/line_shift.h"
#include "widescreen/margin_enemies.h"
#include "widescreen/room_margins.h"
#include "widescreen/room_matte.h"
#include "widescreen/room_reach.h"
#include "widescreen/view_shift.h"

#include <snesport/machine.h>

#include <cstdint>
#include <memory>
#include <optional>
#include <vector>

namespace schmidt {
// One run of the game: the machine, its host outputs, input, the menus and the frame loop.
// A session frame is one presented frame: one emulated frame, none while a menu pauses
// the game, kFastForwardRatio while fast-forward is held. Scripts, captures and --frames count
// session frames.
class Session final {
  public:
	// emulated frames per presented frame while fast-forward is held
	static constexpr int kFastForwardRatio = 4;

	Session(const Config &config, const RomImage &rom);

	void Run();

  private:
	const Config &_config;
	PlayerSettings _settings;
	const RomImage &_rom;
	RoomCatalog _rooms;
	WideRoomPlans _wideRoomPlans;
	WideRoomMap _wideRoomMap;
	WideRoomBounds _wideRoomBounds;
	RoomMatte _matte;
	RoomReach _reach;
	WideRoomLoader _wideRoomLoader;
	CutsceneSkip _cutsceneSkip;
	RoomWarp _roomWarp;
	FastDoors _fastDoors;
	ModernControls _controls;
	MarginEnemies _marginEnemies;
	DebugEquipment _debugEquipment;
	FastItems _fastItems;
	snesport::NativeOverrideRegistry _overrides;
	snesport::Machine _machine;
	RoomMargins _margins;
	ViewShift _viewShift;
	LineShift _lineShift;
	ViewChoice _view;
	VideoOutput _video;
	std::unique_ptr<AudioOutput> _audio;
	Input _input;
	DebugMenu _menu;
	OptionsMenu _options;
	FramePacer _pacer;
	BatterySave _save;
	BugReport _reports;
	BugReportForm _reportForm;
	// B was pressed: the next present captures the report
	bool _reportRequested = false;
	std::optional<Autosave> _autosave;
	std::optional<ContinuePrompt> _prompt;
	std::optional<InputScript> _script;
	std::unique_ptr<ScriptedPad> _scriptedPad;
	std::optional<FrameCapture> _capture;
	std::optional<WarpScan> _scan;
	// the presented frame (FrameGeometry), composed from the core's wide frame and its extra lines
	FrameGeometry _geometry;
	std::vector<std::uint8_t> _frame;
	std::vector<std::uint8_t> _coreFrame;
	std::vector<std::uint8_t> _extraLines;
	std::vector<std::int16_t> _samples;
	std::uint16_t _heldButtons = 0;
	std::uint64_t _frameIndex = 0;

	void PushScriptEvents() const;
	bool PollEvents();
	void HandleMenu(const SDL_Event &event);
	// the core renders and the frame buffers hold the view's margins and extra lines
	void ApplyGeometry(const ViewChoice &view);
	// the core's wide frame and extra lines laid out as the presented frame
	void ComposeFrame(bool hudSplit);
	// the options menu's view: margins and presentation
	void ApplyView(ViewChoice view);
	// the options menu's choices applied and saved
	void ApplyOptions();
	void HandlePrompt(const SDL_Event &event);
	void HandleReportForm(const SDL_Event &event);
	// opens the report on the frame just drawn, before the form covers it
	void TakeReport();
	BugReport::Run ReportRun() const;
	bool Paused() const;
	bool FramesRemain() const;
	void StepFrame(bool audible);
	void Present(bool capture);
	void ApplyButtons(std::uint16_t buttons);
};
} // namespace schmidt

#endif // SCHMIDT_SESSION_SESSION_H
