// The About tab: what this is, who made it, and the credits, with links to the author's GitHub
// and the project page. Its two entries are fixed one-value lists (the menu needs an option to
// hang a heading and a button on); nothing on it changes the game.
#include <string>

#include "SDL.h"

#include "recompui/config.h"

#include "wa_config.h"

namespace {
    const std::string about_id = "about";
    const char* const author_url = "https://github.com/wootbeer";
    const char* const project_url = "https://github.com/wootbeer/warecomp";
}

void wa::config::add_about_tab(const std::string& version) {
    recomp::config::Config& about = recompui::config::create_config_tab("About", about_id, false);

    about.add_enum_option(
        "about_port",
        "Worms Armageddon Recompiled",
        "A native port of the N64 game, made by statically recompiling it with N64Recomp. "
        "You need your own copy of the game: no game data is included."
        "<br/><br/>"
        "Unofficial, and not affiliated with or endorsed by the game's rights holders. "
        "Worms Armageddon is © 1999 Team17 and Infogrames.",
        { {0u, "version", "Version " + version} },
        0u
    );
    recompui::config::add_option_heading(about_id, "about_port", "About",
        "An unofficial PC and Android port of Worms Armageddon (1999, N64), by wootbeer.");
    recompui::config::add_option_button("about_port", "wootbeer on GitHub", []() {
        SDL_OpenURL(author_url);
    });

    about.add_enum_option(
        "about_credits",
        "Credits",
        "<b>N64Recomp</b> and <b>N64ModernRuntime</b> by Mr-Wiseguy and contributors, which this port "
        "is built with. <b>RT64</b> by Dario and contributors, the renderer. <b>RecompFrontend</b> by "
        "the N64Recomp contributors, the launcher, menus and input."
        "<br/><br/>"
        "Also SDL2, RmlUi, FreeType, lunasvg, SDL_GameControllerDB, the Exo 2, Noto Emoji and "
        "PromptFont fonts, and descore's touch controls (Android). spimdisasm, rabbitizer and "
        "n64sym's signatures helped map the game's code. Their license notices come with the "
        "download.",
        { {0u, "thanks", "Thanks to everyone above"} },
        0u
    );
    recompui::config::add_option_heading(about_id, "about_credits", "Credits",
        "Built on the work of the N64Recomp, RT64 and RecompFrontend projects. Select Credits for the full list.");
    recompui::config::add_option_button("about_credits", "Project page", []() {
        SDL_OpenURL(project_url);
    });
}
