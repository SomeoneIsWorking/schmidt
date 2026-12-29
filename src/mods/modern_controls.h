#ifndef SCHMIDT_MODS_MODERN_CONTROLS_H
#define SCHMIDT_MODS_MODERN_CONTROLS_H

#include "game/hud_layout.h"

#include <map>
#include <vector>

#include "game/guest_ram.h"
#include "host/input.h"

#include <snesport/machine.h>
#include <snesport/native_overrides.h>

#include <cstdint>
#include <optional>
#include <string_view>

namespace schmidt {
enum class PadLayout : std::uint8_t {
	Classic,
	Modern,
};

// "classic" or "modern", as the settings file spells it
std::string_view LayoutName(PadLayout layout);
std::optional<PadLayout> LayoutNamed(std::string_view name);

// The modern gamepad layout (docs/mods.md): A jump, B dash, X fire, Y the x-ray scope, the right
// trigger a chord that fires missiles (X; power bombs in morph ball), super missiles (Y) or the
// grapple (B). Always dash holds dash in gameplay and moves the grapple to B. Buttons reach the game
// through its own bindings; the chord's item replaces Select and item cancel in
// HandleSwitchingHUDSelection, which still runs the game's switch to it.
class ModernControls final {
  public:
	static constexpr std::string_view kScope = "modern-controls";

	void Register(snesport::NativeOverrideRegistry &registry);
	void SetLayout(PadLayout layout, bool alwaysDash);
	bool IsModern() const {
		return _layout == PadLayout::Modern;
	}
	// the pad as controller-1 buttons through the game's bindings; remembers the item it asks for
	std::uint16_t Buttons(const PadState &pad, const snesport::Machine &machine);
	// the pad as controller-1 buttons on a menu of the port: A and B where their names are
	static std::uint16_t MenuButtons(const PadState &pad);
	// what the layout holds with no button pressed (always dash), apart from the player's buttons
	std::uint16_t Hold(const snesport::Machine &machine) const;
	// the buttons that pick each item, for the HUD; none with the classic layout
	HudButtons ItemButtons() const;

  private:
	PadLayout _layout = PadLayout::Classic;
	bool _alwaysDash = false;
	guest::HudItem _item = guest::HudItem::Beam;
	guest::HudItem _chordItem = guest::HudItem::Beam;
	// the right trigger held in gameplay: every item a chord picks shows green
	bool _chordHeld = false;
	bool _morphBall = false;

	snesport::NativeOverrideAction OnReadButtons(snesport::NativeCall &call) const;
	snesport::NativeOverrideAction OnHudHighlight(snesport::NativeCall &call) const;
};
} // namespace schmidt

#endif // SCHMIDT_MODS_MODERN_CONTROLS_H
