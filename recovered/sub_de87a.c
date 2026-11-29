#include "player.h"

extern void AppendRightAlignedNumber(char *destination, long value, short margin);
extern long last_displayed_score;

void FormatPlayerScoreLine(char *text)
{
    struct Player *player = (struct Player *)((unsigned char *)players
        + (short)(current_player * sizeof(struct Player)));

    text[0] = 'P';
    text[1] = (unsigned char)current_player + '1';
    text[2] = ' ';
    text[3] = '@';
    text[4] = player->lives + '0';
    text[5] = '\0';
    AppendRightAlignedNumber(text, player->score, 4);
    last_displayed_score = player->score;
}
