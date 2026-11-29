#include "options.h"
#include "scores.h"

void ResetOptionsAndHighScores(void)
{
    short index;

    number_of_players = 1;
    music_enabled = 1;
    control_layout = 0;
    maximum_player_speed = 14;
    for (index = 0; index < 5; index++) {
        high_scores[index] = default_high_scores[index];
    }
}
