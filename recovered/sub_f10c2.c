#include "lvlobj3.h"
#include "player_array.h"

void InitMachineObjects(void)
{
    struct Player *player = PLAYER_ARRAY_AT(current_player);
    short index = 0;
    struct ObjectDefinition *definition = (struct ObjectDefinition *)
        ((unsigned char *)&level_three_definitions +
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
        }
        switch (cursor->kind) {
        case 12:
        case 13:
        case 20:
        case 21:
        case 24:
        case 25:
        case 26:
        case 28:
        case 30:
        case 31:
        case 32:
            break;
        default:
            sprite->state_flags &= 0x7fff;
            sprite->state_flags |= 0x2000;
            break;
        }
        switch (cursor->kind) {
        case 31:
            cursor->active = 1;
            if (cursor->flags & 0x4000) {
                cursor->state_0c = 0;
            } else {
                cursor->state_0c = 90;
            }
            break;
        case 23:
            if (!cursor->variant) {
                break;
            }
            /* Fall through: nonzero variants are active. */
        case 14:
        case 21:
        case 24:
        activate:
            cursor->active = 1;
            break;
        case 6:
            if (player->emeralds[(long)cursor->variant] || !cursor->variant) {
                goto activate;
            }
            break;
        case 28:
            if (!cursor->variant) {
                cursor->active = 1;
                if (cursor->flags & 0x4000) {
                    CreateSecondaryObjectSprite(cursor, level_three_secondary_description,
                              cursor->x + 8, cursor->y - 5, 16, 16, 0x4000);
                } else {
                    CreateSecondaryObjectSprite(cursor, level_three_secondary_description,
                              cursor->x - 8, cursor->y - 5, 16, 16, 0);
                }
            }
            break;
        case 25:
            if (!cursor->variant) {
                cursor->sprite->local_1 = 0;
                cursor->sprite->local_2 = 8;
                SetLevelSpriteAnimation(cursor->sprite, 18, 90);
            } else {
                cursor->sprite->local_1 =
                    cursor->sprite->local_2 = cursor->variant;
            }
            break;
        case 26:
            cursor->sprite->local_1 = 0;
            SetLevelSpriteAnimation(cursor->sprite, 20, 90);
            break;
        }
        switch (cursor->kind) {
        case 3:
            if (cursor->variant) {
                break;
            }
            /* Fall through: variant zero joins the primary list. */
        case 7:
        case 20:
        case 27:
        case 29:
        case 33:
            primary_object_indices[(long)primary_object_count++] = object_index;
            break;
        case 13:
        case 21:
        case 24:
        case 28:
        case 30:
        case 31:
        case 32:
            primary_object_indices[(long)primary_object_count++] = object_index;
            paired_object_indices[(long)paired_object_count++] = object_index;
            break;
        }
        definition++;
        index++;
    } while (index < 158);
    {
        /* The object loop is finished; reuse its cursor for ring records. */
        cursor = (struct LevelObject *)level_three_rings;

        index = 0;
        do {
            CreateRing(((struct RingPlacement *)cursor)->index,
                       ((struct RingPlacement *)cursor)->x,
                       ((struct RingPlacement *)cursor)->y);
            index++;
            cursor = (struct LevelObject *)
                ((struct RingPlacement *)cursor + 1);
        } while (index < 81);
    }
    level_objects[21].state_09 = 1;
    level_objects[7].state_09 = 1;
    RespawnPatrollingEnemy(&level_objects[131]);
    RespawnPatrollingEnemy(&level_objects[132]);
    RespawnPatrollingEnemy(&level_objects[133]);
    RespawnPatrollingEnemy(&level_objects[134]);
}
