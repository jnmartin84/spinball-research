#include "player.h"
#include "sound.h"

extern unsigned short animation_opcode;
extern unsigned short animation_operand_mode;
extern unsigned short animation_operand;
extern unsigned short animation_tick;
extern unsigned char *animation_operand_address;
extern short GetAnimationOperand(struct Sprite *sprite);
extern long RandomBelow(short limit);
extern void SetSpriteVariable(struct Sprite *sprite, unsigned short selector,
                      short value);
extern void AdjustSpritePriority(struct Sprite *sprite, signed char priority_delta);
extern void FollowAndPlaceSprite(struct Sprite *sprite);
extern unsigned char SpriteInClipWindow(struct Sprite *sprite);
extern void InfiniteLoop(void);

long RunAnimationCommand(register struct Sprite *sprite, long initializing)
{
    unsigned short value;
    unsigned short count;
    unsigned short flags;
    short y;
    register unsigned char **target = &animation_operand_address;
    register void (*update_position)(struct Sprite *) = FollowAndPlaceSprite;
    unsigned char (*is_visible)(struct Sprite *) = SpriteInClipWindow;

    animation_opcode = (*(unsigned short *)sprite->animation & 0x1F00) >> 8;
    if (animation_opcode == 13) {
        return 1;
    }
    value = GetAnimationOperand(sprite);
    switch (animation_opcode) {
    case 0:
        if (initializing) {
            InfiniteLoop();
        }
        sprite->flags |= 0x8000;
        /* Fall through: terminate animation after marking the sprite retired. */
    case 1:
        sprite->frame = 0;
        sprite->delay = 0;
        return 2;
    case 2:
        break;
    case 3:
        sprite->animation = *target - 2;
        break;
    case 4:
        if (++sprite->loop_count < animation_operand) {
            sprite->animation = *target - 2;
        } else {
            sprite->loop_count = 0;
        }
        break;
    case 6:
        sprite->animation += 2;
        count = *(unsigned short *)sprite->animation + 1;
        if (value && value <= count) {
            sprite->animation += value * 4 - 2;
            sprite->animation = *(unsigned char **)sprite->animation - 2;
        } else {
            sprite->animation += count * 4;
        }
        break;
    case 7:
        sprite->frame = value - 1;
        return 2;
    case 8:
        sprite->frame = (unsigned short)RandomBelow((short)value);
        return 2;
    case 9:
        sprite->flags |= 0x20;
        sprite->frame = 0;
        if (!(sprite->flags & 2)) {
            return 2;
        }
        break;
    case 11:
        sprite->delay = value;
        break;
    case 12:
        flags = animation_operand == 1 ? 0x400 : 0;
        sprite->animation += 2;
        value = *(*(unsigned short **)&sprite->animation)++;
        y = *(short *)sprite->animation;
        if (flags != 0x400) {
            flags = SpawnSprite(*target, sprite->x + value, sprite->y + y,
                             sprite->depth, (unsigned long)flags + sprite->slot_index);
        } else {
            flags = SpawnSprite(*target, value, y, 0,
                             (unsigned long)flags + sprite->slot_index
                             + (sprite->flags & 0x4000));
        }
        if (flags != 0xFFFF) {
            (sprite = (struct Sprite *)((unsigned char *)&sprite_pool
                          + (short)(flags * sizeof(struct Sprite))))->flags |= 0x40;
            sprite->state_flags |= animation_tick & 1;
        }
        break;
    case 14:
        SetSpriteVariable(sprite, value, 0);
        break;
    case 15:
        if (!animation_operand_mode) {
            sprite->animation += 2;
        }
        count = *(unsigned short *)sprite->animation;
        SetSpriteVariable(sprite, value, count);
        break;
    case 17:
        PlaySong(value & 0xFF);
        break;
    case 16:
        ((void (*)(struct Sprite *))*target)(sprite);
        break;
    case 19:
        AdjustSpritePriority(sprite, value);
        break;
    case 20:
        sprite->depth = value;
        sprite->render->priority = value;
        break;
    case 21:
        GEMSStopSong(value & 0xFF);
        break;
    case 32:
        sprite->x += value;
update_movement:
        if (is_visible(sprite)) {
            value = sprite->flags & 1;
            update_position(sprite);
            sprite->flags = (sprite->flags & 0xFFFE) | value;
        }
        break;
    case 33:
        sprite->y += value;
        goto update_movement;
    case 37:
        sprite->x = value;
        goto update_movement;
    case 38:
        sprite->y = value;
        goto update_movement;
    default:
        InfiniteLoop();
        break;
    }
    return 0;
}
