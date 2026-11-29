#include "player.h"

void SetPlayerAnimation(unsigned char animation, unsigned char delay)
{
    struct Sprite *sprite = players[current_player].sprite;

    sprite->animation_index = animation;
    sprite->delay = delay;
    sprite->frame = 0;
    sprite->animation = (unsigned char *)((unsigned long)player_animations[animation] - 2UL);
    sprite->flags |= 0x80;
    if (sprite->local_2) {
        sprite_pool[sprite->local_2].flags |= 0x8000;
        sprite->local_2 = 0;
    }
}
