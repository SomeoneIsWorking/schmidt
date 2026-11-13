#ifndef SCHMIDT_MODS_DEBUG_EQUIPMENT_H
#define SCHMIDT_MODS_DEBUG_EQUIPMENT_H

#include <snesport/machine.h>

namespace schmidt {
// Gives Samus every item, beam, tank and expansion by writing the words the item pickup PLMs
// write ($84:88F3 and the tank instructions after it), with their HUD icons.
class DebugEquipment final {
  public:
	static void Apply(snesport::Machine &machine);
};
} // namespace schmidt

#endif // SCHMIDT_MODS_DEBUG_EQUIPMENT_H
