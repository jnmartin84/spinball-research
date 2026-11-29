#include "lvlinit.h"

void StartGame(void)
{
    short index;
    short level;
    struct Player *player;

    ClearRAMBlock(player = players, 152);
    level = 0;
    if (hidden_mode_enabled && !demo_playing) {
        WaitForFF0000();
        switch (raw_controller_input & 0x70) {
        case 0x40:
            level = 1;
            break;
        case 0x10:
            level = 2;
            break;
        case 0x20:
            level = 3;
            break;
        }
    }
    index = 0;
    while ((signed char)index < (signed char)number_of_players) {
        player->lives = 3;
        player->level = level;
        index++;
        player++;
    }
    current_player = 0;
    InitLevel();
}
