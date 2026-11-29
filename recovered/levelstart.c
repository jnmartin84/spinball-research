#include "lvlstart.h"
#include "player_array.h"

void LevelStart(void)
{
    char text[60];
    short remaining;

    sprintf(text, player_start_format, (long)current_player + 1);
    ShowMessage(6, 1, 0, 60, 0, text);
    ShowMessage(7, 2, 5, 40, 4,
        *(const char **)((unsigned char *)&level_names
                        + (short)(current_level * sizeof(char *))));
    remaining = total_emeralds[current_level]
                - (signed char)PLAYER_ARRAY_AT(current_player)->emerald_count;
    sprintf(text, emeralds_needed_format, (long)remaining,
            remaining != 1 ? plural_suffix : empty_suffix);
    ShowMessage(6, 0, 1, 0, 1, remaining ? text : boss_room_open_text);
}
