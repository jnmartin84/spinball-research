#include "collide.h"
#include "camera.h"
#include "sound.h"

extern volatile short controller_buttons;
extern short collision_angle_override;
extern short collision_contact_x;
extern short level_dimensions[4][2];
extern short player_camera_y;
extern long player_charge_speed;
extern long player_gravity;
extern unsigned char ball_held_by_flipper;
extern unsigned char wheel_emerald_pending;
extern short sequence_step;
extern unsigned short saved_player_state;
extern unsigned char player_charge_description[];
extern char player_idle_message[];
extern char player_wait_message[];
extern long abs(long value);
extern void LoseLife(void);
extern void SetPlayerPosition(short x, short y);
extern void SetPlayerAirborne(void);
extern void SetPlayerStanding(void);
extern void LaunchPlayer(short strength, short angle);
extern void ClampPlayerSpeed(short speed);
extern void CheckWalkedOffSurface(struct Player *player);
extern long CheckPlayerTurnInput(struct Player *player);
extern void HandleSurfaceEdge(struct Player *player);
extern void StartPlayerJump(void);
extern void CheckGroundObjectContacts(struct Player *player);
extern unsigned char CollidePlayerWithFlippers(struct Player *player);
extern unsigned char CollidePlayerWithLevel(struct Player *player);
extern unsigned char CollideLevelObjects(struct Player *player);
extern short ArcTangent(long y, long x);
extern long ShowMessage(long kind, long mode, long effect, short hold,
                     long end, const char *text);
extern void GEMSSetSongPitch(short song, short channel, unsigned short pitch);
extern void SetGameMode(long mode);
extern void FadeToWhite(void);
extern void FadeFromWhite(void);

/* Complete player update. Names and state meanings are inferred.
 * Longword accumulations use unsigned views for the original modulo-2^32
 * arithmetic; signed casts restore the target interpretation for comparisons.
 */
