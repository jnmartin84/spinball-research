#include "pathstep.h"

/* Advance the looping paired object/player path, including release events. */
void AdvanceObjectLoopPath(struct LevelObject *object, struct Player *player)
{
    struct Sprite *sprite = object->sprite;
    struct ObjectPathStep *step;

    object->state_0a++;
    if (object->state_0a == 28) {
        object->state_0a = 5;
    } else if (object->state_0a == 55) {
        object->state_0a = 32;
    } else if (object->state_0a == 57) {
        return;
    }
    if (object->state_0a == 29) {
        object->state_0b = 0;
    }
    if (!object_path_anchor->sprite->local_1) {
        if (object->state_0a == 8) {
            object->state_0a = 28;
            object_path_timer = 10;
        } else if (object->state_0a == 35) {
            object->state_0a = 55;
            object_path_timer = 10;
        } else if (object->state_0a == 20) {
            object->state_0a = 28;
            object_path_timer = 10;
            object->state_09 ^= 4;
        } else if (object->state_0a == 47) {
            object->state_0a = 55;
            object_path_timer = 10;
            object->state_09 ^= 4;
        }
    } else {
        if (object->state_0a == 8 || object->state_0a == 35) {
            if ((signed char)object->state_0b <= 2) {
                ShowEventMessage(44);
            }
            object->state_0b++;
            if ((signed char)object->state_0b >= 4) {
                object->state_0b = 4;
                object_path_speed = 0;
                CreateSecondaryObjectSprite(object, collision_spark_description,
                          object_path_anchor->sprite->x,
                          object_path_anchor->sprite->y - 40, 16, 16, 0);
                if (object->secondary_sprite) {
                    object->secondary_sprite->render->priority = 20;
                }
                SetPlayerAnimation(36, 4);
                ShowEventMessage(46);
                GEMSStopSong(75);
                return;
            }
        }
    }
    if ((short)((signed char)object->state_09 & 4)) {
        step = (struct ObjectPathStep *)((unsigned char *)&object_loop_right
            + (short)((signed char)object->state_0a * sizeof(struct ObjectPathStep)));
    } else {
        step = (struct ObjectPathStep *)((unsigned char *)&object_loop_left
            + (short)((signed char)object->state_0a * sizeof(struct ObjectPathStep)));
    }
    SetLevelSpriteAnimation(sprite, step->animation + 7, 2);
    SetPlayerAnimation(step->animation + 23, 2);
    object_path_angle = step->angle;
    object->state_09 = step->state & 0x7f;
    object_path_x.parts.integer += step->delta_x;
    object_path_y.parts.integer += step->delta_y;
    if (step->foreground) {
        sprite->render->layer |= 4;
        player->sprite->render->layer |= 4;
    } else {
        sprite->render->layer &= 0xfffb;
        player->sprite->render->layer &= 0xfffb;
    }
    if (step->flip) {
        sprite->flags |= 0x4080;
        player->sprite->flags |= 0x4080;
    } else {
        sprite->flags &= 0xbfff;
        sprite->flags |= 0x80;
        player->sprite->flags &= 0xbfff;
        player->sprite->flags |= 0x80;
    }
    player->sprite->local_1 = 1;
}
