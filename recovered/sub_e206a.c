#include "lvlobj1.h"
#include "lvlreg.h"
#include "ending.h"

extern unsigned short controller_buttons;
extern signed char roboheads_downed;
extern long player_gravity;
extern unsigned char chain_support_description[];
extern unsigned char chain_debris_description[];
extern const char chain_unstable_message[];
extern const char chain_escape_message[];
extern const char chain_close_message[];

void LaunchPlayer(short strength, short angle);
void ClearMessages(void);
long ShowMessage(long kind, long mode, long effect, short hold_frames,
              long end_effect, const char *text);
void ShowCountdownMessage(struct LevelObject *object);
void OpenBustableDoor(struct LevelObject *object);
void RemovePatrolEnemy(struct LevelObject *object);
void ClearFlyingEnemies(void);

/* These countdown states use signed byte arithmetic in this dispatcher. */
#define SIGNED_COUNTDOWN(object) (*(signed char *)&(object)->state_09)

/* Complete shared object dispatcher, E206A..E2F94.
 * Names and object roles are inferred. Signed byte states are explicit because
 * the shared structures also serve routines that interpret them as unsigned. */
void UpdateLavaPowerhouseObjects(void)
{
    short object_index;
    short left_clip;
    short right_clip;
    short top_clip;
    short bottom_clip;
    struct Sprite *sprite;
    struct LevelObject *cursor;
    struct LevelObject *object;
    struct Player *player;
    /* The player pointer passes through hand and back inside some tests. The
     * two names share one register, so the hand-over emits nothing, but the
     * comma keeps the original byte test in a register (MOVE.B / BTST Dn).
     * The velocity test's hand-over overlaps sprite, which steers hand into
     * the player's register rather than the sprite pointer's. */
    struct Player *hand;
    struct LevelObject *paired;
    register short left;
    register short right;
    short top;
    short bottom;
    short index;
    short random_speed;
    register short launch_strength;
    register short launch_angle;

    top_clip = camera_y - 4;
    bottom_clip = camera_y + 252;
    left_clip = camera_x - 40;
    right_clip = camera_x + 348;
    player = SELECTED_PLAYER;
    if (level_event_object) {
        if (level_event_object->state_0c) {
            level_event_object->state_0c--;
        } else if (!((hand = player, player = hand, player->state.bytes.high) & 1)) {
            if (level_event_object->sprite->local_1) {
                SetLevelSpriteAnimation(level_event_object->sprite, 11, 2);
                level_event_object = 0;
            }
        }
    }
    for (object_index = 0; object_index < primary_object_count; object_index++) {
        object = &level_objects[primary_object_indices[(long)object_index]];
        sprite = object->sprite;
        switch (object->kind) {
        case 20:
            if (!(object->flags & 0x4000)) {
                break;
            }
            left = sprite->x - 64;
            right = sprite->x + 64;
            top = sprite->y - 104;
            bottom = sprite->y;
            if (right < left_clip || left > right_clip
                || bottom < top_clip || top > bottom_clip) {
                index = 0;
                cursor = object + index;
                do {
                    cursor->sprite->state_flags &= 0x7fff;
                    cursor++;
                    index++;
                } while (index < 4);
            } else {
                index = 0;
                cursor = object + index;
                do {
                    cursor->sprite->state_flags |= 0x8000;
                    cursor++;
                    index++;
                } while (index < 4);
            }
            break;

        case 11:
            if (player_region != 6) {
                break;
            }
            if (object->variant == 0) {
                if ((signed char)object->state_0a < 5) {
                    if ((signed char)object->state_09 > 0) {
                        object->x++;
                        sprite->x++;
                        object->state_0c++;
                        if (object->state_0c >= 56) {
                            object->state_09 = -1;
                        }
                    } else {
                        object->x--;
                        sprite->x--;
                        object->state_0c--;
                        if (object->state_0c <= -56) {
                            object->state_09 = 1;
                        }
                    }
                }
                paired = &level_objects[170];
                paired->state_0c++;
                if (paired->state_0c >= 200) {
                    paired->state_0c = 0;
                    SetLevelSpriteAnimation(paired->sprite, 15, 2);
                    SetLevelSpriteAnimation(paired[1].sprite, 15, 2);
                }
            }
            switch ((signed char)object->state_0a) {
            case 5:
                if (screen_shake_timer == 0) {
                    object->state_0c = 0;
                    object->state_0a = 6;
                    sprite->state_flags |= 0x8000;
                }
                break;
            case 6:
                sprite->x += ending_motion_x[object->state_0c];
                sprite->y += ending_motion_y[object->state_0c];
                object->state_0c++;
                if (object->state_0c >= 100) {
                    sprite->flags |= 0x8000;
                    object->state_0a = 7;
                    if (roboheads_downed == 4) {
                        SetGameMode(4);
                        goto done;
                    }
                }
                break;
            }
            break;

        case 27:
            if (!object->active) {
                break;
            }
            switch ((signed char)object->state_09) {
            case 0:
                if (object->variant < 2) {
                    sprite->x -= (signed char)object->state_0b;
                    if (object->secondary_sprite) {
                        object->secondary_sprite->x -= (signed char)object->state_0b;
                    }
                    if ((long)sprite->x <= (long)object->x - 64) {
                        sprite->flags ^= 0x4000;
                        if (object->secondary_sprite) {
                            object->secondary_sprite->flags ^= 0x4000;
                        }
                        object->state_09 = object->state_0b = 1;
                    }
                } else {
                    sprite->y++;
                    if (object->secondary_sprite) {
                        object->secondary_sprite->y++;
                    }
                    if ((long)sprite->y == (long)object->y + 16) {
                        object->state_09 = 1;
                    }
                }
                break;
            case 1:
                if (object->variant < 2) {
                    sprite->x += (signed char)object->state_0b;
                    if (object->secondary_sprite) {
                        object->secondary_sprite->x += (signed char)object->state_0b;
                    }
                    if ((long)sprite->x >= (long)object->x + 64) {
                        sprite->flags ^= 0x4000;
                        if (object->secondary_sprite) {
                            object->secondary_sprite->flags ^= 0x4000;
                        }
                        object->state_09 = 0;
                        object->state_0b = 1;
                    }
                } else {
                    sprite->y--;
                    if (object->secondary_sprite) {
                        object->secondary_sprite->y--;
                    }
                    if ((long)sprite->y == (long)object->y - 16) {
                        object->state_09 = 0;
                    }
                }
                break;
            case 2:
                object->state_0c = 0;
                object->state_09 = 3;
                if ((hand = player, player = hand, player->velocity_x.value) < 0) {
                    object->state_0a = -3;
                    sprite->flags |= 0x4000;
                } else {
                    object->state_0a = 3;
                    sprite->flags &= 0xbfff;
                }
                break;
            case 3:
                sprite->x += (signed char)object->state_0a;
                object->state_0c++;
                if ((long)object->state_0c >= (object->active == 2 ? 80 : 150)) {
                    RemovePatrolEnemy(object);
                }
                break;
            }
            break;

        case 13:
            if (!object->active) {
                break;
            }
            switch ((signed char)object->state_09) {
            case 0:
                object->state_09 = 1;
                object->state_0a = RandomRange(1, 3);
                if (!(sprite->flags & 0x4000)) {
                    object->state_0a = -object->state_0a;
                }
                random_speed = RandomRange(1, 3);
                object->state_0b = (signed char)object->state_0b > 0
                    ? -(signed char)random_speed : (signed char)random_speed;
                object->state_0c = RandomRange(20, 50);
                break;
            case 1:
                if (sprite->y > 1500) {
                    bottom = 1554;
                } else {
                    bottom = 730;
                }
                top = bottom;
                bottom += 40;
                sprite->y += (signed char)object->state_0b;
                if (--object->state_0c == 0 || top > sprite->y || bottom < sprite->y) {
                    if (top > sprite->y) {
                        sprite->y = top;
                    } else if (bottom < sprite->y) {
                        sprite->y = bottom;
                    }
                    random_speed = RandomRange(1, 3);
                    object->state_0b = (signed char)object->state_0b > 0
                        ? -(signed char)random_speed : (signed char)random_speed;
                    object->state_0c = RandomRange(20, 50);
                }
                if ((sprite->x += (signed char)object->state_0a) > 1024
                    || sprite->x < 512) {
                    sprite->x = sprite->x < 512 ? 512 : 1024;
                    object->state_0a = RandomRange(1, 3);
                    sprite->flags ^= 0x4000;
                    if (!(sprite->flags & 0x4000)) {
                        object->state_0a = -object->state_0a;
                    }
                }
                break;
            case 2:
                object->state_0c = 0;
                object->state_09 = 3;
                object->state_0a = RandomRange(3, 5);
                if ((short)RandomNext() & 1) {
                    object->state_0a = -object->state_0a;
                    sprite->flags |= 0x4000;
                } else {
                    sprite->flags &= 0xbfff;
                }
                break;
            case 3:
                sprite->x += (signed char)object->state_0a;
                object->state_0c++;
                if (object->state_0c >= 110) {
                    RemoveFlyingEnemy(object);
                }
                break;
            }
            break;

        case 22:
            if (!object->active) {
                break;
            }
            switch ((signed char)object->active) {
            case 1:
                SetPlayerAnimation(53, 1);
                object->active = 2;
                CreateSecondaryObjectSprite(object + 1, chain_support_description, 768, 1856,
                          16, 16, 0);
                break;
            case 2:
                if (player->sprite->local_1 == 1) {
                    ShowMessage(6, 0, 4, 40, 6, chain_unstable_message);
                    ShowMessage(2, 1, 3, 60, 0, chain_escape_message);
                    object->active = 3;
                    object->state_09 = 5;
                    object->state_0c = 0;
                }
                break;
            case 3:
                if (controller_buttons & 0x70) {
                    goto release_chain;
                }
                if (controller_buttons & 0x0c) {
                    object->active = 5;
                    break;
                }
                object->state_0c++;
                if (object->state_0c >= 150) {
                    SpawnSprite(chain_debris_description, object->x - 32,
                              object->y - 32, 0, 0x4080);
                    SpawnSprite(chain_debris_description, object->x + 32,
                              object->y - 32, 0, 0);
                    object->state_0c = 120;
                    object->active = 4;
                }
                break;
            case 4:
                if (controller_buttons & 0x70) {
                    goto release_chain;
                }
                if (controller_buttons & 0x0c) {
                    object->active = 5;
                    break;
                }
                goto chain_countdown;
            case 5:
                if (controller_buttons & 0x70) {
                    goto release_chain;
                }
                if (controller_buttons & 8) {
                    SetPlayerAnimation(55, 1);
                    SetLevelSpriteAnimation(sprite, 35, 1);
                } else {
                    SetPlayerAnimation(54, 1);
                    SetLevelSpriteAnimation(sprite, 34, 1);
                }
                camera_steps = 0;
                object->active = 6;
                break;
            case 6:
                if (controller_buttons & 0x70) {
                    goto release_chain;
                }
                if (sprite->local_1 == 1 && (signed char)object->state_0a >= 0) {
                    if ((unsigned long)controller_buttons
                        & (((short)(signed char)object->state_0a & 1) ? 8L : 4L)) {
                        sprite->local_2 = 1;
                        player->sprite->local_2 = 1;
                        object->state_0a ^= 1;
                        object->state_0a |= 0x80;
                    }
                } else if (!sprite->local_1) {
                    object->state_0a &= 0x7f;
                    sprite->local_2 = 0;
                    player->sprite->local_2 = 0;
                }
                camera_steps = 0;
chain_countdown:
                object->state_0c++;
                if (object->state_0c < 120) {
                    break;
                }
                ShowCountdownMessage(object);
                if (--SIGNED_COUNTDOWN(object) >= 0) {
                    break;
                }
                /* Fall through to the common release used by state7. */
            case 7:
release_chain:
                if (sprite->local_3) {
                    player->velocity_x.value = 0x20000L;
                    if (player->integer_x < 768) {
                        player->velocity_x.value = -player->velocity_x.value;
                    }
                    player->velocity_y.value = -98304L;
                    ClearMessages();
                    ShowMessage(1, 2, 1, 0, 1, chain_close_message);
                }
                player->sprite->local_2 = 0;
                SetPlayerAirborne();
                if (!object->state_0b) {
                    SetLevelSpriteAnimation(sprite, 33, 2);
                    object->active = 0;
                } else {
                    object->active = 8;
                    object->state_0c = 0;
                    sprite->frame = 0;
                    sprite->delay = 0;
                    sprite->state_flags |= 0x8000;
                }
                object->state_0b++;
                DeleteSecondaryObjectSprite(object + 1);
                break;
            case 8:
                sprite->x += ending_motion_x[object->state_0c];
                sprite->y += ending_motion_y[object->state_0c];
                object->state_0c++;
                if (object->state_0c >= 100) {
                    SetLevelSpriteAnimation(sprite, 18, 2);
                    object->active = 9;
                }
                break;
            }
            break;

        case 7:
            if (!object->active) {
                break;
            }
            if (object->secondary_sprite || (signed char)object->active > 2) {
                switch ((signed char)object->active) {
                case 1:
                    if (object->secondary_sprite->local_1 == 1) {
                        SetLevelSpriteAnimation(object->secondary_sprite, 3, 3);
                        SetPlayerAnimation(23, 2);
                        object->active = 2;
                    }
                    break;
                case 2:
                    if (object->secondary_sprite->local_1 == 2) {
                        if (!player->emerald_count) {
                            SetPlayerAirborne();
                            object->active = 3;
                            ShowEventMessage(1);
                            object->secondary_sprite->local_2 = 1;
                        } else {
                            object->active = 4;
                            ShowEventMessage(2);
                        }
                    }
                    break;
                }
            } else {
                SetPlayerAirborne();
                object->active = 3;
            }
            break;

        case 14:
            if (!object->active && object->state_0c) {
                if (--object->state_0c == 0) {
                    if (object->state_09 == 5) {
                        OpenBustableDoor(object);
                    } else if (object->state_09 == 3) {
                        object->state_0a = 0;
                    }
                }
            }
            break;

        case 24:
            if (!object->active) {
                break;
            }
            switch ((signed char)object->active) {
            case 1:
                object[1].sprite->y++;
                if (sprite->flags & 0x4000) {
                    object[1].sprite->x--;
                } else {
                    object[1].sprite->x++;
                }
                if ((long)object[1].sprite->y >= (long)sprite->y + 10) {
                    object->active = 2;
                }
                break;
            case 2:
            case 3:
                sprite->y += 2;
                object[1].sprite->y += 2;
                object->active++;
                break;
            case 4:
            case 5:
                sprite->y -= 2;
                object[1].sprite->y -= 2;
                object->active++;
                break;
            case 6:
                object[1].sprite->y = sprite->y;
                object[1].sprite->x = sprite->x;
                /* Original switch has no default assignments. Other variants
                 * leave these locals unassigned; no default is inferred. */
                switch (object->variant) {
                case 0:
                    launch_strength = 300;
                    launch_angle = 0x2000;
                    break;
                case 1:
                    launch_strength = 300;
                    launch_angle = 0x6000;
                    break;
                case 2:
                    launch_strength = 600;
                    launch_angle = 0x5f49;
                    break;
                case 3:
                    launch_strength = 600;
                    launch_angle = 0x238e;
                    break;
                case 4:
                    launch_strength = 200;
                    launch_angle = 0x6000;
                    break;
                }
                LaunchPlayer(launch_strength, launch_angle);
                object->active++;
                player->state.flags = 0x1200;
                player_timer = 10;
                PlaySong(106);
                break;
            default:
                object->active = 7;
                break;
            }
            break;

        case 23:
            if (!object->active) {
                break;
            }
            switch ((signed char)object->active) {
            case 1:
                if (camera_steps == 0) {
                    if (object->variant == 0) {
                        SetLevelSpriteAnimation(sprite, 4, 4);
                    } else {
                        SetLevelSpriteAnimation(sprite, 5, 4);
                    }
                    object->state_09 = 50;
                    player->velocity_x.value = 0;
                    player->velocity_y.value = 0;
                    object->active = 2;
                }
                break;
            case 2:
                if (--SIGNED_COUNTDOWN(object) <= 0) {
                    object->active = 3;
                    object->state_09 = 34;
                    screen_shake_timer = 30;
                    PlaySong(105);
                }
                break;
            case 3:
                if (--SIGNED_COUNTDOWN(object) <= 0) {
                    player->state.flags = 0;
                    player->velocity_y.value = -851968L;
                    player->velocity_x.value = 0;
                    object->state_09 = 120;
                    object->active = 6;
                    if (object->variant == 0) {
                        if (object->index == 138
                            || object->index == 141) {
                            ClearFlyingEnemies();
                            ShowEventMessage(16);
                        }
                    } else {
                        ClearFlyingEnemies();
                    }
                    GEMSStopSong(105);
                    PlaySong(109);
                }
                break;
            case 4:
                if (camera_steps == 0) {
                    SetLevelSpriteAnimation(sprite, 25, 4);
                    object->state_09 = 50;
                    player->velocity_x.value = 0;
                    player->velocity_y.value = 0;
                    object->active = 5;
                    screen_shake_timer = 30;
                    ClearFlyingEnemies();
                }
                break;
            case 5:
                if (--SIGNED_COUNTDOWN(object) <= 0) {
                    player->state.flags = 0;
                    player->velocity_y.value = 0x40000L;
                    player->velocity_x.value = 0;
                    object->state_09 = 120;
                    object->active = 6;
                    level_objects[153].active = 1;
                    ShowEventMessage(102);
                }
                break;
            case 6:
                if (--SIGNED_COUNTDOWN(object) <= 0) {
                    object->active = 0;
                }
                break;
            }
            break;

        case 21:
            if (!(controller_buttons & 0x7070)) {
                object->state_09 = 0;
            }
            break;

        case 25:
            if (!object->active) {
                break;
            }
            if (object->state_09 == 3) {
                if (!object->state_0c) {
                    sprite->render->layer = 4;
                    sprite->state_flags |= 0x8000;
                    object[1].sprite->render->layer = 4;
                    SetLevelSpriteAnimation(object[2].sprite, 18, 2);
                }
                sprite->x += ending_motion_x[object->state_0c];
                sprite->y += ending_motion_y[object->state_0c];
                object[1].sprite->x -= ending_motion_x[object->state_0c];
                object[1].sprite->y += ending_motion_y[object->state_0c];
                object->state_0c++;
                if (object->state_0c >= 100) {
                    SetLevelSpriteAnimation(sprite, 18, 2);
                    SetLevelSpriteAnimation(object[1].sprite, 18, 2);
                    object->state_09 = 4;
                }
            }
            if ((signed char)object->state_09 >= 3) {
                if ((hand = player, player = hand, player->state.bytes.high) & 2) {
                    left = object[2].x + 16;
                    right = object[2].x - 16;
                    if ((long)(left > right ? left : right) > (long)player->integer_x
                        && (long)(left < right ? left : right) < (long)player->integer_x
                        && player->integer_y < 1150) {
                        if (player->integer_y > 1050) {
                            /* Original ADD.L discards carry beyond bit31. */
                            *(unsigned long *)&player->velocity_y.value +=
                                (unsigned long)player_gravity;
                        }
                        if (player->integer_y >= 1140) {
                            player->state.flags = 0;
                        }
                    }
                }
            }
            break;
        }
    }
done:
    return;
}
