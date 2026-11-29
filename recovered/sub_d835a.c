#include "render.h"

extern unsigned short vblank_flags;
extern struct SpriteRenderObject sprite_render_objects[];
extern void InitSpriteAllocators(void);

void ReinitSpriteAllocators(void)
{
    register struct SpriteRenderObject *object;
    register unsigned char *node;
    unsigned short node_index;
    unsigned short object_index;
    unsigned short *flags = &vblank_flags;
    unsigned short saved_flags = *flags;

    *flags = 0;
    InitSpriteAllocators();
    object = sprite_render_objects;
    object_index = 0;
    do {
        object->group_index = 255;
        object->next = 0;
        object->previous = 0;
        node_index = 0;
        node = &object->nodes[(unsigned long)node_index];
        do {
            *node = 255;
            node++;
            node_index++;
        } while (node_index < 20);
        object++;
        object_index++;
    } while (object_index < 256);
    *flags = saved_flags;
}
