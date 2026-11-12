cmake_minimum_required(VERSION 3.24)

project(schmidth LANGUAGES C CXX)

set(SCHMIDTH_SNESPORT_DIR "${CMAKE_CURRENT_SOURCE_DIR}/../../shared/snesport" CACHE PATH "snesport checkout")
set(SNESPORT_BUILD_TESTS OFF CACHE BOOL "" FORCE)
add_subdirectory("${SCHMIDTH_SNESPORT_DIR}" "${CMAKE_BINARY_DIR}/snesport" EXCLUDE_FROM_ALL)

find_package(SDL3 3.4 REQUIRED CONFIG)

add_executable(schmidth
	src/app/main.cpp
	src/config/config.cpp
	src/game/room_catalog.cpp
	src/game/room_names.cpp
	src/host/audio_output.cpp
	src/host/frame_capture.cpp
	src/host/input.cpp
	src/host/video_output.cpp
	src/mods/cutscene_skip.cpp
	src/mods/debug_equipment.cpp
	src/mods/fast_doors.cpp
	src/mods/room_warp.cpp
	src/mods/wide_rooms.cpp
	src/rom/lorom.cpp
	src/rom/lz.cpp
	src/rom/rom_image.cpp
	src/save/battery_save.cpp
	src/session/frame_pacer.cpp
	src/session/input_script.cpp
	src/session/session.cpp
	src/session/warp_scan.cpp
	src/ui/debug_menu.cpp
	src/widescreen/room_margins.cpp
	src/widescreen/view_width.cpp
)
target_compile_features(schmidth PRIVATE cxx_std_20)
target_include_directories(schmidth PRIVATE src)
target_link_libraries(schmidth PRIVATE snesport::snesport SDL3::SDL3)
