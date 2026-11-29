#include "capregion.h"

void RestoreShowdownBlocks(void)
{
    signed char index;
    short *indices;
    struct LevelObject *object;

    index = 0;
    indices = &paired_object_indices[(long)index];
    do {
        indices += 2;
        object = &level_objects[(long)indices[-2]];
        if (object->sprite->animation_index == 1 && !object->state_0a) {
            SetLevelSpriteAnimation(object->sprite, 2, 2);
            object->active = 1;
            SetLevelSpriteAnimation((object + 1)->sprite, 3, 2);
            (object + 1)->active = 1;
            object->state_0b = 0;
        }
        index += 2;
    } while (index < 32);
}
