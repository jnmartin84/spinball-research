#include "collide.h"
#include "levelobj.h"
#include "sound.h"

extern short *collision_grid;
extern signed char collision_capture_offsets[];
extern void *collision_capture_descriptions[];
extern short CheckToxicCavesOneWayGates(struct Player *player);
extern short CheckLavaPowerhouseLaunchers(struct Player *player);
extern short ApproxLength(short x, short y);
extern void GetRing(long index);
extern void CreateSecondaryObjectSprite(struct LevelObject *object, void *description,
                      short x, short y, short limit_x, short limit_y,
                      unsigned short flags);

/* Check ring and capture objects after the level-specific interaction hook. */
void CheckGroundObjectContacts(struct Player *player)
{
    register struct CollisionShape *shape;
    register struct LevelObject *object;
    short *volatile *grid = &collision_grid;
    unsigned char handled = 0;
    short index;
    short count;
    short distance;

    switch ((*(volatile short *)&current_level)) {
    case 0:
        handled = CheckToxicCavesOneWayGates(player);
        break;
    case 1:
        handled = CheckLavaPowerhouseLaunchers(player);
        break;
    }
    if (!handled) {
        index = (*grid)[((long)player->integer_y / 128) * 16
                               + (long)player->integer_x / 128];
        count = (*grid)[(long)index];
        do {
            shape = (struct CollisionShape *)(*grid + (long)index + 1);
            for (index = 0; index < count; index++, shape++) {
                if ((unsigned long)shape->flags & 0xffff8000UL) {
                    if (TestCircleCollision(shape, player, &distance)) {
                        object = (struct LevelObject *)((unsigned char *)level_objects
                            + (short)(shape->object_index * sizeof(struct LevelObject)));
                        switch ((unsigned long)shape->flags & 0x7e00UL) {
                        case 0x2000:
                            GetRing((long)shape->object_index);
                            break;
                        case 0x1000:
                            if (object->active || object->variant != 0) {
                                break;
                            }
                            if ((unsigned short)ApproxLength(
                                    (short)(player->predicted_x.parts.integer - shape->x),
                                    (short)(player->predicted_y.parts.integer - shape->y)) > 20) {
                                break;
                            }
                            object->active = 1;
                            player->state.bytes.high = 6;
                            SetPlayerPosition(shape->x, shape->y);
                            player->velocity_x.value = 0;
                            player->velocity_y.value = 0;
                            CreateSecondaryObjectSprite(object, collision_capture_descriptions[(*(volatile short *)&current_level)],
                                       object->x,
                                       (short)(object->y - collision_capture_offsets[(*(volatile short *)&current_level)]),
                                       32, 32, 0);
                            PlaySong(0x60);
                            break;
                        }
                    }
                }
            }
        } while (0);
    }
}
