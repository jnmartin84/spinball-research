#include "pathstep.h"

/* Advance the paired object/player path. Names and roles are inferred. */
void AdvanceObjectPath(struct LevelObject *object, struct Player *player)
{
    struct Sprite *sprite = object->sprite;
    struct ObjectPathStep *step;

    object->state_0a++;
    if ((signed char)object->state_0a >= 5) {
        return;
    }
    if ((short)((signed char)object->state_09 & 1)) {
        step = (struct ObjectPathStep *)((unsigned char *)&object_path_right
            + (short)((signed char)object->state_0a * sizeof(struct ObjectPathStep)));
    } else {
        step = (struct ObjectPathStep *)((unsigned char *)&object_path_left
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
}
