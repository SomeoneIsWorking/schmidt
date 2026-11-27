#ifndef SCHMIDT_MODS_DEBUG_EQUIPMENT_H
#define SCHMIDT_MODS_DEBUG_EQUIPMENT_H

#include <snesport/cpu_registers.h>
#include <snesport/native_overrides.h>

#include <cstdint>
#include <optional>
#include <string_view>

namespace schmidt {
// Gives Samus every item, beam, tank and expansion she lacks by running the item PLMs' own pickup
// instructions ($84:88B0-$8A23) with their own arguments, one after another, from the HUD handler
// ($80:9B44) in main gameplay; the fanfare and message box each would start are skipped.
class DebugEquipment final {
  public:
	static constexpr std::string_view kScope = "debug-equipment";

	void Register(snesport::NativeOverrideRegistry &registry);
	// the grant runs at the next HUD update in main gameplay
	void Request();

  private:
	bool _requested = false;
	// the HUD handler's entry state while the pickups run
	std::optional<snesport::CpuRegisters> _interrupted;

	snesport::NativeOverrideAction OnHudUpdate(snesport::NativeCall &call);
	snesport::NativeOverrideAction OnPickupReturn(snesport::NativeCall &call);
	snesport::NativeOverrideAction OnFanfare(snesport::NativeCall &call) const;
	// calls the next pickup Samus still lacks, returning to OnPickupReturn; false when none is left
	static bool CallNextPickup(snesport::NativeCall &call, snesport::CpuRegisters registers);
};
} // namespace schmidt

#endif // SCHMIDT_MODS_DEBUG_EQUIPMENT_H
