#include "animhit.h"

/* Contact with animated control objects; names and layouts are inferred. */
unsigned char CollidePlayerWithFlippers(struct Player *player)
{
    short distance;
    short shape_count;
    struct Flipper *closest_control;
    struct CollisionShape bounds;
    struct CollisionShape shape;
    struct CollisionShape closest_shape;
    long hit;
    short end;
    struct Flipper *control;
    void *cursor;
    struct CollisionShape *closest;
    short index;
    short shape_index;
    register short start;
    short mirrored;
    register short phase;
    register short minimum_distance;
    short launch_angle;
    long closest_hit;
    short delta;
    short sine;
    register short cosine;
    register short closest_phase;
    long velocity_x;
    register long velocity_y;
    long strength;

    if (collision_launch_cooldown) {
        if (player->velocity_y.value < 0) {
            if (collision_launch_tick != animation_tick) {
                collision_launch_cooldown--;
            }
            collision_launch_tick = animation_tick;
            return 0;
        }
        collision_launch_cooldown = 0;
    }
    bounds.x = player->integer_x - 12;
    bounds.y = player->integer_y - 12;
    bounds.horizontal.end_x = player->integer_x + 12;
    bounds.end_y = player->integer_y + 12;
    closest = 0;
    minimum_distance = 32767;
    if (ball_held_by_flipper) {
        if (((struct Flipper *)((unsigned char *)flipper_controls
                + (short)(holding_flipper_index * sizeof(struct Flipper))))->sprite->animation_index != 2
            || player->speed.parts.integer >= 2) {
            ball_held_by_flipper = 0;
        }
    }
    control = flipper_controls;
    start = 0;
    end = flipper_count;
    if (current_level == 3) {
        if (player->predicted_x.parts.integer < 240
            || player->predicted_x.parts.integer > 1540) {
            animation_gate_state = 0;
        } else {
            animation_gate_state = 1;
        }
        if (player->predicted_x.parts.integer < 320
            || player->predicted_x.parts.integer > 1472) {
            start = 0;
            end = 4;
        } else if (player->predicted_y.parts.integer > 1125) {
            if (player->predicted_y.parts.integer > 1650) {
                if (player->predicted_x.parts.integer < 896) {
                    control += 4;
                    start = 4;
                    end = 7;
                } else {
                    control += 7;
                    start = 7;
                    end = 10;
                }
            } else if (player->predicted_x.parts.integer < 896) {
                control += 10;
                start = 10;
                end = 12;
            } else {
                control += 12;
                start = 12;
                end = 14;
            }
        } else if (player->predicted_x.parts.integer < 896) {
            control += 14;
            start = 14;
            end = 15;
        } else {
            control += 15;
            start = 15;
            end = 16;
        }
    }
    for (index = start; index < end; index++, control++) {
        if ((long)bounds.x > (long)control->x + 24
            || (long)bounds.horizontal.end_x < (long)control->x - 24
            || bounds.y > control->y
            || (long)bounds.end_y < (long)control->y - 56) {
            continue;
        }
        if (control->sprite->animation_index == 2
            && player->speed.parts.integer < 2
            && (long)player->integer_y >= (long)control->y - 48
            && player->integer_y <= control->y
            && ((control->flags & 0x4000)
                ? player->integer_x > control->x : player->integer_x < control->x)) {
            ball_held_by_flipper = 1;
            holding_flipper_index = index;
        }
        mirrored = control->flags & 0x4000;
        if (mirrored) {
            contact_flipper_animation = flipper_controls[1].sprite->animation_index;
            phase = ((struct Sprite *)flipper_controls[1].sprite)->local_1;
        } else {
            contact_flipper_animation = flipper_controls[0].sprite->animation_index;
            phase = ((struct Sprite *)flipper_controls[0].sprite)->local_1;
        }
        if (contact_flipper_animation == 1 && -5 < (long)player->velocity_y.parts.integer) {
            cursor = (struct LaunchRegion *)((unsigned char *)animation_launch_regions
                      + (short)(phase * sizeof(struct LaunchRegion)));
            if ((long)((struct LaunchRegion *)cursor)->left + control->x - 36 > player->integer_x
                || (long)((struct LaunchRegion *)cursor)->right + control->x - 12 < player->integer_x
                || (long)((struct LaunchRegion *)cursor)->top + control->y - 68 > player->integer_y
                || (long)((struct LaunchRegion *)cursor)->bottom + control->y - 44 < player->integer_y) {
                continue;
            }
            launch_angle = ((struct LaunchRegion *)cursor)->angle;
            distance = player->integer_x - control->x;
            if (mirrored) {
                distance = -distance;
            }
            if (phase == 1) {
                distance -= 12;
                if (-24 > (long)distance) {
                    distance = -24;
                }
                launch_angle += MultiplyDivide(distance, distance < 0 ? 0x1700 : 0x800, 24);
                distance += 24;
            }
            if (mirrored) {
                launch_angle = -launch_angle;
            }
            if (player->velocity_y.value > 0) {
                delta = (launch_angle - player->angle) * 2;
                sine = Sine(delta);
                cosine = Cosine(delta);
                velocity_x = player->velocity_x.value;
                velocity_y = player->velocity_y.value;
                /* Original rotation arithmetic wraps at longword width. */
                player->velocity_x.value =
                    (long)((unsigned long)MulFixed14(velocity_x, cosine)
                         - (unsigned long)MulFixed14(velocity_y, sine));
                player->velocity_y.value =
                    (long)((unsigned long)MulFixed14(velocity_x, sine)
                         + (unsigned long)MulFixed14(velocity_y, cosine));
                player->angle += delta;
            }
            launch_angle -= 0x4000;
            distance += 24;
            /* This launch block finishes on its first pass. Keeping its
               backedge until MCC68K's late pass preserves argument cleanup. */
            for (;;) {
                if (distance > 0) {
                    if (distance >= 48) {
                        strength = 0x140000L;
                    } else {
                        strength = (long)distance * 0x140000L / 48;
                    }
                    *(unsigned long *)&player->velocity_x.value +=
                        (unsigned long)MulFixed14(strength, Cosine(launch_angle));
                    *(unsigned long *)&player->velocity_y.value +=
                        (unsigned long)MulFixed14(strength, Sine(launch_angle));
                }
                collision_launch_cooldown = 10;
                break;
            }
            return 1;
        }
        cursor = mirrored
                 ? *(short **)((unsigned char *)animation_collision_right + (short)(phase * sizeof(short *)))
                 : *(short **)((unsigned char *)animation_collision_left + (short)(phase * sizeof(short *)));
        shape_count = *(short *)cursor;
        cursor = (short *)cursor + 1;
        for (shape_index = 0; shape_index < shape_count;
             shape_index++, cursor = (struct CollisionShape *)cursor + 1) {
            shape = *(struct CollisionShape *)cursor;
            shape.x += control->x - 24;
            shape.y += control->y - 56;
            if (shape.flags & 0x8000) {
                if (TestCircleCollision(&shape, player, &distance) && minimum_distance > distance) {
                    closest = cursor;
                    minimum_distance = distance;
                    closest_shape = shape;
                    closest_hit = 3;
                    goto save_control;
                }
            } else {
                shape.horizontal.end_x += control->x - 24;
                shape.end_y += control->y - 56;
                if ((long)(shape.x > shape.horizontal.end_x ? shape.x : shape.horizontal.end_x) > bounds.x
                    && (long)(shape.x < shape.horizontal.end_x ? shape.x : shape.horizontal.end_x) < bounds.horizontal.end_x
                    && (long)(shape.y > shape.end_y ? shape.y : shape.end_y) > bounds.y
                    && (long)(shape.y < shape.end_y ? shape.y : shape.end_y) < bounds.end_y) {
                    if ((hit = TestSegmentCollision(&shape, player, &distance)) && minimum_distance > distance) {
                        closest = cursor;
                        minimum_distance = distance;
                        closest_shape = shape;
                        if ((closest_hit = hit) == 2) {
                            collision_point = collision_point_temp;
                        }
                        goto save_control;
                    }
                }
            }
            goto next_shape;
save_control:
            closest_control = control;
            closest_phase = phase;
next_shape:
            ;
        }
    }
    if (closest) {
        contact_flipper_animation = (closest_control->flags & 0x4000)
                              ? flipper_controls[1].sprite->animation_index
                              : flipper_controls[0].sprite->animation_index;
        ResolveShapeCollision(player, &closest_shape, closest_hit);
        player->collision = closest;
        if (closest_phase == 3 && player->speed.parts.integer > 2) {
            player->velocity_x.value -= player->velocity_x.value >> 1;
            player->velocity_y.value -= player->velocity_y.value >> 1;
        } else {
            *(unsigned long *)&player->velocity_x.value -=
                (unsigned long)((long)((unsigned long)player->velocity_x.value * 3UL) / 16);
            *(unsigned long *)&player->velocity_y.value -=
                (unsigned long)((long)((unsigned long)player->velocity_y.value * 3UL) / 16);
        }
        if (ball_held_by_flipper) {
            player->velocity_x.value = 0;
            player->velocity_y.value = 0;
        }
    }
    return closest ? 1 : 0;
}
