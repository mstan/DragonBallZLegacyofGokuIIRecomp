#include "game_entry.h"
#include "legacy2_extended_view.h"

namespace {
void configure_game(gbarecomp::RunOptions& opts, bool mobile) {
    (void)mobile;
    opts.builtin_game_name = "Dragon Ball Z: The Legacy of Goku II";
    opts.builtin_rom_sha1 = "18e0715dec419f3501c301511530d2edcd590f8b";
    opts.builtin_rom_crc32 = 0x204142E1u;
    opts.mod_game_id = "dragon-ball-z-legacy-of-goku-ii-us";
    opts.mod_owns_adaptive_view = true;
    opts.max_view_width = 480;
    opts.max_resize_view_width = 480;
    opts.resize_driven_view = true;
    opts.extended_view_init = &legacy2::install_extended_view;
    opts.launcher_expose_widescreen = false;
    opts.launcher_expose_adaptive_view = false;
    opts.launcher_region = "USA";
    opts.launcher_game_version = GBARECOMP_GAME_VERSION;
    opts.launcher_game_config = "game.toml";
}
}  // namespace

namespace gbarecomp {
GameEntry game_entry() {
    return {configure_game, nullptr};
}
}  // namespace gbarecomp
