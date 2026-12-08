#ifndef SCHMIDT_MODS_WIDE_ROOM_LOADER_H
#define SCHMIDT_MODS_WIDE_ROOM_LOADER_H

#include "mods/wide_room_plans.h"

#include <snesport/native_overrides.h>

#include <cstdint>
#include <string_view>

namespace schmidt {
// Hands the game a widened room where its code reads the room (docs/mods.md, wide rooms): the
// width, level data and scroll table as the room loads, PLM, door cap and enemy x, scroll PLM
// lists, positions code carries, the door's screen and code on the way in, and a load station's
// positions.
class WideRoomLoader final {
  public:
	static constexpr std::string_view kScope = "wide-rooms";

	explicit WideRoomLoader(const WideRoomPlans &plans) : _plans(plans) {
	}

	void Register(snesport::NativeOverrideRegistry &registry);

  private:
	// an enemy initialisation's start x and y tables, indexed by Y
	struct StartTables final {
		std::uint32_t X;
		std::uint32_t Y;
	};

	const WideRoomPlans &_plans;

	// the plan of the room in RoomPointer, or none when it is native
	const WideRoomPlan::Room *Current(const snesport::NativeCall &call) const;
	// the same for the room a door or load station is entering, before its header loads
	const WideRoomPlan::Room *Entering(const snesport::NativeCall &call) const;
	void Add(snesport::NativeOverrideRegistry &registry, std::uint32_t address, std::string_view name,
			 snesport::NativeOverrideAction (WideRoomLoader::*handler)(snesport::NativeCall &) const);

	snesport::NativeOverrideAction OnRoomWidth(snesport::NativeCall &call) const;
	snesport::NativeOverrideAction OnDecompress(snesport::NativeCall &call) const;
	snesport::NativeOverrideAction OnScrolls(snesport::NativeCall &call, std::uint32_t copied) const;
	snesport::NativeOverrideAction OnBlockX(snesport::NativeCall &call, std::uint32_t yField) const;
	snesport::NativeOverrideAction OnEnemyX(snesport::NativeCall &call) const;
	snesport::NativeOverrideAction OnHardcodedPlmX(snesport::NativeCall &call) const;
	snesport::NativeOverrideAction OnStartTableX(snesport::NativeCall &call, StartTables tables) const;
	snesport::NativeOverrideAction OnEnemyBg2Transfer(snesport::NativeCall &call) const;
	snesport::NativeOverrideAction OnScrollList(snesport::NativeCall &call, std::uint32_t done) const;
	snesport::NativeOverrideAction OnDoorScreen(snesport::NativeCall &call) const;
	snesport::NativeOverrideAction OnDoorCode(snesport::NativeCall &call) const;
	snesport::NativeOverrideAction OnLoadStation(snesport::NativeCall &call) const;
};
} // namespace schmidt

#endif // SCHMIDT_MODS_WIDE_ROOM_LOADER_H
