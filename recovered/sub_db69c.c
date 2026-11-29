#include "objstate.h"

/* Complete DB69C..DB744. Object roles and field names are inferred. */
void ResetToxicCavesObjectGroup(void)
{
    struct LevelObject *object;
    struct Sprite *sprite;
    short index;

    if (!level_objects[98].active || !level_objects[99].active) {
        object = &level_objects[131];
        sprite = object->sprite;
        object->active = 1;
        object->state_09 = 0;
        object->state_0a = 0;
        object->state_0b = 0;
        object->state_0c = 0;
        sprite->x = object->x;
        sprite->y = object->y;
        SetLevelSpriteAnimation(sprite, 8, 2);

        object = &level_objects[68];
        index = 0;
        do {
            sprite = object->sprite;
            object->active = 0;
            object->state_0c = 0;
            sprite->x = object->x;
            sprite->y = object->y;
            if (index < 2) {
                SetLevelSpriteAnimation(sprite, 62, 2);
            } else {
                SetLevelSpriteAnimation(sprite, 49, 2);
            }
            object++;
            index++;
        } while (index < 4);
    }
}
