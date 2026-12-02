cmake_minimum_required(VERSION 3.20)
project(DragonBallZLegacyofGokuIIRecomp VERSION 0.0.7 LANGUAGES C CXX)
set(GBARECOMP_ROOT "${CMAKE_CURRENT_SOURCE_DIR}/gbarecomp" CACHE PATH "Shared engine")
include("${GBARECOMP_ROOT}/cmake/GbaGame.cmake")
gbarecomp_add_game(DragonBallZLegacyofGokuIIRecomp
    CONFIG game.toml DEBUG_PORT 19888 WINDOW_TITLE "DragonBallZLegacyofGokuIIRecomp"
    BOXART recomp/launcher/boxart.tga
    SOURCES src/main.cpp
        src/legacy2_extended_view.cpp
        src/mods/legacy2_adaptive_view_plugin.cpp)
