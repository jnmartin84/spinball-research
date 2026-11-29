#include "player.h"

extern struct SpriteRenderObject sprite_render_objects[];
extern void FreeRenderObject(struct SpriteRenderObject *object);

void FreeSprite(struct Sprite *sprite)
{
    struct Sprite *linked;

    if ((sprite->state_flags & 8) || sprite->child_count) {
        return;
    }
    if (sprite->linked_sprite) {
        linked = (struct Sprite *)((unsigned char *)&sprite_pool
            + (short)(sprite->linked_sprite * sizeof(struct Sprite)));
        linked->state_flags &= 0xfff7;
        linked->flags |= 0x8000;
    }
    if (sprite->flags & 0x400) {
        ((struct Sprite *)((unsigned char *)&sprite_pool
            + (short)(sprite->parent_sprite * sizeof(struct Sprite))))->child_count--;
    }
    FreeRenderObject(&sprite_render_objects[sprite->slot_index]);
    sprite->flags = 0;
    sprite->state_flags = 0;
    sprite->parent_sprite = 0;
    sprite->linked_sprite = 0;
}
