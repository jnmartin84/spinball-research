#include "lvlreg.h"

extern unsigned char mega_loop_count;

void UpdateMegaLoopMultiplier(void)
{
    register struct LevelObject *object;
    unsigned char *count = &mega_loop_count;
    struct LevelObject *group;
    unsigned char *hits = collision_object_hits;

    group = &level_objects[125];

    if (hits[74] || hits[83]) {
        if (hits[74]) {
            collision_object_excluded = 74;
        } else {
            collision_object_excluded = 83;
        }
        do {
            hits[74] = 0;
            hits[83] = 0;
            hit_exclusion_timer = 24;
            if (!(object = &group[(long)(signed char)*count])->sprite) {
                CreateObjectSprite(object, counter_sprite_description);
                group[(long)(signed char)*count].active = 1;
            }
            /* The second bank begins three complete objects after the first. */
            if (!(object = (struct LevelObject *)((unsigned long)group
                    + (long)(signed char)*count * sizeof(*group)
                    + 3 * sizeof(*group)))->sprite) {
                CreateObjectSprite(object, counter_sprite_description);
                (group + 3)[(long)(signed char)*count].active = 1;
            }
        } while (0);
        (*count)++;
        if (*count != 3) {
            ShowEventMessage(18);
        }
    }
    if (group->state_09) {
        if (--group->state_09 == 0) {
            short index = 0;
            object = &group[(long)index];
            do {
                DeleteObjectSprite(object);
                object->active = 0;
                object++;
                index++;
            } while (index < 6);
        }
    } else if (*count == 3) {
        group->state_09 = 60;
        *count = 0;
        score_multiplier++;
        ShowEventMessage(17);
    }
}
