#include "demomenu.h"

void RunAttractMode(void)
{
    long mode;

    mode = RunOpeningScreen();
    goto dispatch_menu;

show_options:
    RunOptionsScreen();
    mode = 1;

dispatch_menu:
    switch (RunTitleScreen(mode)) {
    case 1:
        StartGame();
        return;
    case 2:
        goto show_options;
    }
    if ((mode = RunIntroScreen()) != 0) {
        goto dispatch_menu;
    }
    if ((mode = PlayDemo()) != 0) {
        goto dispatch_menu;
    }
    if ((mode = ShowHighScoreScreen()) != 0) {
        goto dispatch_menu;
    }
}
