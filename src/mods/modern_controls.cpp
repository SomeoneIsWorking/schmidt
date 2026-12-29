#include "mods/modern_controls.h"

#include "game/hud_layout.h"

#include <algorithm>
#include <array>
#include <string>

namespace schmidt {
namespace {
using snesport::Button;
namespace label = guest::label;
using guest::HudItem;

struct LayoutName final {
	PadLayout Layout;
	std::string_view Name;
};
inline constexpr std::array kLayoutNames{LayoutName{PadLayout::Classic, "classic"}, LayoutName{PadLayout::Modern, "modern"}};

struct DirectButton final {
	SDL_GamepadButton Pad;
	Button Snes;
};
// buttons the layout passes through in their SNES place
inline constexpr std::array kDirect{
	DirectButton{SDL_GAMEPAD_BUTTON_DPAD_UP, Button::Up},	   DirectButton{SDL_GAMEPAD_BUTTON_DPAD_DOWN, Button::Down},
	DirectButton{SDL_GAMEPAD_BUTTON_DPAD_LEFT, Button::Left},  DirectButton{SDL_GAMEPAD_BUTTON_DPAD_RIGHT, Button::Right},
	DirectButton{SDL_GAMEPAD_BUTTON_START, Button::Start},	   DirectButton{SDL_GAMEPAD_BUTTON_BACK, Button::Select},
	DirectButton{SDL_GAMEPAD_BUTTON_LEFT_SHOULDER, Button::L}, DirectButton{SDL_GAMEPAD_BUTTON_RIGHT_SHOULDER, Button::R},
};

std::uint16_t Bit(Button button) {
	return static_cast<std::uint16_t>(1U << static_cast<unsigned>(button));
}

std::uint16_t Direct(const PadState &pad) {
	std::uint16_t buttons = 0;
	for (const DirectButton &direct : kDirect) {
		if (pad.Pressed(direct.Pad)) {
			buttons |= Bit(direct.Snes);
		}
	}
	return buttons;
}
} // namespace

std::string_view LayoutName(PadLayout layout) {
	return std::ranges::find(kLayoutNames, layout, &LayoutName::Layout)->Name;
}

std::optional<PadLayout> LayoutNamed(std::string_view name) {
	const auto *entry = std::ranges::find(kLayoutNames, name, &LayoutName::Name);
	return entry == kLayoutNames.end() ? std::nullopt : std::optional(entry->Layout);
}

void ModernControls::Register(snesport::NativeOverrideRegistry &registry) {
	registry.Register(snesport::NativeOverride{
		.GuestAddress = label::HandleSwitchingHUDSelection_readButtons,
		.Name = "modern-controls-selection",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnReadButtons(call);
			},
	});
	registry.Register(snesport::NativeOverride{
		.GuestAddress = label::HandleHUDTilemap_PausedAndRunning_highlight,
		.Name = "modern-controls-chord-highlight",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnHudHighlight(call);
			},
	});
}

snesport::NativeOverrideAction ModernControls::OnHudHighlight(snesport::NativeCall &call) const {
	if (_layout != PadLayout::Modern) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	// after the game's own highlighter: while the trigger is held every item a chord picks (X, Y, and
	// B unless always dash gives grapple B alone) is green, not only the one it fires; otherwise only the
	// selected one, as the game draws it
	auto selected = static_cast<HudItem>(call.PeekWord(label::SelectedHUDItem));
	for (HudItem item : {HudItem::Missiles, HudItem::PowerBombs, HudItem::SuperMissiles, HudItem::Grapple}) {
		bool picked = item == HudItem::Missiles		? !_morphBall
					  : item == HudItem::PowerBombs ? _morphBall
					  : item == HudItem::Grapple	? !_alwaysDash
													: true;
		HighlightHudItem(call, item, item == selected || (_chordHeld && picked && guest::CanSwitchTo(call, item)));
	}
	return snesport::NativeOverrideAction::RunOriginal;
}

void ModernControls::SetLayout(PadLayout layout, bool alwaysDash) {
	_layout = layout;
	_alwaysDash = alwaysDash;
	_item = HudItem::Beam;
	_chordItem = HudItem::Beam;
}

std::uint16_t ModernControls::MenuButtons(const PadState &pad) {
	unsigned buttons = Direct(pad);
	buttons |= pad.Pressed(SDL_GAMEPAD_BUTTON_SOUTH) ? Bit(snesport::Button::A) : 0U;
	buttons |= pad.Pressed(SDL_GAMEPAD_BUTTON_EAST) ? Bit(snesport::Button::B) : 0U;
	return static_cast<std::uint16_t>(buttons);
}

