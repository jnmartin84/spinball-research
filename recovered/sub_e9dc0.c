#include "lvlobj4.h"
#include "player_array.h"

void InitShowdownObjects(void)
{
    struct Player *player = PLAYER_ARRAY_AT(current_player);
    short index;
    struct ObjectDefinition *definition;
    struct LevelObject *cursor;
    struct Sprite *sprite;
    register short object_index;

    /* Two seven-word sequences in the shared animation script variables. */
    script_variables[17] = 35;
    script_variables[18] = script_variables[17] + 6;
    script_variables[19] = script_variables[18] + 7;
    script_variables[20] = script_variables[19] + 13;
    script_variables[21] = script_variables[20] + 11;
    script_variables[22] = script_variables[21] + 16;
    script_variables[23] = script_variables[22] + 14;
    script_variables[10] = 35;
    script_variables[11] = script_variables[10] + 6;
    script_variables[12] = script_variables[11] + 7;
    script_variables[13] = script_variables[12] + 15;
    script_variables[14] = script_variables[13] + 11;
    script_variables[15] = script_variables[14] + 20;
    script_variables[16] = script_variables[15] + 29;
    paired_object_count = 0;

    index = 0;
    definition = (struct ObjectDefinition *)
        ((unsigned char *)&level_four_definitions +
         (short)(index * sizeof(struct ObjectDefinition)));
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
            case 13:
            case 15:
            case 62:
            case 64:
            case 6:
                break;
            default:
                sprite->state_flags &= 0x7fff;
                sprite->state_flags |= 0x2000;
                break;
            }
        }
        switch (cursor->kind) {
        case 6:
            if (!player->emeralds[(long)cursor->variant]) {
                goto activate;
            }
            cursor->active = 0;
            goto append_both;
        case 10:
            cursor->active = 1;
            cursor->state_09 = 2;
            cursor->state_0a = 20;
            goto append_both;
        case 11:
            cursor->active = 1;
            cursor->state_0a = 64;
            goto append_both;
        case 13:
            cursor->active = 1;
            cursor->state_0c = 2;
            goto append_both;
        case 19:
            cursor->active = 1;
            cursor->state_0a = 1;
            goto append_both;
        case 21:
            cursor->active = 1;
            script_variables[5] = 7;
            goto append_both;
        case 25:
            cursor->active = 1;
            cursor->state_0a = 1;
            cursor->state_0b = 50;
            cursor->state_0c = 1;
            goto append_both;
        case 12:
            cursor->active = 1;
            script_variables[30] = 0;
            goto append_both;
        case 16:
            cursor->active = 1;
            script_variables[31] = 0;
            goto append_both;
        case 20:
            cursor->active = 1;
            script_variables[1] = 0;
            script_variables[2] = 0;
            script_variables[3] = 0;
            script_variables[32] = 0;
            script_variables[33] = 10;
            goto append_both;
        case 30:
        case 36:
            cursor->active = 1;
            script_variables[0] = 0;
            goto append_both;
        case 44:
        case 46:
        case 60:
            cursor->active = 1;
            primary_object_indices[(long)primary_object_count++] = object_index;
            break;
        case 62:
            cursor->active = 1;
            script_variables[35] = 3;
            if (cursor->flags == 0x4000) {
                cursor->secondary_sprite = (struct Sprite *)((unsigned long)sprite_pool
                    + (unsigned long)SpawnSprite(
                        showdown_bobbing_enemy_part, cursor->sprite->x + 8,
                        cursor->sprite->y - 8, 2, 0x4000)
                        * sizeof(struct Sprite));
            } else {
                cursor->secondary_sprite = (struct Sprite *)((unsigned long)sprite_pool
                    + (unsigned long)SpawnSprite(
                        showdown_bobbing_enemy_part, cursor->sprite->x - 8,
                        cursor->sprite->y - 8, 2, 0)
                        * sizeof(struct Sprite));
            }
        secondary_limits:
            cursor->secondary_sprite->limit_x = 56;
            cursor->secondary_sprite->limit_y = 40;
            goto append_both;
        case 64:
            cursor->active = 1;
            if (cursor->flags == 0x4000) {
                cursor->secondary_sprite = (struct Sprite *)((unsigned long)sprite_pool
                    + (unsigned long)SpawnSprite(
                        showdown_pacing_enemy_part, cursor->sprite->x - 12,
                        cursor->sprite->y, 1, 0x4000)
                        * sizeof(struct Sprite));
                cursor->state_0b = 1;
            } else {
                cursor->secondary_sprite = (struct Sprite *)((unsigned long)sprite_pool
                    + (unsigned long)SpawnSprite(
                        showdown_pacing_enemy_part, cursor->sprite->x + 12,
                        cursor->sprite->y, 1, 0)
                        * sizeof(struct Sprite));
                cursor->state_0b = 0;
            }
            goto secondary_limits;
        case 14:
        case 15:
        case 17:
        case 18:
        case 23:
        case 27:
        case 37:
        case 40:
        case 42:
        case 48:
        case 50:
        activate:
            cursor->active = 1;
            /* Fall through: both object lists receive these entries. */
        case 43:
        append_both:
            primary_object_indices[(long)primary_object_count++] = object_index;
            paired_object_indices[(long)paired_object_count++] = object_index;
            break;
        }
        definition++;
        index++;
    } while (index < 186);
    {
        /* The object loop is finished; reuse its cursor for ring records. */
        cursor = (struct LevelObject *)level_four_rings;

        index = 0;
        do {
            CreateRing(((struct RingPlacement *)cursor)->index,
                       ((struct RingPlacement *)cursor)->x,
                       ((struct RingPlacement *)cursor)->y);
            index++;
            cursor = (struct LevelObject *)
                ((struct RingPlacement *)cursor + 1);
        } while (index < 62);
    }
    script_variables[24] = 0;
    script_variables[25] = 0;
    script_variables[26] = 0;
    script_variables[27] = 0;
    script_variables[28] = 0;
    script_variables[29] = 1;
    script_variables[7] = 0;
    script_variables[8] = 0;
    script_variables[9] = 0;
}
