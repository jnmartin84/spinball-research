#include "player.h"

extern unsigned short animation_tick;
extern void InfiniteLoop(void);
extern long GetSpriteVariable(struct Sprite *sprite, unsigned short selector);
extern long RunAnimationCommand(struct Sprite *sprite, long initializing);
extern void UpdateSpriteFrame(struct Sprite *sprite);

void AdvanceSpriteAnimation(struct Sprite *sprite)
{
    long result;
    register struct Sprite *linked;

restart:
    if (sprite->flags & 0x870) {
        if (sprite->flags & 0x800) {
            InfiniteLoop();
        }
        if ((sprite->flags & 0x20) && !(sprite->flags & 2)) {
            return;
        }
        if (sprite->flags & 0x10) {
            if (!(short)GetSpriteVariable(sprite,
                                 *(unsigned short *)sprite->animation)) {
                return;
            }
            sprite->flags &= 0xFFEF;
        }
        if ((sprite->flags & 0x40)
            && (((sprite->state_flags & 1) ^ animation_tick) % 2UL == 0)) {
            return;
        }
    }
    if (sprite->frame--) {
        return;
    }
    sprite->unknown_32 = 0;
    sprite->unknown_34 = 0;
    result = 0;
    for (sprite->animation += 2;
         *(unsigned short *)sprite->animation & 0x8000;
         sprite->animation += 2) {
        result = RunAnimationCommand(sprite, 0);
        if (result) {
            break;
        }
    }
    if (result == 2) {
        return;
    }
    UpdateSpriteFrame(sprite);
    sprite->frame = sprite->delay - 1;
    if (!sprite->linked_sprite) {
        return;
    }
    for (;;) {
        linked = (struct Sprite *)((unsigned char *)&sprite_pool
                    + (short)(sprite->linked_sprite * sizeof(struct Sprite)));
        if (linked->flags & 0x8000) {
            linked->state_flags = linked->state_flags & 0xFFF7;
            sprite->linked_sprite = linked->linked_sprite;
            if (!linked->linked_sprite) {
                return;
            }
            linked->linked_sprite = 0;
        } else {
            linked->state_flags = linked->state_flags | 8;
            linked->frame = 0;
            sprite = linked;
            goto restart;
        }
    }
}
