#include "levelobj.h"

void SetLevelSpriteAnimation(struct Sprite *sprite, unsigned char animation,
               unsigned char delay);

#define SELECTED_PLAYER ((struct Player *)((unsigned char *)&players + \
    (short)(current_player * sizeof(struct Player))))

/* Q16 construction and displacement arithmetic preserve modulo32 results. */
void CloseShowdownLiftGate(struct LevelObject *object)
{
    struct Player *player = SELECTED_PLAYER;

    if (object->state_0b == 1) {
        if ((long)(((unsigned long)(long)object->x << 16) + 0xf50000UL) < player->current_x.value ||
            (long)(((unsigned long)(long)object->x << 16) - 0xf50000UL) > player->current_x.value ||
            (long)(((unsigned long)(long)object->y << 16) + 0xe60000UL) < player->current_y.value ||
            (long)(((unsigned long)(long)object->y << 16) - 0x1050000UL) > player->current_y.value) {
            SetLevelSpriteAnimation(object->sprite, 9, 3);
            object->state_0b = 0;
        }
    }
}
