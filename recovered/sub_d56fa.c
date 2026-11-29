#include "player.h"

extern void DrawRenderObjectFrame(struct SpriteRenderObject *object, unsigned short frame);

void RedrawActiveSprites(void)
{
    long index = 0;
    struct Sprite *sprite = sprite_pool;

    do {
        if ((sprite->state_flags & 0x8000) ||
            (!(sprite->state_flags & 0x8000) &&
             (sprite->state_flags & 0x2000))) {
            DrawRenderObjectFrame(sprite->render, sprite->render->frame);
        }
        sprite++;
        index++;
    }
    while (index < 256);
}
