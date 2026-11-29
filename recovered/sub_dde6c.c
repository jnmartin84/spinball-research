#include "anim.h"
#include "player.h"

extern struct Flipper *flipper_templates[4];
extern short flipper_counts[4];
extern void *flipper_sprite_definitions[4];
extern struct Flipper *showdown_flipper_ptrs[4];
extern void *memcpy(void *destination, const void *source, unsigned long size);

void SpawnFlippers(void)
{
    short *level = &current_level;
    struct Flipper *control;
    struct Flipper *source;
    struct Sprite *sprite;
    short index;

    if (*level == 3) {
        control = flipper_controls;
        source = flipper_templates[*level];
        *control = *source;
        showdown_flipper_ptrs[0] = control++;
        showdown_flipper_ptrs[1] = control++;
        showdown_flipper_ptrs[2] = control++;
        showdown_flipper_ptrs[3] = control;
    }
    flipper_count = flipper_counts[*level];
    control = flipper_controls;
    source = flipper_templates[*level];
    for (index = 0; index < flipper_count; control++, index++) {
        memcpy(control, source++, sizeof(*control));
        sprite = (struct Sprite *)((unsigned long)sprite_pool
            + (unsigned long)SpawnSprite(flipper_sprite_definitions[*level],
                control->x, control->y, 0,
                control->flags)
                * sizeof(struct Sprite));
        control->sprite = sprite;
        sprite->limit_x = 0x30;
        sprite->limit_y = 0x38;
    }
}
