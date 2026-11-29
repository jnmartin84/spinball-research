#include "lvlobj1.h"
#include "player_array.h"

void InitToxicCavesObjects(void)
{
    struct Player *player = PLAYER_ARRAY_AT(current_player);
    short index = 0;
    struct ObjectDefinition *definition = (struct ObjectDefinition *)
        ((unsigned char *)&level_one_definitions +
         (short)(index * sizeof(struct ObjectDefinition)));
    struct LevelObject *cursor;
    struct Sprite *sprite;
    short object_index;

    do {
        object_index = definition->index;
        cursor = &level_objects[(long)object_index];
        OBJECT_DEFINITION(cursor) = *definition;
        if (cursor->primary_description) {
            if (cursor->kind != 6 ||
                !player->emeralds[(long)cursor->variant]) {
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
            case 11:
            case 12:
            case 13:
            case 21:
            case 22:
            case 24:
            case 25:
            case 26:
            case 27:
            case 30:
            case 31:
            case 36:
            case 39:
                break;
            default:
                sprite->state_flags &= 0x7fff;
                sprite->state_flags |= 0x2000;
                break;
            }
        }
        switch (cursor->kind) {
        case 6:
            if (player->emeralds[(long)cursor->variant]) {
                goto activate;
            }
            break;
        case 21:
        case 24:
        case 26:
        case 27:
        case 37:
        case 38:
        activate:
            cursor->active = 1;
            break;
        case 3:
            if (cursor->variant == 0) {
                goto activate;
            }
            break;
        case 20:
            if (cursor != &level_objects[129]) {
                goto activate;
            }
            break;
        case 0:
            cursor->sprite->render->priority = 15;
            break;
        }
        switch (cursor->kind) {
        case 3:
            if (cursor->variant != 0) {
                break;
            }
            /* Fall through: this variant belongs to the primary list. */
        case 0:
        case 7:
        case 20:
        case 21:
        case 22:
        case 30:
        case 36:
        case 39:
            primary_object_indices[(long)primary_object_count++] = object_index;
            break;
        case 11:
        case 13:
        case 25:
        case 26:
        case 27:
            primary_object_indices[(long)primary_object_count++] = object_index;
            /* Fall through: these objects also belong to the paired list. */
        case 24:
            paired_object_indices[(long)paired_object_count++] = object_index;
            break;
        case 31:
            primary_object_indices[(long)primary_object_count++] = object_index;
            if (cursor->secondary_description) {
                secondary_object_indices[(long)secondary_object_count++] = object_index;
            }
            break;
        }
        definition++;
        index++;
    } while (index < 173);

    cursor = &level_objects[97];
    if (player->emeralds[(long)cursor->variant]) {
        cursor = &level_objects[132];
        cursor->active = 2;
        cursor->state_09 = 5;
        cursor->sprite->flags |= 0x8000;
        WaitForFF0000();
        cleared_tile = 0x8286;
        EraseClearedTilePattern();
        (cursor + 1)->sprite->flags |= 0x8000;
        (cursor + 1)->active = 1;
        cursor = &level_objects[36];
        cursor->active = 0;
        (cursor + 1)->active = 0;
        cursor->sprite->flags |= 0x8000;
        (cursor + 1)->sprite->flags |= 0x8000;
    }
    {
        /* Reuse the completed object cursor for the ring phase. */
        cursor = (struct LevelObject *)level_one_rings;

        index = 0;
        do {
            CreateRing(((struct RingPlacement *)cursor)->index,
                       ((struct RingPlacement *)cursor)->x,
                       ((struct RingPlacement *)cursor)->y);
            index++;
            cursor = (struct LevelObject *)
                ((struct RingPlacement *)cursor + 1);
        } while (index < 58);
    }
    {
        /* Reuse the ring cursor for the final decoration phase. */
        cursor = (struct LevelObject *)level_one_decorations;

        index = 0;
        do {
            sprite = (struct Sprite *)((unsigned long)sprite_pool
                + (unsigned long)SpawnSprite(level_one_decoration_description,
                    ((struct SpawnPoint *)cursor)->x,
                    ((struct SpawnPoint *)cursor)->y, 0, 0)
                    * sizeof(struct Sprite));
            sprite->limit_x = 8;
            sprite->limit_y = 24;
            index++;
            cursor = (struct LevelObject *)
                ((struct SpawnPoint *)cursor + 1);
        } while (index < 27);
    }
}