void UpdatePlayer(void)
{
    register struct Player *player;
    struct Player *hand;
    register struct Sprite *sprite;
    register unsigned short *controls;
    register short *timer;
    register short phase;
    register short speed;
    register long step_x;
    register long step_y;
    short distance;
    short d_hand;

    controls = (unsigned short *)&controller_buttons;
    timer = &player_timer;
    player = (struct Player *)((unsigned char *)players
        + (short)(current_player * sizeof(struct Player)));
    sprite = player->sprite;
    if (player->integer_x < 0 || player->integer_y < 0
        || player->integer_x > level_dimensions[current_level][0]
        || (long)player->integer_y > (long)level_dimensions[current_level][1] + 50) {
        SetPlayerPosition((short)(camera_x + 160), (short)(camera_y + 168));
        player->lives++;
        player->extra_balls++;
        LoseLife();
        return;
    }
    if ((hand = player, player = hand, player->state.bytes.high) & 0x10) {
        if (*timer <= 0) {
            SetPlayerAirborne();
        }
    }
    if (((collision_angle_override ? --collision_angle_override : 0),
         player->state.bytes.high) & 2) {
        goto scripted_motion;
    }
    if (!((hand = player, player = hand, player->state.bytes.high) & 1)) {
        goto airborne;
    }

    phase = sprite->flags & 0x4000;
    switch ((long)(signed char)player->state.bytes.low) {
    case 1:
        player->velocity_x.value = 0;
        player->velocity_y.value = 0;
        if (player->angle || (short)CheckPlayerTurnInput(player)) {
            sprite->flags ^= 0x4000;
            sprite->local_3 = 0;
            SetPlayerAnimation(22, 10);
            player->angle = 0;
            goto check_endpoint;
        }
        if ((*controls & 0x0c) && sprite->local_3) {
            SetPlayerAnimation(21, 6);
            player->state.bytes.low = 9;
            *timer = 0;
            goto check_endpoint;
        }
        if (*controls & 1) {
            SetPlayerAnimation(6, 6);
            player->state.flags = 0x0502;
            player_camera_y = camera_y;
            goto check_endpoint;
        }
        if (*controls & 2) {
            SetPlayerAnimation(13, 6);
            player->state.bytes.low = 3;
            player_camera_y = camera_y;
            *timer = 60;
            goto check_endpoint;
        }
        if (*controls & 0x7000) {
            StartPlayerJump();
            goto check_endpoint;
        }
        if ((*controls & 0x0c) || *timer > 0) {
            goto check_endpoint;
        }
        ShowMessage(6, 1, 0, 60, 0, player_idle_message);
        player->state.bytes.low = 14;
        SetPlayerAnimation(7, 6);
        *timer = 240;
        goto check_endpoint;

    case 10:
        if (*timer <= 0) {
            SetPlayerAirborne();
            LaunchPlayer(80, 0x4000);
        }
        break;

    case 3:
        if (*timer > 0) {
            if (*controls & 0x70) {
                SetPlayerAnimation(14, 10);
                sprite->local_2 = SpawnSprite(player_charge_description,
                    sprite->x, sprite->y, 0, (unsigned long)sprite->flags);
                player_charge_speed = 0x80000L;
                player->state.bytes.low = 4;
                *timer = 30;
                PlaySong(111);
                break;
            }
            if (!(*controls & 2)) {
stand_up:
                SetPlayerStanding();
            }
            break;
        }
        if (*controls & 2) {
            if ((long)player->integer_y - (long)camera_y > 38
                && (long)camera_y <= (long)camera_max_y - 6) {
                player->state.bytes.high |= 4;
                camera_y += 6;
            }
reset_camera_timer:
            *timer = 0;
            camera_steps = 0;
            goto adjust_ground_camera;
        }
        if (camera_y > player_camera_y) {
            camera_y -= 10;
            if (camera_y < player_camera_y) {
                camera_y = player_camera_y;
            }
            goto reset_camera_timer;
        }
restore_ground_animation:
        SetPlayerStanding();
adjust_ground_camera:
        CheckPlayerTurnInput(player);
        break;

    case 2:
        camera_steps = 0;
        if (*controls & 1) {
            if ((long)player->integer_y - (long)camera_y <= 202
                && camera_y >= 6) {
                camera_y -= 6;
            }
            goto adjust_ground_camera;
        }
        if (camera_y >= player_camera_y) {
            goto restore_ground_animation;
        }
        camera_y += 10;
        if (camera_y > player_camera_y) {
            camera_y = player_camera_y;
        }
        goto adjust_ground_camera;

    case 4:
        if (!(*controls & 2)) {
            player->velocity_x.value = player_charge_speed;
            if (phase) {
                *(unsigned long *)&player->velocity_x.value =
                    -*(unsigned long *)&player->velocity_x.value;
            }
            player->velocity_y.value = 0;
            player->predicted_y.parts.fraction = 0;
            player->predicted_y.parts.integer = player->collision->y - 13;
            SetPlayerAirborne();
            player->state.bytes.high = 8;
            PlaySong(112);
            break;
        }
        if (*timer > 0 && !(*controls & 0x7000)) {
            break;
        }
        if (((long)(*(unsigned long *)&player_charge_speed += 65536UL)) > 0x100000L) {
            player_charge_speed = 0x100000L;
        } else {
            if (((sprite->delay--, sprite->delay) & 1)
                && sprite->local_2) {
                sprite_pool[sprite->local_2].delay--;
            }
            GEMSStopSong(111);
            PlaySong(111);
            GEMSSetSongPitch(111, 0,
                (unsigned short)(10 - sprite->delay) * (unsigned short)550);
        }
        *timer = 30;
        break;

    case 5:
        player->velocity_x.value -= player->velocity_x.value >> 3;
        if ((unsigned long)abs(player->velocity_x.value) < 65536UL) {
            player->state.bytes.low = 1;
            SetPlayerAnimation(17, 4);
            *timer = 120;
        }
        if ((short)CheckPlayerTurnInput(player)) {
            player->velocity_x.value -= player->velocity_x.value >> 3;
        }
update_grounded_position:
        player->current_x.value =
            (long)(*(unsigned long *)&player->predicted_x.value
                += (unsigned long)player->velocity_x.value);
        player->current_y.value =
            (long)(*(unsigned long *)&player->predicted_y.value
                += (unsigned long)player->velocity_y.value);
        RoundPlayerPosition(player);
        HandleSurfaceEdge(player);
        break;

    case 12:
        if (((*controls & 4) && phase) || ((*controls & 8) && !phase)
            || *timer <= 0) {
            player->current_x.parts.integer += (short)(phase ? -4 : 4);
            player->predicted_x.value = player->current_x.value;
            RoundPlayerPosition(player);
            SetPlayerAirborne();
        }
        /* Fall through to the edge movement state. */
    case 8:
        if ((short)CheckPlayerTurnInput(player)
            || (player->state.bytes.low == 8 && !(*controls & 0x0c))) {
            distance = (short)abs((long)player->integer_x
                                  - (long)collision_contact_x);
            if (distance <= 12) {
                distance -= 13;
                player->current_x.parts.integer +=
                    (short)(phase ? -distance : distance);
            }
            player->predicted_x.value = player->current_x.value;
            RoundPlayerPosition(player);
            goto stand_up;
        }
        if (*controls & 0x7000) {
            StartPlayerJump();
        }
        break;

    case 9:
        if (*controls & 0x7000) {
            StartPlayerJump();
        } else if ((short)CheckPlayerTurnInput(player) || !(*controls & 0x0c)) {
            goto stand_up;
        }
        if (*timer > 0) {
            goto update_grounded_position;
        }
        if (phase) {
            if (((long)(*(unsigned long *)&player->velocity_x.value -= 65536UL)) < -262144L) {
                player->velocity_x.value = -262144L;
                goto set_walk_timer;
            }
        } else {
            if (((long)(*(unsigned long *)&player->velocity_x.value += 65536UL)) > 262144L) {
                player->velocity_x.value = 262144L;
                goto set_walk_timer;
            }
        }
        if (player->velocity_x.value & 0x10000L) {
            sprite->delay--;
        }
set_walk_timer:
        *timer = 15;
        goto update_grounded_position;

    case 14:
        if (*timer <= 0) {
            ShowMessage(7, 2, 6, 60, 4, player_wait_message);
            player->state.bytes.low = 15;
            SetPlayerAnimation(8, 6);
            break;
        }
        if (*controls & 0xff00) {
            CheckPlayerTurnInput(player);
            SetPlayerStanding();
clear_controls:
            *controls = 0;
        }
        break;

    case 15:
        if (*controls & 0xff00) {
            CheckPlayerTurnInput(player);
            SetPlayerAnimation(9, 6);
            player->state.bytes.low = 1;
            *timer = 120;
            goto clear_controls;
        }
        break;

    case 7:
        if (sprite->animation_index == 0) {
            SetPlayerPosition((short)(player->integer_x + (phase ? -9 : 9)),
                      (short)(player->integer_y - 40));
            SetPlayerStanding();
            player->angle = 0;
            sprite->render->layer &= ~4;
        } else {
            sprite->render->layer |= 4;
        }
        break;

    case 16:
        if (sprite->animation_index == 0) {
            SetPlayerStanding();
        }
check_endpoint:
        CheckWalkedOffSurface(player);
        break;
    }
    if ((*controls & 0x0c00) && player->state.bytes.low != 9
        && player->state.bytes.low != 2 && player->state.bytes.low != 3
        && player->state.bytes.low != 12 && player->state.bytes.low != 10) {
        if ((hand = player, player = hand, player->state.bytes.high) & 1) {
            *timer = 120;
        }
    }
    CheckGroundObjectContacts(player);
    ClampPlayerSpeed(0);
    goto update_sprite;

airborne:
    if (player->velocity_y.value >= 0) {
        player_gravity = 0x3838L;
    } else if (player_gravity > 0x257bL) {
        player_gravity = 0x257bL;
    }
    if (!ball_held_by_flipper) {
        *(unsigned long *)&player->velocity_y.value += (unsigned long)player_gravity;
    } else {
        player->velocity_x.value = 0;
        player->velocity_y.value = 0;
        player_gravity = 0;
    }
    player->angle = ArcTangent((long)(short)(player->velocity_y.value >> 6),
                              (long)(short)(player->velocity_x.value >> 6));
    ClampPlayerSpeed(0);
    step_x = player->velocity_x.value;
    step_y = player->velocity_y.value;
    speed = player->speed.parts.integer;
    phase = (d_hand = distance, distance = d_hand, 1);
    while (speed >= 12) {
        step_x /= 2;
        step_y /= 2;
        speed >>= 1;
        phase += phase;
    }
    player->current_x.value = player->predicted_x.value;
    player->current_y.value = player->predicted_y.value;
    player->collision = 0;
    while (--phase >= 0) {
        *(unsigned long *)&player->current_x.value += (unsigned long)step_x;
        *(unsigned long *)&player->current_y.value += (unsigned long)step_y;
        RoundPlayerPosition(player);
        if (CollidePlayerWithFlippers(player)) {
            break;
        }
        if (CollidePlayerWithLevel(player)) {
            break;
        }
        if (CollideLevelObjects(player)) {
            break;
        }
    }
    if (player->collision) {
        if (player->collision->flags & 0x80) {
            if ((hand = player, player = hand, player->state.bytes.high) & 8) {
                player->velocity_x.value -= player->velocity_x.value >> 4;
                player->velocity_y.value = 0;
            }
            if (player->state.bytes.low != 9) {
            if (!((hand = player, player = hand, player->state.bytes.high) & 8)) {
                goto land;
            }
            if ((unsigned long)abs(player->velocity_x.value) <= 0x38000UL) {
land:
                player->state.bytes.high = 1;
                player->current_y.parts.fraction = 0;
                player->current_y.parts.integer = player->collision->y - 12;
                sprite->local_3 = 1;
                phase = (short)abs((long)player->angle);
                if (phase > 0x4000) {
                    phase = (short)(0x8000 - phase);
                }
                if (phase > 0x38e3) {
                    if (player->velocity_y.parts.integer > 0) {
                        player->state.bytes.low = 16;
                        SetPlayerAnimation(11, 2);
                    } else {
                        SetPlayerStanding();
                    }
                } else {
                    player->state.bytes.low = 5;
                    SetPlayerAnimation(16, 2);
                    player->velocity_y.value = 0;
                }
                player->angle = 0;
            }
            }
        }
        if (player->collision->flags & 0x100) {
            if ((hand = player, player = hand, player->state.bytes.high) & 8) {
                if (player->velocity_y.value > 0) {
                    if (player->state.bytes.low != 11) {
                        SetPlayerAnimation(4, 8);
                    }
                    player->state.bytes.low = 11;
                    player->state.bytes.high |= 0x10;
                    *timer = 30;
                }
            } else {
                player->velocity_x.value >>= 1;
                player->velocity_y.value >>= 1;
            }
        }
        if (player->collision->flags & 0x800) {
            if (player->collision->y == player->collision->end_y) {
                player->state.flags = 0x180a;
                SetPlayerAnimation(12, 20);
                LaunchPlayer((unsigned short)((player->collision->flags & 0x7f) << 2),
                          0x4000);
                *timer = 30;
            } else if (player->collision->horizontal.end_x == player->collision->x) {
                if (player->collision->y > player->collision->end_y) {
                    *(unsigned long *)&player->velocity_x.value -= 0x80000UL;
                } else {
                    *(unsigned long *)&player->velocity_x.value += 0x80000UL;
                }
            }
        }
        if (player->sprite->animation_index == 4 && player->velocity_y.value < 0) {
            goto lose_grip;
        }
        if (player->sprite->animation_index == 40) {
            if (!((hand = player, player = hand, player->state.bytes.high) & 8)) {
lose_grip:
                SetPlayerAirborne();
            }
        }
    }
    player->predicted_x.value = player->current_x.value;
    player->predicted_y.value = player->current_y.value;
    RoundPlayerPosition(player);
    if (player->sprite->animation_index == 0) {
        distance = (12 - (long)player->speed.parts.integer) >> 1;
        sprite->delay = distance < 1 ? 1 : (unsigned char)distance;
        if (ball_held_by_flipper) {
            sprite->delay = 8;
        }
    }

update_sprite:
    sprite->x = player->integer_x;
    sprite->y = player->integer_y + 12;
    if (player->state.bytes.low == 0) {
        if (player->velocity_x.parts.integer < 0) {
            sprite->flags |= 0x4000;
        } else {
            sprite->flags &= ~0x4000;
        }
    }
    if (player->state.bytes.low == 0) {
      if (!((hand = player, player = hand, player->state.bytes.high) & 8)) {
        if ((unsigned long)abs(player->velocity_x.value) < 0xc0000UL) {
            if (*controls & 4) {
                *(unsigned long *)&player->velocity_x.value -=
                    (unsigned long)((long)((unsigned long)player_gravity * 2UL) / 5);
            } else if (*controls & 8) {
                *(unsigned long *)&player->velocity_x.value +=
                    (unsigned long)((long)((unsigned long)player_gravity * 2UL) / 5);
            }
        }
        if (player->velocity_y.value < 0 && (*controls & 2)) {
            *(unsigned long *)&player->velocity_y.value += (unsigned long)player_gravity * 2UL;
        }
      }
    }
    goto clamp_left_edge;

scripted_motion:
    if ((hand = player, player = hand, player->state.bytes.high) & 0x80) {
        *(unsigned long *)&player->velocity_y.value += 0x77fUL;
        if (sprite->render->y > 250) {
            SetGameMode(6);
        }
    }
    if (player->state.bytes.low == 17) {
        switch ((long)sequence_step) {
        case 0:
            if (camera_steps) {
                break;
            }
advance_collection:
            sequence_step++;
            break;
        case 1:
            sprite->flags &= ~0x4000;
            SetPlayerAnimation(44, 2);
            *timer = 5;
            goto advance_collection;
        case 2:
            if (*timer > 0) {
                break;
            }
            FadeToWhite();
            FadeFromWhite();
            SetPlayerAnimation(49, 2);
            player->velocity_x.value = 0x24000L;
            player->velocity_y.value = -0x48000L;
            sprite->render->layer |= 4;
            goto advance_collection;
        case 3:
            *(unsigned long *)&player->velocity_x.value -= 0x2000UL;
            *(unsigned long *)&player->velocity_y.value += 0x4000UL;
            if (player->velocity_y.value == 0) {
                sprite->local_1 = 1;
                goto advance_collection;
            }
            break;
        case 4:
            if (sprite->local_1 == 0) {
                goto advance_collection;
            }
            break;
        case 5:
            *(unsigned long *)&player->velocity_x.value -= 0x2000UL;
            *(unsigned long *)&player->velocity_y.value += 0x4000UL;
            if (player->velocity_y.value > 0x48000L) {
                SetPlayerAnimation(44, 2);
                sprite->render->layer &= ~4;
                player->state.flags = 0;
                player->velocity_x.value = 0;
                player->velocity_y.value = 0;
                if (current_level == 2 && wheel_emerald_pending) {
                    player->state.bytes.high |= 2;
                    wheel_emerald_pending = 0;
                }
            }
            break;
        }
    }
    if (player->state.bytes.low == 18) {
        if (*timer <= 0) {
            player->state.flags = saved_player_state;
        }
    } else {
        player->current_x.value =
            (long)(*(unsigned long *)&player->predicted_x.value
                += (unsigned long)player->velocity_x.value);
        player->current_y.value =
            (long)(*(unsigned long *)&player->predicted_y.value
                += (unsigned long)player->velocity_y.value);
        RoundPlayerPosition(player);
    }
    sprite->x = player->integer_x;
    sprite->y = player->integer_y + 12;

clamp_left_edge:
    if (camera_min_x) {
        distance = camera_min_x;
        distance += 12;
        if (distance > player->integer_x) {
            SetPlayerPosition(distance, player->integer_y);
        }
    }
}
