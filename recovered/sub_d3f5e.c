#include "gamemode.h"
#include "player_array.h"

unsigned char PlayBonusStage(short level)
{
    unsigned long points;
    unsigned char jackpot;

    jackpot = 0;
    if ((long)(points = (unsigned long)RunBonusStage((long)level)) < 0) {
        points = -points;
        PLAYER_ARRAY_AT(current_player)->jackpots++;
        jackpot = 1;
    }
    StopAllSound();
    NewLife((long)points);
    return jackpot;
}
