#include "levelobj.h"

void SetLevelSpriteAnimation(struct Sprite *sprite, unsigned char animation,
               unsigned char delay)
{
    sprite->animation_index = animation;
    sprite->delay = delay;
    sprite->frame = 0;
    sprite->animation = (unsigned char *)((unsigned long)
        level_animations[current_level][animation] - 2UL);
    sprite->flags |= 0x80;
}
