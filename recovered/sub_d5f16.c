#include "player.h"

struct SpriteArtDefinition {
    struct RenderDescription *description;
    short offset_x;
    short offset_y;
};

struct SpriteDefinition {
    struct SpriteArtDefinition *art;
    unsigned char *animation;
    unsigned char priority;
    unsigned char delay;
    unsigned short flags;
};

extern struct SpriteRenderObject sprite_render_objects[];
extern short FindFreeObjectSlot(short start);
extern void FollowParentSprite(struct Sprite *sprite);
extern void PlaceSprite(struct Sprite *sprite);
extern void InitRenderObject(struct SpriteRenderObject *object, short x, short y,
                     short layer, short priority, struct RenderDescription *description);
extern long RunAnimationCommand(struct Sprite *sprite, long initializing);
extern short GetAnimationFrame(struct Sprite *sprite);

long SpawnSprite(void *definition, short x, short y, short depth,
              unsigned long flags)
{
    long slot;
    unsigned long metadata;
    long result;
    short frame;
    struct Sprite *sprite;
    struct SpriteRenderObject *render;

    metadata = flags >> 16;
    flags &= 0xFFFF;
    if ((slot = FindFreeObjectSlot(!(flags & 0x400) ? 0 : flags & 0xFF)) < 0) {
        return slot;
    }
    sprite = (struct Sprite *)((unsigned char *)&sprite_pool
                 + (short)(slot * sizeof(struct Sprite)));
    sprite->animation = ((struct SpriteDefinition *)definition)->animation;
    sprite->delay = sprite->frame = ((struct SpriteDefinition *)definition)->delay;
    if (sprite->frame) {
        sprite->frame--;
    }
    sprite->parent_sprite = flags;
    sprite->flags = (((struct SpriteDefinition *)definition)->flags | flags) & 0x7F00;
    sprite->slot_index = slot;
    sprite->loop_count = 0;
    sprite->variable_base = 0;
    sprite->animation_index = 0;
    sprite->local_1 = 0;
    sprite->local_2 = 0;
    sprite->local_3 = 0;
    sprite->linked_sprite = 0;
    sprite->relative_x = 0;
    sprite->relative_y = 0;
    sprite->child_count = 0;
    sprite->priority_delta = 0;
    sprite->priority = ((struct SpriteDefinition *)definition)->priority;
    sprite->spawn_metadata = metadata;
    sprite->render_offset_x = ((struct SpriteDefinition *)definition)->art->offset_x;
    sprite->render_offset_y = ((struct SpriteDefinition *)definition)->art->offset_y;
    sprite->limit_x = 32;
    sprite->limit_y = 32;
    if (!(flags & 0x400)) {
        sprite->x = x;
        sprite->y = y;
        sprite->depth = depth;
    } else {
        sprite->relative_x = x;
        sprite->relative_y = y;
        ((struct Sprite *)((unsigned char *)&sprite_pool
            + (short)(sprite->parent_sprite * sizeof(struct Sprite))))
            ->child_count++;
        FollowParentSprite(sprite);
    }
    sprite->unknown_32 = 0;
    sprite->unknown_34 = 0;
    render = &sprite_render_objects[slot];
    sprite->render = render;
    InitRenderObject(render, 0, 0, sprite->priority, 0, ((struct SpriteDefinition *)definition)->art->description);
    if (!(sprite->flags & 0x800)) {
        result = 0;
        sprite->animation -= 2;
        for (sprite->animation += 2;
             *(unsigned short *)sprite->animation & 0x8000;
             sprite->animation += 2) {
            result = RunAnimationCommand(sprite, 1);
            if (result) {
                break;
            }
        }
        if (result == 2) {
            frame = 0x3FFF;
        } else {
            frame = GetAnimationFrame(sprite);
        }
    } else {
        frame = GetAnimationFrame(sprite);
    }
    PlaceSprite(sprite);
    if (sprite->flags & 2) {
        DrawRenderObjectFrame(render, frame);
    } else {
        render->frame = frame;
    }
    if (!(flags & 0x400)) {
        sprite->parent_sprite = 0;
    }
    sprite->state_flags |= 0x8000;
    return slot;
}
