#include "objlife.h"
#include "lvlinit.h"
#include "player_array.h"

extern volatile short controller_buttons;

/* Q16 construction and displacement arithmetic preserve modulo32 results. */
void UpdateShowdownGateLift(struct LevelObject *object)
{
    struct Player *player = PLAYER_ARRAY_AT(current_player);

    if (!object->state_0c--) {
        object->state_0c = 1;
        if (object->y < 500) {
            object->sprite->x += (signed char)object->state_0a;
        }
        if ((long)object->sprite->x > (long)object->x + (signed char)object->state_0b ||
            (long)object->sprite->x < (long)object->x - (signed char)object->state_0b) {
            object->state_0a = -object->state_0a;
        }
    }
    if ((signed char)object->state_09 > 0) {
        player->velocity_x.value =
            (long)(((unsigned long)(long)object->sprite->x << 16)
                   - (unsigned long)player->current_x.value) >> 3;
    }
    switch ((signed char)object->state_09) {
    case 0:
        break;
    case 1:
        object->active = 0;
        /* Fall through to the downward part of the movement. */
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
descend:
        object->sprite->y++;
position_player:
        player->predicted_y.value = (long)(((unsigned long)(long)object->sprite->y << 16) + 0x1c0000UL);
        player->velocity_y.value = 0;
advance_state:
        object->state_09++;
        break;
    case 2:
        SetPlayerAnimation(56, 2);
        goto descend;
    case 9:
        if (!(object + 1)->state_0b &&
            (player->emerald_count == 5 || player->predicted_y.parts.integer > 1000)) {
            SetLevelSpriteAnimation((object + 1)->sprite, 8, 3);
            (object + 1)->state_0b = 1;
            ShowEventMessage(24);
        } else if (player->predicted_y.parts.integer < 1000) {
            ShowEventMessage(99);
        }
        player->predicted_y.value = (long)(((unsigned long)(long)object->sprite->y << 16) + 0x1c0000UL);
        player->velocity_y.value = 0;
        object->state_09++;
        break;
    case 10:
        player->predicted_y.value = (long)(((unsigned long)(long)object->sprite->y << 16) + 0x1c0000UL);
        player->velocity_y.value = 0;
        if (controller_buttons & 0x7000) {
            object->state_09++;
            SetPlayerAnimation(0, 2);
        }
        break;
    case 11:
    case 12:
    case 13:
    case 14:
        object->sprite->y -= 2;
        goto advance_state;
    case 15:
        object->state_09 = 0;
        object->active = 1;
        break;
    }
}
