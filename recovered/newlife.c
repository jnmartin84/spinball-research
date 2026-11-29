#include "player.h"
#include "sound.h"

extern long game_mode;
extern signed char score_multiplier;
extern signed char lava_right_multiplier;
extern const char extra_ball_message[];
extern long ShowMessage(long kind, long mode, long effect, short hold_frames,
                      long end_effect, const char *text);

void NewLife(long points)
{
    unsigned long award;
    struct Player *player;
    register short multiplier;
    long previous_score;

    award = (unsigned long)points;
    for (;;) {
        if (award == 0) {
            break;
        }
        player = (struct Player *)((unsigned char *)&players
            + (short)(current_player * sizeof(struct Player)));
        if (game_mode == 2) {
            multiplier = score_multiplier;
            if (current_level == 1 && player->integer_x > 0x300) {
                multiplier = lava_right_multiplier;
            }
            if (multiplier > 1) {
                award *= (unsigned long)multiplier;
            }
        }
        previous_score = player->score;
        *(unsigned long *)&player->score += award;
        if ((signed char)player->lives < 9
            && player->score / 20000000L > previous_score / 20000000L) {
            player->lives++;
            player->extra_balls++;
            if (game_mode == 2) {
                ShowMessage(7, 0, 3, 60, 6, extra_ball_message);
                PlayEventSong(0x17);
                PlaySong(0x28);
            }
        }
        break;
    }
}
