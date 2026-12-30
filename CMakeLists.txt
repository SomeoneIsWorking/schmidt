cmake_minimum_required(VERSION 3.24)

project(schmidt LANGUAGES C CXX)

set(SCHMIDT_SNESPORT_DIR "${CMAKE_CURRENT_SOURCE_DIR}/../../shared/snesport" CACHE PATH "snesport checkout")
set(SNESPORT_BUILD_TESTS OFF CACHE BOOL "" FORCE)
add_subdirectory("${SCHMIDT_SNESPORT_DIR}" "${CMAKE_BINARY_DIR}/snesport" EXCLUDE_FROM_ALL)

find_package(SDL3 3.4 REQUIRED CONFIG)

add_executable(schmidt
	src/app/main.cpp
	src/config/config.cpp
	src/game/guest_decompression.cpp
	src/game/hud_layout.cpp
	src/game/level_tile.cpp
	src/game/room_catalog.cpp
	src/game/map_doors.cpp
	src/game/room_doors.cpp
	src/game/room_states.cpp
	src/game/room_names.cpp
	src/host/audio_output.cpp
	src/host/frame_capture.cpp
	src/host/input.cpp
	src/host/video_output.cpp
	src/mods/cutscene_skip.cpp
	src/mods/debug_equipment.cpp
	src/mods/door_view.cpp
	src/mods/fast_doors.cpp
	src/mods/fast_elevators.cpp
	src/mods/fast_items.cpp
	src/mods/fast_save.cpp
	src/mods/modern_controls.cpp
	src/mods/option_mode.cpp
	src/mods/pause_screen.cpp
	src/mods/room_warp.cpp
	src/mods/wide_room_code.cpp
	src/mods/wide_room_design.cpp
	src/mods/wide_room_bounds.cpp
	src/mods/wide_room_loader.cpp
	src/mods/wide_room_map.cpp
	src/mods/wide_room_plans.cpp
	src/mods/wide_rooms.cpp
	src/rom/lorom.cpp
	src/rom/lz.cpp
	src/rom/rom_image.cpp
	src/save/autosave.cpp
	src/save/battery_save.cpp
	src/save/player_settings.cpp
	src/session/background_scan.cpp
	src/session/bug_report.cpp
	src/session/input_script.cpp
	src/session/last_seconds.cpp
	src/session/frame_pacer.cpp
	src/session/options_screen.cpp
	src/session/session.cpp
	src/session/warp_scan.cpp
	src/ui/bug_report_form.cpp
	src/ui/continue_prompt.cpp
	src/ui/debug_menu.cpp
	src/ui/hud_overlay.cpp
	src/ui/map_marks.cpp
	src/ui/menu_art.cpp
	src/ui/options_menu.cpp
	src/ui/options_page.cpp
	src/ui/pad_glyphs.cpp
	src/widescreen/hidden_fill.cpp
	src/widescreen/margin_enemies.cpp
	src/widescreen/next_room_camera.cpp
	src/widescreen/next_room_worker.cpp
	src/widescreen/next_rooms.cpp
	src/widescreen/room_margins.cpp
	src/widescreen/room_picture.cpp
	src/widescreen/room_reach.cpp
	src/widescreen/room_rock.cpp
	src/widescreen/room_backdrop.cpp
	src/widescreen/view_place.cpp
	src/widescreen/view_width.cpp
	src/widescreen/wide_picture.cpp
)
target_compile_features(schmidt PRIVATE cxx_std_20)
set(SCHMIDT_GENERATED_DIR "${CMAKE_BINARY_DIR}/generated")
if(NOT EXISTS "${SCHMIDT_GENERATED_DIR}/game/guest_labels.h")
	message(FATAL_ERROR "game/guest_labels.h is not generated: build with tools/build.py")
endif()
target_include_directories(schmidt PRIVATE src "${SCHMIDT_GENERATED_DIR}")
file(GLOB SCHMIDT_ROOM_DESIGNS CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/src/mods/wide_room_designs/*.txt")
# the design list, rewritten only when a design is added or removed, so a removal re-embeds too
file(CONFIGURE OUTPUT "${SCHMIDT_GENERATED_DIR}/mods/wide_room_designs.list" CONTENT "${SCHMIDT_ROOM_DESIGNS}\n")
add_custom_command(
	OUTPUT "${SCHMIDT_GENERATED_DIR}/mods/wide_room_designs.inc"
	COMMAND "${CMAKE_COMMAND}" "-DDIR=${CMAKE_CURRENT_SOURCE_DIR}/src/mods/wide_room_designs"
		"-DOUT=${SCHMIDT_GENERATED_DIR}/mods/wide_room_designs.inc" -P "${CMAKE_CURRENT_SOURCE_DIR}/cmake/embed_designs.cmake"
	DEPENDS ${SCHMIDT_ROOM_DESIGNS} "${SCHMIDT_GENERATED_DIR}/mods/wide_room_designs.list"
		"${CMAKE_CURRENT_SOURCE_DIR}/cmake/embed_designs.cmake"
	COMMENT "Embedding the wide room designs")
target_sources(schmidt PRIVATE "${SCHMIDT_GENERATED_DIR}/mods/wide_room_designs.inc")
target_link_libraries(schmidt PRIVATE snesport::snesport SDL3::SDL3)
