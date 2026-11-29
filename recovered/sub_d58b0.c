#include "player.h"

extern struct SpriteRenderObject sprite_render_objects[];
extern short GetAnimationFrame(struct Sprite *sprite);

void UpdateSpriteFrame(struct Sprite *sprite)
{
    unsigned short frame;
    struct SpriteRenderObject *render;

    sprite->flags &= 0xFF7F;
    frame = GetAnimationFrame(sprite);
    render = &sprite_render_objects[sprite->slot_index];
    if (sprite->flags & 3) {
        if (frame == render->frame) {
            return;
        }
        DrawRenderObjectFrame(render, frame);
    } else {
        ReleaseRenderTiles(render);
        render->frame = frame;
    }
    sprite->flags |= 8;
}
