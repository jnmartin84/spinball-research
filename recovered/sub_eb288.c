#include "objfx.h"
#include "lvlinit.h"
#include "player_array.h"

extern unsigned char showdown_bobbing_enemy_part[];
extern struct RenderDescription object_reset_render;

void UpdateShowdownBobbingEnemy(struct LevelObject *object)
{
    struct Player *player = PLAYER_ARRAY_AT(current_player);

    switch ((signed char)object->state_09) {
    case 0:
        if (!object->state_0a--) {
            object->state_0a = 4;
            if (player->predicted_x.parts.integer < object->x) {
                object->sprite->flags |= 0x4000;
                if (object->secondary_sprite) {
                    object->secondary_sprite->flags |= 0x4000;
                    object->secondary_sprite->x = object->sprite->x + 8;
                }
            } else {
                object->sprite->flags &= 0xbfff;
                if (object->secondary_sprite) {
                    object->secondary_sprite->flags &= 0xbfff;
                    object->secondary_sprite->x = object->sprite->x - 8;
                }
            }
        }
        if (!object->state_0b) {
            if (object->state_0c <= 16) {
                object->state_0c++;
                object->sprite->y++;
                if (object->secondary_sprite) {
                    object->secondary_sprite->y++;
                }
            } else {
                object->state_0c = 0;
                object->state_0b = 1;
            }
        } else {
            if (object->state_0c <= 16) {
                object->state_0c++;
                object->sprite->y--;
                if (object->secondary_sprite) {
                    object->secondary_sprite->y--;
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
        if (player->predicted_x.parts.integer < object->x) {
            object->state_0a = 3;
            object->sprite->flags &= 0xbfff;
        } else {
            object->state_0a = 0xfd;
            object->sprite->flags |= 0x4000;
        }
        break;
    case 2:
        object->sprite->x += (signed char)object->state_0a;
        if ((long)player->predicted_x.parts.integer > (long)object->x + 240L ||
            (long)player->predicted_x.parts.integer < (long)object->x - 240L ||
            (long)player->predicted_y.parts.integer > (long)object->y + 166L ||
            (long)player->predicted_y.parts.integer < (long)object->y - 166L) {
            object->sprite->x = object->x;
            object->sprite->y = object->y;
            object->sprite->render->description = &object_reset_render;
            object->sprite->render->layer = 3;
            SetLevelSpriteAnimation(object->sprite, 47, 1);
            SpawnSprite(object_effect_description, object->sprite->x,
                       object->sprite->y, 0, 0);
            object->secondary_sprite = (struct Sprite *)((unsigned long)sprite_pool
                + (unsigned long)SpawnSprite(
                    showdown_bobbing_enemy_part, object->sprite->x - 8,
                    object->sprite->y - 8, 2, 0)
                    * sizeof(struct Sprite));
            object->secondary_sprite->limit_x = 56;
            object->secondary_sprite->limit_y = 40;
            object->active = 1;
            object->state_09 = 0;
            object->state_0a = 0;
            object->state_0b = 0;
            object->state_0c = 0;
        }
        break;
    }
}
