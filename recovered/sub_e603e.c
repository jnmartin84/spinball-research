#include "lvlobj1.h"
#include "collide.h"

extern void ActivateBouncer(struct LevelObject *object);
extern void LaunchPlayerUpward(struct LevelObject *object);

short CheckLavaPowerhouseLaunchers(struct Player *player)
{
    struct CollisionShape bounds;
    struct LevelObject *object;
    struct CollisionShape *shape;
    short *indices;
    short index;
    short left;
    short right;
    short top;
    short bottom;
    unsigned char launch;

    bounds.x = player->integer_x - 12;
    bounds.y = player->integer_y - 12;
    bounds.horizontal.end_x = player->integer_x + 12;
    bounds.end_y = player->integer_y + 12;
    index = 0;
    indices = &secondary_object_indices[(long)index];
    for (; index < secondary_object_count; index++) {
        object = &level_objects[(long)*indices++];
        shape = object->secondary_description;
        if (shape) {
            left = shape->x + object->x;
            top = shape->y + object->y;
            right = shape->horizontal.end_x + object->x;
            bottom = shape->end_y + object->y;
            if ((long)(left > right ? left : right) > bounds.x &&
                (long)(left < right ? left : right) < bounds.horizontal.end_x &&
                (long)(top > bottom ? top : bottom) > bounds.y &&
                (long)(top < bottom ? top : bottom) < bounds.end_y) {
                switch ((long)object->kind) {
                case 29:
                    left = object->x - player->integer_x;
                    if (object->flags & 0x4000) {
                        left = -left;
                    }
                    launch = left > 16;
                    if (!object->sprite->local_1 && !launch) {
                        ActivateBouncer(object);
                    } else if (object->sprite->local_1 && launch) {
                        SetLevelSpriteAnimation(object->sprite, 11, 2);
                    }
                    if ((object + 2)->sprite->local_2) {
                        (object + 2)->sprite->local_2 = 0;
                        if (object->sprite->local_1) {
                            SetLevelSpriteAnimation(object->sprite, 11, 2);
                        }
                        player->state.flags = 0x180a;
                        SetPlayerAnimation(12, 20);
                        player_timer = 30;
                        player->velocity_x.value = 0;
                        if (launch) {
                            player->velocity_y.value = -655360L;
                        } else {
                            player->velocity_y.value = -262144L;
                        }
                        /* This launch sound finishes on its first pass. Keeping
                           its backedge until MCC68K's late pass preserves the
                           argument cleanup shared with the E509C response. */
                        for (;;) {
                            PlaySong(102);
                            break;
                        }
                        return 1;
                    }
                    break;
                case 20:
                    if (object->sprite->local_3) {
                        LaunchPlayerUpward(object);
                        return 1;
                    }
                    break;
                }
            }
        }
    }
    return 0;
}
