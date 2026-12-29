#include "ui/options_menu.h"

#include <algorithm>
#include <cstddef>
#include <format>

namespace schmidt {
namespace {
// the next or previous of the steps, wrapping around
template <typename T, std::size_t N> T Step(const std::array<T, N> &steps, T value, bool forward) {
	const auto *at = std::ranges::find(steps, value);
	auto index = static_cast<std::size_t>(at - steps.begin());
	std::size_t step = forward ? 1 : N - 1;
	return steps[(index + step) % N];
}
} // namespace

OptionsMenu::OptionsMenu(const PlayerSettings::Choices &choices) : _chosen(choices) {
}

PlayerSettings::Choices OptionsMenu::Shown(PlayerSettings::Choices choices, ViewChoice view) {
	choices.View = view;
	return choices;
}

bool OptionsMenu::IsFullscreenChord(const SDL_Event &event) {
	if (event.type != SDL_EVENT_KEY_DOWN || event.key.repeat) {
		return false;
	}
	return event.key.key == SDLK_F11 || (event.key.key == SDLK_RETURN && (event.key.mod & SDL_KMOD_ALT) != 0);
}

void OptionsMenu::Move(bool down) {
	_option = static_cast<Option>((Selected() + (down ? 1 : kRows - 1)) % kRows);
}

void OptionsMenu::Change(bool forward) {
	switch (_option) {
	case Option::Zoom:
		_chosen.View.Zoom = Step(kZooms, _chosen.View.Zoom, forward);
		return;
	case Option::AspectRatio:
		_chosen.View.Shape = Step(kAspects, _chosen.View.Shape, forward);
		return;
	case Option::Fullscreen:
		ToggleFullscreen();
		return;
	case Option::StatusOverlay:
		_chosen.View.Hud = Step(kHudPlacements, _chosen.View.Hud, forward);
		return;
	case Option::StatusSize:
		_chosen.Hud.Size = Step(kHudSizes, _chosen.Hud.Size, forward);
		return;
	case Option::StatusDensity:
		_chosen.Hud.Opacity = Step(kHudOpacities, _chosen.Hud.Opacity, forward);
		return;
	case Option::ModernControls:
		_chosen.Layout = _chosen.Layout == PadLayout::Classic ? PadLayout::Modern : PadLayout::Classic;
		return;
	case Option::AlwaysDash:
		_chosen.AlwaysDash = !_chosen.AlwaysDash;
		return;
	}
}

std::array<OptionsMenu::Row, OptionsMenu::kRows> OptionsMenu::Rows() const {
	auto percent = [](int value) {
		return std::format("{}%", value);
	};
	auto onOff = [](std::string_view name, bool on, bool leads = false) {
		return Row{.Name = name, .Value = on ? "ON" : "OFF", .Dim = !on, .Leads = leads};
	};
	bool overlay = _chosen.View.Hud == HudPlacement::Overlay;
	return {
		Row{.Name = "ZOOM", .Value = percent(_chosen.View.Zoom), .Dim = !overlay},
		Row{.Name = "ASPECT RATIO", .Value = _chosen.View.Shape == Aspect::Screen ? "SCREEN" : std::string(AspectName(_chosen.View.Shape))},
		onOff("FULL SCREEN", _chosen.Fullscreen),
		onOff("STATUS OVERLAY", overlay, true),
		Row{.Name = "STATUS SIZE", .Value = percent(_chosen.Hud.Size), .Dim = !overlay},
		Row{.Name = "STATUS DENSITY", .Value = percent(_chosen.Hud.Opacity), .Dim = !overlay},
		onOff("MODERN CONTROLS", _chosen.Layout == PadLayout::Modern, true),
		onOff("ALWAYS DASH", _chosen.AlwaysDash),
	};
}
} // namespace schmidt
