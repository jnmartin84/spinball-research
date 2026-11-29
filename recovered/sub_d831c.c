#include "render.h"
#include "palettes.h"

extern unsigned short vblank_flags;
extern struct SpriteRenderObject sprite_render_objects[];
extern unsigned short command_count_a;
extern unsigned short command_count_b;
extern void InitSpriteAllocators(void);
extern void ClearSpritePool(void);

void ResetSpriteSystem(void)
{
    unsigned short *flags = &vblank_flags;
    unsigned short saved_flags = *flags;

    *flags = 0;
    InitSpriteAllocators();
    ClearRAMBlock(sprite_render_objects, 0x1600);
    command_count_b = 0;
    command_count_a = 0;
    ClearSpritePool();
    *flags = saved_flags;
}
