#include "levelobj.h"

extern short collapse_frame;
extern short collapse_object_cursor;
extern short collapse_debris_count;
extern unsigned char skip_cell_visibility;
extern struct LevelObject showdown_block_pairs[32];
void StartCameraPan(short x, short y, short frames);
void DeleteObjectSprite(struct LevelObject *object);

#define SELECTED_PLAYER ((struct Player *)((unsigned char *)&players + \
    (short)(current_player * sizeof(struct Player))))

void StartShowdownCollapse(void)
{
    short index;
    struct Sprite *sprite;
    struct LevelObject *object;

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
    object = showdown_block_pairs;
    index = 0;
    do {
        DeleteObjectSprite(object++);
        index++;
    } while (index < 32);
    StartCameraPan(896, 184, 200);
    skip_cell_visibility = 1;
}
