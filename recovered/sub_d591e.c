#include "player.h"

extern struct SpriteRenderObject sprite_render_objects[];
extern long GetSpriteVariable(struct Sprite *sprite, unsigned short selector);

short GetAnimationFrame(struct Sprite *sprite)
{
    short frame;
    unsigned short command;
    unsigned short *frames;

    if (sprite->flags & 0x800) {
        frame = (unsigned long)sprite->animation;
    } else {
        command = *(unsigned short *)sprite->animation;
        if (*(unsigned short *)sprite->animation & 0x8000) {
            if ((*(unsigned short *)sprite->animation & 0x1F00) == 0xD00) {
                sprite->animation += 2;
                if ((command & 0x6000) == 0x4000) {
                    frame = *(short *)sprite->animation;
                    frame += GetSpriteVariable(sprite, command);
                } else {
                    frames = *(unsigned short **)sprite->animation;
                    sprite->animation += 2;
                    frames += (unsigned short)GetSpriteVariable(sprite, command);
                    frame = *frames;
                }
            } else {
                frame = sprite_render_objects[sprite->slot_index].frame;
            }
        } else {
            frame = *(short *)sprite->animation;
        }
    }
    if (frame == 0x3FFF) {
        return frame;
    }
    if (!(frame & 0x4000) ^ !(sprite->flags & 0x4000)) {
        return (frame & 0xBFFF) | 0x8000;
    }
    return frame & 0x3FFF;
}
