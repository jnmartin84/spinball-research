#include "lvlobj2.h"
#include "player_array.h"

void InitLavaPowerhouseObjects(void)
{
    struct Player *player = PLAYER_ARRAY_AT(current_player);
    short index = 0;
    struct ObjectDefinition *definition = (struct ObjectDefinition *)
        ((unsigned char *)&level_two_definitions +
         (short)(index * sizeof(struct ObjectDefinition)));
    struct LevelObject *cursor;
    struct Sprite *sprite;
    short object_index;

    do {
        object_index = definition->index;
        cursor = &level_objects[(long)object_index];
        OBJECT_DEFINITION(cursor) = *definition;
        if (cursor->primary_description &&
            (cursor->kind != 6 ||
             !player->emeralds[(long)cursor->variant])) {
            sprite = (struct Sprite *)((unsigned long)sprite_pool
                + (unsigned long)SpawnSprite(
                    cursor->primary_description,
                    cursor->x, cursor->y, 0, (unsigned long)cursor->flags)
                    * sizeof(struct Sprite));
            cursor->sprite = sprite;
            sprite->limit_x = cursor->limit_x;
            sprite->limit_y = cursor->limit_y;
            sprite->state_flags &= 0x7fff;
            sprite->state_flags |= 0x2000;
        }
        switch (cursor->kind) {
        case 6:
            if (player->emeralds[(long)cursor->variant]) {
                goto activate;
            }
            break;
        case 25:
        activate:
            cursor->active = 1;
            break;
        case 14:
            if (cursor->variant) {
                CloseBustableDoor(cursor);
                if (cursor->variant == 2) {
                    goto activate;
                }
            } else {
                cursor->state_09 = 3;
            }
            break;
        case 29:
            if (!cursor->secondary_description &&
                cursor->x < 768) {
                cursor->sprite->local_1 = 1;
            }
            break;
        }
        switch (cursor->kind) {
        case 7:
        case 11:
        case 14:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
            primary_object_indices[(long)primary_object_count++] = object_index;
            break;
        case 13:
        case 27:
            primary_object_indices[(long)primary_object_count++] = object_index;
            paired_object_indices[(long)paired_object_count++] = object_index;
            break;
        case 20:
            primary_object_indices[(long)primary_object_count++] = object_index;
            /* Fall through: secondary description controls the second list. */
        case 29:
            if (cursor->secondary_description) {
                secondary_object_indices[(long)secondary_object_count++] = object_index;
            }
            break;
        }
        definition++;
        index++;
    } while (index < 211);
    {
        /* The object loop is finished; reuse its cursor for ring records. */
        cursor = (struct LevelObject *)level_two_rings;

        index = 0;
        do {
            CreateRing(((struct RingPlacement *)cursor)->index,
                       ((struct RingPlacement *)cursor)->x,
                       ((struct RingPlacement *)cursor)->y);
            index++;
            cursor = (struct LevelObject *)
                ((struct RingPlacement *)cursor + 1);
        } while (index < 67);
    }
    OpenDrainPlug(&level_objects[210]);
    OpenDrainPlug(&level_objects[212]);
    OpenDrainPlug(&level_objects[214]);
    CloseDrainPlug(&level_objects[216]);
    CloseDrainPlug(&level_objects[218]);
    SpawnPatrolEnemy(&level_objects[38]);
    SpawnPatrolEnemy(&level_objects[39]);
    SpawnPatrolEnemy(&level_objects[40]);
    SpawnPatrolEnemy(&level_objects[41]);
    level_event_object = 0;
}
