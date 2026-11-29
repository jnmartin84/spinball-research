#include "hitgroup.h"

void UpdateMultiplierGates(short hit_index)
{
    struct LevelObject *object = &level_objects[149 + (long)hit_index];

    if ((signed char)object->state_09 > 0 && object->state_09-- == 1) {
        collision_object_hits[(short)hit_index] = 0;
        DeleteObjectSprite(object);
        collision_object_hits[(short)hit_index + 1] = 0;
        DeleteObjectSprite(object + 1);
        collision_object_hits[(short)hit_index + 2] = 0;
        DeleteObjectSprite(object + 2);
    }
    {
        short cursor = hit_index;
        unsigned char *hit = &collision_object_hits[(short)hit_index];
        struct LevelObject *current = &level_objects[149] + (long)hit_index;
        short *excluded = &collision_object_excluded;

        while ((long)cursor < (long)hit_index + 3L) {
            if (*hit == 1) {
                *hit = 0;
                *excluded = cursor;
                hit_exclusion_timer = 24;
                if (!current->sprite) {
                    CreateObjectSprite(current, counter_sprite_description);
                    ShowEventMessage(10);
                } else {
                    ShowEventMessage(85);
                }
            }
            current++;
            hit++;
            cursor++;
        }
    }
    object = &level_objects[149 + (long)hit_index];
    if (!object->state_09 && object->sprite &&
        (object + 1)->sprite && (object + 2)->sprite) {
        object->state_09 = 15;
        ShowEventMessage(9);
    }
}
