#include "anim.h"

void SetFlipperAnimation(struct Flipper *flipper, long animation_index)
{
    struct Sprite *sprite = flipper->sprite;

    sprite->animation_index = animation_index;
    sprite->delay = 2;
    sprite->frame = 0;
    sprite->animation =
        (unsigned char *)((unsigned long)animation_tables[current_level]
            [(unsigned char)animation_index] - 2UL);
    sprite->flags |= 0x80;
}
