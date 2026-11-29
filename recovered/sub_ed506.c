#include "hitgroup.h"
#include "lvlobj1.h"

void AdvanceRampCounterLights(struct LevelObject *object, short hit_index, signed char count)
{
    unsigned char *hit;

    if (*(hit = &collision_object_hits[(short)hit_index]) == 1) {
        *hit = 0;
        collision_object_excluded = hit_index;
        hit_exclusion_timer = 24;
        if (count > (signed char)object->state_09) {
            CreateObjectSprite(&level_objects[(long)object->index +
                                     (signed char)object->state_09],
                       counter_sprite_description);
            object->state_09++;
            if (count == 3) {
                ShowEventMessage(20);
            } else {
                ShowEventMessage(8);
            }
        } else {
            object->state_09 = 0;
            DeleteObjectSprite(object);
            DeleteObjectSprite(object + 1);
            if (count == 3) {
                DeleteObjectSprite(object + 2);
                loop_bonus_b_count++;
                ShowEventMessage(19);
            } else {
                loop_bonus_a_count++;
                ShowEventMessage(7);
            }
        }
    }
}
