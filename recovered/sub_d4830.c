#include "demomenu.h"
#include "player_array.h"

void StartLevelExit(void)
{
    struct Player *player;

    player = PLAYER_ARRAY_AT(current_player);
    ring_count = 0;
    ResetSpriteSystem();
    player->sprite = (struct Sprite *)((unsigned long)sprite_pool
        + (unsigned long)SpawnSprite(player_sprite_template,
            player->integer_x, player->integer_y + 12, 0, 0)
            * sizeof(struct Sprite));
    StopAllSound();
    PlayEventSong(16);
    FadeToWhite();
    player->sprite->flags &= ~0x4000;
    SetPlayerAnimation(48, 2);
    player->velocity_x.value = 0x18000;
    player->velocity_y.value = -221184L;
    player->state.bytes.high = 6;
    player->sprite->render->layer |= 4;
    screen_shake_timer = 0;
}
