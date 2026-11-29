#include "objlife.h"
#include "lvlinit.h"

void UpdateShowdownPacingEnemy(struct LevelObject *object)
{
    struct Player *player = SELECTED_PLAYER;

    switch ((signed char)object->state_09) {
    case 0:
        if (!object->state_0a--) {
            object->state_0a = 8;
            /* Unsequenced in standard C: MCC68K performs the flag update before
               rereading sprite->flags. */
            if ((unsigned short)(player->predicted_x.parts.integer < object->x
                ? (object->secondary_sprite
                   ? (object->secondary_sprite->flags &= 0xbfff,
                      object->secondary_sprite->x = object->sprite->x + 12)
                   : 0,
                   object->sprite->flags &= 0xbfff)
                : (object->secondary_sprite
                   ? (object->secondary_sprite->flags |= 0x4000,
                      object->secondary_sprite->x = object->sprite->x - 12)
                   : 0,
                   object->sprite->flags |= 0x4000)) == object->sprite->flags) {
                SetLevelSpriteAnimation(object->sprite, 48, 1);
            }
        }
        if (!object->state_0b) {
            if (object->state_0c <= 16) {
                object->state_0c++;
                object->sprite->x--;
                if (object->secondary_sprite) {
                    object->secondary_sprite->x--;
                }
            } else {
                object->state_0c = 0;
                object->state_0b = 1;
            }
        } else {
            if (object->state_0c <= 16) {
                object->state_0c++;
                object->sprite->x++;
                if (object->secondary_sprite) {
                    object->secondary_sprite->x++;
                }
            } else {
                object->state_0c = 0;
                object->state_0b = 0;
            }
        }
        break;
    case 1:
        object->state_0c = 0;
        object->state_09 = 2;
        if (object->x > 896) {
            object->state_0a = 3;
            object->sprite->flags &= 0xbfff;
        } else {
            object->state_0a = 0xfd;
            object->sprite->flags |= 0x4000;
        }
        break;
    case 2:
        object->sprite->x += (signed char)object->state_0a;
        object->state_0c++;
        if (object->state_0c >= 150) {
            DeleteObjectSprite(object);
            object->state_09 = 3;
        }
        break;
    }
}
