#include "bonus_score_count.h"

void TallyBonusPoints(long points)
{
    long step;
    long frame;
    long increment;

    step = 0;
    increment = points / 10;
    do {
        *(unsigned long *)&bonus_stage_score += (unsigned long)increment;
        PlaySong(47);
        frame = 0;
        do {
            WaitForFF0000();
            UpdateMessageDisplay();
            frame++;
        } while (frame < 6);
        GEMSStopAll();
        step++;
    } while (step < 10);
}
