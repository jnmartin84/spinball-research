#include "player.h"

extern unsigned short animation_opcode;
extern unsigned short animation_operand_mode;
extern unsigned short animation_operand;
extern unsigned char *animation_operand_address;
extern long GetSpriteVariable(struct Sprite *sprite, unsigned short selector);

short GetAnimationOperand(struct Sprite *sprite)
{
    unsigned short value;
    unsigned short type;
    unsigned char *bytes;
    unsigned char **address = &animation_operand_address;
    unsigned short *operand = &animation_operand;
    unsigned short *mode = &animation_operand_mode;

    *operand = *(unsigned short *)sprite->animation & 0xFF;
    *mode = *(unsigned short *)sprite->animation & 0x6000;
    if (animation_opcode == 31) {
        animation_opcode = *operand;
        sprite->animation += 2;
        *operand = *(unsigned short *)sprite->animation;
        if (!*mode) {
            return *operand;
        }
    } else if (!*mode) {
        if (*operand < 128) {
            return *operand;
        }
        return *operand | 0xFF00;
    }
    value = GetSpriteVariable(sprite, *operand);
    if (*mode != 0x2000) {
        sprite->animation += 2;
        *address = (unsigned char *)(*(unsigned long *)sprite->animation
                                     & 0x0FFFFFFF);
        /* This operand advances the stored animation stream by one word. */
        type = *(*(unsigned short **)&sprite->animation)++;
        if (*mode != 0x4000) {
            switch (type & 0xF000) {
            case 0:
            default:
                bytes = *address;
                bytes += value;
                goto read_byte;
            case 0x1000:
                bytes = *address;
                bytes += value * 2;
                goto read_byte;
            case 0x2000:
                bytes = *address;
                bytes += value * 2 + 1;
read_byte:
                value = *bytes;
                if (value >= 128) {
                    value |= 0xFF00;
                }
                break;
            case 0x4000:
                *address += value * 2;
                value = *(unsigned short *)*address;
                break;
            case 0x5000:
                *address += value * 4;
                value = *(unsigned short *)*address;
                break;
            case 0x6000:
                *address += value * 4 + 2;
                value = *(unsigned short *)*address;
                break;
            }
        }
    }
    return value;
}
