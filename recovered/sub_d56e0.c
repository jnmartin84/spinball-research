#include "player.h"

void ClearSpritePool(void)
{
    long index = 0;
    unsigned short *state = &sprite_pool[0].state_flags;

    do {
        *state = 0;
        state = (unsigned short *)((unsigned long)state
                                  + sizeof(struct Sprite));
        index++;
    }
    while (index < 256);
}
