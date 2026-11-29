#include "player.h"

extern short collapse_frame;
extern short collapse_object_cursor;
extern short collapse_debris_count;
extern unsigned char skip_cell_visibility;
void StartCameraPan(short x, short y, short frames);

#define SELECTED_PLAYER ((struct Player *)((unsigned char *)&players + \
    (short)(current_player * sizeof(struct Player))))

void StartToxicCavesCollapse(void)
{
    short index;
    struct Sprite *sprite;

    collapse_frame = 0;
    collapse_object_cursor = 0;
    collapse_debris_count = 0;
    sprite = sprite_pool;
    index = 0;
    do {
        if (SELECTED_PLAYER->sprite != sprite) {
            sprite->frame = 0;
            sprite->delay = 0;
            if (sprite->state_flags & 0x2000) {
                sprite->state_flags |= 0x8000;
            }
        }
        index++;
        sprite++;
    } while (index < 256);
    StartCameraPan(160, 184, 200);
    skip_cell_visibility = 1;
}
