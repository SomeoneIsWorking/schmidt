#include "session/bug_report.h"

#include "game/guest_ram.h"
#include "game/room_names.h"
#include "host/frame_capture.h"
#include "save/autosave.h"
#include "save/battery_save.h"

#include <lucent/log.h>

#include <chrono>
#include <format>
#include <stdexcept>
#include <utility>

namespace schmidt {
namespace {
namespace label = guest::label;
using lucent::bug_report::AttachmentRole;

std::string Hex(std::uint32_t value, int digits) {
	return std::format("${:0{}X}", value, digits);
}
} // namespace

BugReport::BugReport(const std::filesystem::path &saveDirectory) : _root(saveDirectory / kDirectoryName) {
	lucent::bug_report::Draft::prune_abandoned(_root);
}

std::optional<std::filesystem::path> BugReport::Begin(std::uint64_t frame, std::span<const std::uint8_t> xrgb,
													  const FrameGeometry &geometry, const snesport::Machine &machine, SDL_Surface &screen,
													  const Run &run) {
	Discard();
	std::string error;
	std::optional<lucent::bug_report::Draft> draft =
		lucent::bug_report::Draft::open(_root, "schmidt", std::chrono::system_clock::now(), error);
	if (!draft) {
		lucent::error("bug-report", "cannot open a report under {}: {}", _root.string(), error);
		return std::nullopt;
	}
	try {
		Capture(*draft, frame, xrgb, geometry, machine, screen, run);
	} catch (const std::exception &failure) {
		lucent::error("bug-report", "cannot capture the report: {}", failure.what());
		draft->discard();
		return std::nullopt;
	}
	std::filesystem::path folder = draft->directory();
	_draft = std::move(draft);
	_recordingAttached = false;
	return folder;
}

std::optional<std::filesystem::path> BugReport::Commit(const lucent::bug_report::PlayerText &text, const LastSeconds *recording,
													   std::string &error) {
	if (!_draft) {
		throw std::logic_error("no bug report is open");
	}
	if (recording != nullptr && !_recordingAttached) {
		if (!recording->Write(_draft->directory() / LastSeconds::kFileName, error) ||
			!_draft->attach(LastSeconds::kFileName, AttachmentRole::Recording, "the last seconds, picture and sound", error)) {
			return std::nullopt;
		}
		_recordingAttached = true;
	}
	std::optional<std::filesystem::path> folder = _draft->commit(text, error);
	if (folder) {
		lucent::info("bug-report", "saved {}", folder->string());
		_draft.reset();
	}
	return folder;
}

void BugReport::Discard() {
	if (_draft) {
		_draft->discard();
		_draft.reset();
	}
}

void BugReport::Capture(lucent::bug_report::Draft &draft, std::uint64_t frame, std::span<const std::uint8_t> xrgb,
						const FrameGeometry &geometry, const snesport::Machine &machine, SDL_Surface &screen, const Run &run) {
	auto attach = [&draft](std::string_view file, AttachmentRole role, std::string_view label) {
		std::string error;
		if (!draft.attach(file, role, label, error)) {
			throw std::runtime_error(error);
		}
	};
	const std::filesystem::path &folder = draft.directory();
	FrameCapture(folder).Write(frame, xrgb, geometry, machine, screen);
	FrameCapture::Files files = FrameCapture::NamesFor(frame);
	attach(files.Screen, AttachmentRole::Screenshot, "the window as shown, margins and overlays included");
	attach(files.Frame, AttachmentRole::Context, "the core's frame, margins included, without the HUD overlay");
	attach(files.Wram, AttachmentRole::Context, "WRAM $7E:0000-$7F:FFFF");
	attach(files.Vram, AttachmentRole::Context, "VRAM, 64 KiB");
	attach(files.Cgram, AttachmentRole::Context, "palette RAM, 256 BGR555 colours");
	attach(files.Dsp, AttachmentRole::Context, "S-DSP registers");

	// the folder is a save directory the replay starts from
	PlayerSettings(folder).Save(run.Choices);
	attach(PlayerSettings::kFileName, AttachmentRole::Reproduction, "the view this run used");
	BatterySave(folder).Persist(machine);
	attach(BatterySave::kFileName, AttachmentRole::Reproduction, "the battery save");
	if (!run.Faithful) {
		Autosave(folder, run.Program).Write(machine, run.WideRoomsInForce);
		attach(Autosave::kFileName, AttachmentRole::Reproduction, "the machine at the reported frame");
	}

	std::uint16_t room = machine.PeekWord(label::RoomPointer);
	const PlayerSettings::Choices &choices = run.Choices;
	draft.add_fact("room", std::format("{} ({})", RoomName(room), Hex(room, 4)));
	draft.add_fact("area", std::to_string(machine.PeekWord(label::AreaIndex)));
	draft.add_fact("samus", std::format("x {} y {}", machine.PeekWord(label::SamusXPosition), machine.PeekWord(label::SamusYPosition)));
	draft.add_fact("game state", Hex(machine.Peek(label::GameState), 2));
	draft.add_fact("session frame", std::to_string(frame));
	draft.add_fact("zoom", std::format("{}%", choices.View.Zoom));
	draft.add_fact("aspect", AspectName(choices.View.Shape));
	draft.add_fact("hud", HudPlacementName(choices.View.Hud));
	draft.add_fact("picture", std::format("{} by {} pixels of the frame", geometry.Width(), geometry.Height()));
	draft.add_fact("wide rooms", run.WideRoomsInForce ? "on" : "off");
	draft.add_fact("controls", LayoutName(choices.Layout));
	draft.add_fact("faithful", run.Faithful ? "yes" : "no");

	std::string command = "./run.sh --prebuilt --save-dir <this folder>";
	if (run.Faithful) {
		command += " --faithful";
	} else {
		command += " --autosave";
	}
	for (const std::string &flag : run.ModFlags) {
		command += " " + flag;
	}
	std::vector<std::string> steps{
		"from the schmidt checkout, with the player's ROM as env-assets/super-metroid.sfc, run the command with this folder's path",
		"the folder's settings.json gives the run's view; its battery save is the player's",
	};
	steps.emplace_back(run.Faithful ? "a faithful run takes no snapshot: play to the room named in the facts"
									: "press Enter at the Continue prompt: the game resumes at the reported frame");
	draft.set_reproduction(lucent::bug_report::Reproduction{
		.summary = run.Faithful ? "boots with the player's save and view" : "resumes the machine at the reported frame",
		.steps = std::move(steps),
		.command = std::move(command),
	});
}

} // namespace schmidt
