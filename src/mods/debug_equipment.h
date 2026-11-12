#ifndef SCHMIDTH_MODS_DEBUG_EQUIPMENT_H
#define SCHMIDTH_MODS_DEBUG_EQUIPMENT_H

#include <snesport/machine.h>

namespace schmidth {
// Gives Samus every item, beam and tank by writing the equipment words the item pickup PLMs
// write ($84:88F3 and the tank instructions after it).
class DebugEquipment final {
  public:
	static void Apply(snesport::Machine &machine);
};
} // namespace schmidth

#endif // SCHMIDTH_MODS_DEBUG_EQUIPMENT_H
