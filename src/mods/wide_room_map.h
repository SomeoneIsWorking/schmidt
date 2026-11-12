#ifndef SCHMIDT_MODS_WIDE_ROOM_MAP_H
#define SCHMIDT_MODS_WIDE_ROOM_MAP_H

#include <snesport/native_overrides.h>

#include <cstdint>
#include <map>
#include <string_view>
#include <vector>

namespace schmidt {
// The map keeps a widened room at its original size: where the game turns Samus's screen
// column into a map column (the minimap, the pause map's Samus icon and scrolling), both halves
// of a widened screen count as the one map tile they came from.
class WideRoomMap final {
  public:
	// the original screen column of each column of a widened room, by room header
	using Columns = std::map<std::uint16_t, std::vector<std::uint8_t>>;

	static constexpr std::string_view kScope = "wide-rooms";

	explicit WideRoomMap(Columns columns) : _columns(std::move(columns)) {
	}

	void Register(snesport::NativeOverrideRegistry &registry);

  private:
	Columns _columns;

	snesport::NativeOverrideAction OnScreenColumn(snesport::NativeCall &call) const;
};
} // namespace schmidt

#endif // SCHMIDT_MODS_WIDE_ROOM_MAP_H