std::uint16_t ModernControls::Buttons(const PadState &pad, const snesport::Machine &machine) {
	std::uint16_t buttons = Direct(pad);
	auto binding = [&machine](std::uint32_t address) {
		return snesport::ButtonsFromJoypadWord(machine.PeekWord(address));
	};
	std::uint16_t shot = binding(label::ShotBinding);
	std::uint16_t jump = binding(label::JumpBinding);
	std::uint16_t dash = binding(label::DashBinding);
	bool a = pad.Pressed(SDL_GAMEPAD_BUTTON_SOUTH);
	bool b = pad.Pressed(SDL_GAMEPAD_BUTTON_EAST);
	bool x = pad.Pressed(SDL_GAMEPAD_BUTTON_WEST);
	bool y = pad.Pressed(SDL_GAMEPAD_BUTTON_NORTH);
	if (a) {
		buttons |= jump;
	}
	if (!guest::InMainGameplay(machine)) {
		// menus: confirm, back and fire where the names say, Y the item cancel button
		_item = HudItem::Beam;
		_chordItem = HudItem::Beam;
		_chordHeld = false;
		buttons = static_cast<std::uint16_t>(buttons | (b ? dash : 0U) | (x ? shot : 0U) | (y ? binding(label::ItemCancelBinding) : 0U));
		return buttons;
	}
	bool fire = x;
	bool dashing = false;
	_chordHeld = pad.RightTrigger;
	_morphBall = guest::InMorphBall(machine);
	if (pad.RightTrigger) {
		// the chord keeps its last pick while held
		if (x) {
			_chordItem = guest::InMorphBall(machine) ? HudItem::PowerBombs : HudItem::Missiles;
		} else if (y) {
			_chordItem = HudItem::SuperMissiles;
		} else if (b) {
			_chordItem = HudItem::Grapple;
		}
		fire = x || y || b;
		_item = _chordItem;
	} else {
		_chordItem = HudItem::Beam;
		_item = HudItem::Beam;
		if (y) {
			// the scope shows while x-ray is selected and dash is held
			_item = HudItem::Xray;
			dashing = true;
		}
		if (b && _alwaysDash) {
			_item = HudItem::Grapple;
			fire = true;
		} else if (b) {
			dashing = true;
		}
	}
	buttons = static_cast<std::uint16_t>(buttons | (fire ? shot : 0U) | (dashing ? dash : 0U));
	return buttons;
}

HudButtons ModernControls::ItemButtons() const {
	if (_layout != PadLayout::Modern) {
		return {};
	}
	using enum PadGlyph;
	HudButtons buttons{
		.Face =
			{
				{HudItem::Missiles, X},
				// in morph ball the missile chord lays power bombs
				{HudItem::PowerBombs, X},
				{HudItem::SuperMissiles, Y},
				{HudItem::Grapple, B},
				{HudItem::Xray, Y},
			},
		.Chorded = {HudItem::Missiles, HudItem::PowerBombs, HudItem::SuperMissiles},
		.ChordHeld = _chordHeld,
	};
	if (!_alwaysDash) {
		buttons.Chorded.insert(HudItem::Grapple);
	}
	return buttons;
}

std::uint16_t ModernControls::Hold(const snesport::Machine &machine) const {
	if (_layout != PadLayout::Modern || !_alwaysDash || !guest::InMainGameplay(machine)) {
		return 0;
	}
	return snesport::ButtonsFromJoypadWord(machine.PeekWord(label::DashBinding));
}

snesport::NativeOverrideAction ModernControls::OnReadButtons(snesport::NativeCall &call) const {
	if (_layout != PadLayout::Modern) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	HudItem item = guest::CanSwitchTo(call, _item) ? _item : HudItem::Beam;
	auto value = static_cast<std::uint16_t>(item);
	snesport::CpuRegisters registers = call.Registers();
	if (call.PeekWord(label::SelectedHUDItem) == value) {
		registers.PC = AddressOf(label::HandleSwitchingHUDSelection_itemSelectEnd);
	} else {
		// the switch as Select makes it, with item cancel not held
		call.WriteWord(label::DP_Temp16, 0);
		registers.A = value;
		registers.PC = AddressOf(label::HandleSwitchingHUDSelection_itemCancelEnd);
	}
	call.SetRegisters(registers);
	return snesport::NativeOverrideAction::Handled;
}
} // namespace schmidt
