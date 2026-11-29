#include "launch.h"
#include "player_array.h"

void UpdateLevelEntry(void)
{
    struct Player *player;

    if (sequence_step < 0) {
        switch (sequence_step) {
        case -2:
            ShowMessage(7, 2, 5, 60, 2, launching_extra_message);
            player_timer = 60;
            sequence_step++;
            break;
        case -1:
            if (player_timer <= 0) {
                sequence_step = 0;
            }
            break;
        }
        UpdateMessageDisplay();
    } else {
        player = PLAYER_ARRAY_AT(current_player);
        /* ADD.L wraps the stored 32-bit velocity. */
        *(unsigned long *)&player->velocity_y.value += 0x3838UL;
        player_gravity = 0;
        switch (current_level) {
        case 0:
            switch (sequence_step) {
            case 0:
                if (player->predicted_y.parts.integer < 2008) {
                    player->state.bytes.high = 4;
                    sequence_step++;
                    SpawnSprite(launch_sprite_description, player->integer_x,
                              2008, 0, 0);
                }
                break;
            case 1:
                if (player->collision) {
                    SetPlayerAnimation(52, 6);
                    player->state.bytes.high = 2;
                    player->velocity_x.value = 0;
                    player->velocity_y.value = 0;
                    LevelStart();
                    sequence_step++;
                }
                break;
            case 2:
                player->velocity_y.value = 0;
                if (!player->sprite->animation_index) {
                    SetPlayerStanding();
                    goto start_multiball;
                }
                break;
            }
            break;
        case 1:
        case 2:
        case 3:
            switch (sequence_step) {
            case 0:
                LevelStart();
                player->velocity_y.value = 0;
                player_timer = 80;
                sequence_step++;
                break;
            case 1:
                player->velocity_y.value = 0;
                if (player_timer <= 0) {
                    player->velocity_y.value = -434432L;
                    SetPlayerAnimation(50, 1);
                    player->sprite->render->layer |= 4;
                    PlaySong(46);
                    sequence_step++;
                }
                break;
            case 2:
                if (player->velocity_y.value >= 0) {
                    SetPlayerAnimation(51, 3);
                    player->sprite->render->layer &= ~4;
                    sequence_step++;
                }
                break;
            case 3:
                if (player->integer_y >= spawn_points[current_level].y) {
                    SetPlayerAirborne();
                    /* Both multiball starts share this store. */
start_multiball:
                    game_mode = 2;
                }
                break;
            }
            break;
        }
        UpdateGameplayFrame();
    }
}
