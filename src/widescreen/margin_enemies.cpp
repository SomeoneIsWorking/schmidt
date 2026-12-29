#include "widescreen/margin_enemies.h"

#include "game/guest_ram.h"
#include "widescreen/view_width.h"

#include <algorithm>
#include <cstdint>
#include <string>

namespace schmidt {
namespace {
namespace label = guest::label;
// Enemy.properties: processed off screen; Enemy.AI: the handler that keeps one running
inline constexpr std::uint16_t kProcessOffScreen = 0x0800;
inline constexpr std::uint16_t kAlwaysProcessedAi = 0x0004;
// the game's vertical window: the enemy's y within 8 above and $F8 below the camera's top
inline constexpr int kAbove = 0x08;
inline constexpr int kBelow = 0xF8;

// the guest's CMP then BMI: the 16-bit difference is negative
bool Before(int value, int limit) {
	return static_cast<std::int16_t>(static_cast<std::uint16_t>(value - limit)) < 0;
}
} // namespace

void MarginEnemies::Register(snesport::NativeOverrideRegistry &registry) {
	registry.Register(snesport::NativeOverride{
		.GuestAddress = label::Determine_Which_Enemies_to_Process_loop_notDeleted,
		.Name = "margin-enemies-process",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnProcessCheck(call);
			},
	});
	registry.Register(snesport::NativeOverride{
		.GuestAddress = label::CheckIfEnemyIsOnScreen_horizontal,
		.Name = "margin-enemies-on-screen",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnScreenCheck(call);
			},
	});
}

void MarginEnemies::Follow(const snesport::Machine &machine) {
	_left = machine.MarginWidth() + machine.MarginShift();
	_right = machine.MarginWidth() - machine.MarginShift();
}

bool MarginEnemies::InView(const snesport::NativeCall &call, std::uint16_t enemy) const {
	int x = call.PeekWord(label::Enemy_XPosition + enemy);
	int y = call.PeekWord(label::Enemy_YPosition + enemy);
	int radius = call.PeekWord(label::Enemy_XHitboxRadius + enemy);
	int camera = call.PeekWord(label::Layer1XPosition);
	int top = call.PeekWord(label::Layer1YPosition);
	if (Before(y + kAbove, top) || Before(top + kBelow, y)) {
		return false;
	}
	if (!Before(x + radius, camera) && !Before(camera + kNativeColumns + radius, x)) {
		return true;
	}
	int left = camera - _left;
	int right = camera + kNativeColumns + _right;
	if (Before(x + radius, left) || Before(right + radius, x)) {
		return false;
	}
	// shown room ends only at a screen boundary or the room's edge, and an enemy is narrower than a screen
	auto shows = [&](guest::RoomPoint point) {
		return _matte.Shows(call, point) && _reach.Shows(point);
	};
	return shows({.X = std::max(x - radius, left), .Y = y}) || shows({.X = std::min(x + radius, right - 1), .Y = y});
}

// X is the enemy, A its properties
snesport::NativeOverrideAction MarginEnemies::OnProcessCheck(snesport::NativeCall &call) const {
	snesport::CpuRegisters registers = call.Registers();
	bool active = (unsigned{registers.A} & kProcessOffScreen) != 0 ||
				  (unsigned{call.PeekWord(label::Enemy_AI + registers.X)} & kAlwaysProcessedAi) != 0 || InView(call, registers.X);
	registers.PC = static_cast<std::uint16_t>(active ? label::Determine_Which_Enemies_to_Process_activeEnemies
													 : label::Determine_Which_Enemies_to_Process_next);
	call.SetRegisters(registers);
	return snesport::NativeOverrideAction::Handled;
}

// after the routine's PHX; its own exits restore X and return A and the zero flag
snesport::NativeOverrideAction MarginEnemies::OnScreenCheck(snesport::NativeCall &call) const {
	std::uint16_t enemy = call.PeekWord(label::EnemyIndex);
	snesport::CpuRegisters registers = call.Registers();
	registers.X = enemy;
	registers.PC =
		static_cast<std::uint16_t>(InView(call, enemy) ? label::CheckIfEnemyIsOnScreen_onScreen : label::CheckIfEnemyIsOnScreen_offScreen);
	call.SetRegisters(registers);
	return snesport::NativeOverrideAction::Handled;
}
} // namespace schmidt
