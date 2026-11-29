#include "message_controller.h"

/* Complete DFAE0..E1956 message and score controller. Names are inferred. */
void ShowEventMessage(short message_id)
{
    unsigned short *cursor;
    char buffer[60];
    unsigned long points;
    short value;
    unsigned char new_message;

    new_message = message_id != message_last_id;
    points = 0;
    if (message_id >= 100) {
        switch ((long)message_id) {
        case 100:
            ShowMessage(5, 2, 5, 60, 3, emerald_power_text);
            ShowMessage(7, 2, 4, 60, 6, score_500000_text);
            points = 500000L;
            PlayEventSong(14);
            break;
        case 101:
            ShowMessage(5, 2, 5, 60, 3, all_emeralds_collected_text);
            ShowMessage(7, 2, 4, 60, 6, boss_room_open_text);
            points = 1000000L;
            PlayEventSong(23);
            break;
        case 102:
            if (new_message) {
                value = (signed char)total_emeralds[current_level] -
                        (signed char)SELECTED_PLAYER->emerald_count;
                sprintf(buffer, need_more_emeralds_format, (long)value,
                        value > 1 ? plural_s_text : empty_text);
                ShowMessage(6, 0, 1, 0, 1, buffer);
            }
            if (current_level != 0) {
                PlaySong(69);
            }
            break;
        }
    } else {
        switch ((long)current_level) {
        case 0:
            switch ((long)message_id) {
            case 1:
                ClearMessages();
                ShowMessage(2, 0, 3, 30, 0, cork_popping_up_text);
                points = 25000L;
                PlaySong(117);
                break;
            case 2:
                if (new_message) {
                    ShowMessage(7, 2, 5, 60, 0, go_sewers_text);
                }
                points = 75000L;
                PlaySong(92);
                break;
            case 3:
                if (new_message) {
                    ShowMessage(2, 1, 0, 70, 0, wasting_time_text);
                }
                points = 50000L;
                PlaySong(92);
                break;
            case 4:
                ClearMessages();
                ShowMessage(7, 2, 3, 90, 4, draining_slime_text);
                ShowMessage(1, 1, 0, 60, 0, get_the_emerald_text);
                points = 500000L;
                PlayEventSong(21);
                break;
            case 5:
            case 19:
                if (new_message) {
                    ShowMessage(5, 2, 6, 50, 6, safety_lids_open_text);
                }
                points = 75000L;
                PlayEventSong(18);
                break;
            case 6:
            case 20:
                if (new_message) {
                    ShowMessage(7, 1, 0, 70, 0, way_to_go_sonic_text);
                }
                points = 75000L;
                PlaySong(92);
                break;
            case 8:
                ShowMessage(3, 0, 1, 0, 1, loop_de_force_text);
                points = 25000L;
                PlaySong(55);
                break;
            case 21:
                if (new_message) {
                    ShowMessage(3, 0, 3, 70, 4, sewer_warp_text);
                }
                points = 75000L;
                PlaySong(48);
                break;
            case 11:
                if (new_message) {
                    ShowMessage(4, 0, 5, 40, 3, excellent_text);
                }
                points = 50000L;
                break;
            case 13:
            case 33:
                if (new_message) {
                    ShowMessage(2, 1, 0, 60, 0, watch_out_text);
                }
                PlayEventSong(17);
                break;
            case 14:
                if (new_message) {
                    ShowMessage(3, 0, 3, 40, 4, ooops_text);
                }
                points = 15000L;
                break;
            case 15:
                if (new_message) {
                    ShowMessage(3, 0, 0, 10, 6, sewer_time_text);
                }
                points = 25000L;
                PlaySong(57);
                break;
            case 16:
                if (new_message) {
                    ShowMessage(2, 1, 0, 60, 0, hit_the_targets_text);
                }
                PlaySong(62);
                break;
            case 17:
                if (new_message) {
                    ShowMessage(1, 0, 2, 30, 2, worm_bagged_text);
                }
                points = 25000L;
                PlaySong(106);
                break;
            case 18:
            case 34:
                if (new_message) {
                    ShowMessage(3, 0, 3, 30, 4, target_down_text);
                }
                points = 25000L;
                break;
            case 23:
                if (new_message) {
                    ShowMessage(1, 1, 0, 70, 0, bridge_is_up_text);
                }
                points = 25000L;
                break;
            case 24:
                ShowMessage(6, 2, 5, 40, 3, switch_loop_bonus_text);
                PlayEventSong(18);
                break;
            case 26:
                ShowMessage(5, 0, 0, 10, 6, entrance_clear_text);
                points = 100000L;
                break;
            case 27:
                if (new_message) {
                    ShowMessage(6, 2, 5, 60, 4, worm_loop_text);
                }
                points = 50000L;
                break;
            case 28:
                if (new_message) {
                    ShowMessage(7, 0, 3, 10, 6, barrel_bustin_text);
                }
                points = 15000L;
                PlaySong(106);
                break;
            case 29:
                ShowMessage(5, 2, 6, 70, 5, cleanup_complete_text);
                points = 100000L;
                PlayEventSong(21);
                break;
            case 30:
                if (new_message) {
                    ShowMessage(1, 0, 5, 70, 5, how_about_a_ride_text);
                }
                break;
            case 31:
                if (new_message) {
                    ShowMessage(3, 0, 3, 70, 4, wrong_move_text);
                }
                points = 15000L;
                PlaySong(48);
                break;
            case 32:
                if (new_message) {
                    ShowMessage(2, 0, 0, 10, 6, cluck_alert_text);
                    GEMSStopSong(119);
                    PlaySong(119);
                }
                break;
            case 35:
                if (new_message) {
                    ShowMessage(6, 0, 0, 10, 6, toxic_rock_n_roll_text);
                    PlaySong(73);
                }
                break;
            case 37:
                if (new_message) {
                    ShowMessage(6, 0, 2, 50, 1, radical_damage_text);
                }
                points = 200000L;
                PlaySong(106);
                break;
            case 40:
                if (new_message) {
                    ShowMessage(3, 0, 4, 30, 3, going_anywhere_text);
                }
                PlaySong(64);
                break;
            case 41:
                if (new_message) {
                    ShowMessage(6, 2, 1, 0, 1, aaaaa_text);
                }
                PlaySong(51);
                break;
            case 42:
                if (new_message) {
                    ShowMessage(4, 0, 6, 10, 4, move_it_text);
                }
                points = 15000L;
                PlayEventSong(13);
                break;
            case 43:
                if (new_message) {
                    ShowMessage(2, 0, 3, 40, 6, hang_on_sonic_text);
                }
                break;
            case 44:
                ShowMessage(5, 0, 0, 10, 6, detour_100000_text);
                points = 100000L;
                break;
            case 45:
                if (new_message) {
                    ShowMessage(4, 0, 0, 10, 6, rough_ride_text);
                }
                PlaySong(53);
                break;
            case 46:
                if (new_message) {
                    ShowMessage(6, 2, 3, 50, 5, hey_cut_it_out_text);
                }
                PlaySong(115);
                break;
            case 48:
                if (new_message) {
                    ShowMessage(2, 1, 0, 50, 0, jump_up_text);
                }
                PlayEventSong(17);
                break;
            case 49:
                if (new_message) {
                    ShowMessage(6, 0, 3, 10, 6, the_buttons_text);
                }
                PlayEventSong(17);
                break;
            case 50:
                if (new_message) {
                    ShowMessage(1, 0, 5, 40, 4, great_escape_text);
                }
                points = 15000L;
                PlayEventSong(23);
                break;
            case 51:
                if (new_message) {
                    ShowMessage(7, 0, 4, 30, 3, launching_up_text);
                }
                break;
            case 52:
                if (new_message) {
                    ShowMessage(4, 1, 0, 40, 0, arghh_h_text);
                }
                points = 15000L;
                PlaySong(56);
                break;
            case 53:
                if (new_message) {
                    ShowMessage(3, 1, 0, 40, 0, keep_it_up_text);
                }
                points = 15000L;
                PlaySong(43);
                break;
            case 54:
                points = 5000L;
                break;
            case 62:
                ShowMessage(5, 2, 5, 40, 0, bonus_200000_text);
                points = 200000L;
                PlayEventSong(18);
                break;
            case 63:
                ShowMessage(3, 0, 3, 40, 4, moving_up_text);
                points = 75000L;
                PlaySong(48);
                break;
            case 64:
                ShowMessage(2, 0, 1, 0, 1, oops_oops_oops_text);
                PlaySong(48);
                break;
            case 65:
                ShowMessage(6, 1, 0, 30, 0, quick_jump_inside_text);
                break;
            case 66:
                ShowMessage(5, 2, 1, 0, 1, raising_rail_bridge_text);
                ShowMessage(7, 0, 0, 30, 6, go_for_the_cart_text);
                points = 200000L;
                PlayEventSong(18);
                break;
            case 67:
                ShowMessage(6, 0, 3, 40, 6, pull_switch_first_text);
                break;
            case 68:
                ShowMessage(5, 2, 4, 60, 4, tail_destroyed_text);
                ShowMessage(7, 1, 0, 60, 0, finish_scorpius_text);
                points = 100000L;
                PlaySong(107);
                break;
            case 69:
                if (new_message) {
                    ShowMessage(6, 0, 0, 1, 6, destroy_scorpius_text);
                }
                break;
            case 7:
            case 9:
            case 10:
            case 12:
            case 22:
            case 25:
            case 36:
            case 38:
            case 39:
            case 47:
            case 55:
            case 56:
            case 57:
            case 58:
            case 59:
            case 60:
            case 61:
                break;
            }
            break;
        case 1:
            switch ((long)message_id) {
            case 1:
                if (new_message) {
                    ShowMessage(3, 0, 4, 40, 6, gotcha_text);
                }
                points = 50000L;
                break;
            case 2:
                ShowMessage(7, 0, 3, 90, 4, teleporting_text);
                points = 75000L;
                break;
            case 3:
                ShowMessage(5, 2, 6, 60, 6, closing_drain_plugs_text);
                points = 100000L;
                PlayEventSong(18);
                break;
            case 4:
                if (new_message) {
                    ShowMessage(7, 1, 0, 90, 0, plugs_are_closed_text);
                }
                points = 75000L;
                PlaySong(92);
                break;
            case 5:
                if (new_message) {
                    ShowMessage(2, 1, 0, 90, 0, ferron_alarm_text);
                }
                points = 5000L;
                PlaySong(119);
                break;
            case 6:
            case 34:
                sprintf(buffer, multiplier_format,
                        (long)(message_id == 6 ? score_multiplier : lava_right_multiplier));
                ShowMessage(5, 2, 4, 60, 5, buffer);
                points = 50000L;
                PlayEventSong(18);
                break;
            case 7:
                if (new_message) {
                    ShowMessage(3, 0, 2, 40, 6, lucky_again_text);
                }
                points = 15000L;
                PlaySong(57);
                break;
            case 8:
                if (new_message) {
                    ShowMessage(4, 0, 5, 60, 1, bogus_man_text);
                }
                break;
            case 9:
                ShowMessage(5, 2, 0, 40, 3, pressure_bonus_text);
                break;
            case 10:
                ShowMessage(5, 2, 1, 0, 1, cooling_down_bonus_text);
                PlayEventSong(21);
                break;
            case 11:
                if (new_message) {
                    ShowMessage(6, 2, 5, 60, 4, steam_arena_text);
                }
                points = 25000L;
                break;
            case 12:
                if (new_message) {
                    ShowMessage(2, 1, 0, 140, 0, clucks_are_coming_text);
                    PlaySong(119);
                }
                break;
            case 13:
                ShowMessage(6, 0, 0, 1, 6, busting_door_text);
                points = 15000L;
                break;
            case 14:
                if (new_message) {
                    ShowMessage(3, 0, 4, 60, 2, going_down_text);
                }
                points = 5000L;
                break;
            case 16:
                if (new_message) {
                    ShowMessage(7, 2, 1, 0, 1, destroy_roboiler_text);
                }
                break;
            case 18:
                if (new_message) {
                    ShowMessage(3, 0, 4, 60, 3, getting_scared_text);
                }
                points = 15000L;
                PlaySong(64);
                break;
            case 19:
                if (new_message) {
                    ShowMessage(3, 0, 4, 120, 3, going_down_2_text);
                }
                points = 5000L;
                PlaySong(64);
                break;
            case 20:
                ShowMessage(4, 0, 4, 90, 5, oh_nooo_text);
                PlaySong(95);
                break;
            case 21:
                if (new_message) {
                    ShowMessage(3, 0, 4, 40, 3, lava_got_him_text);
                }
                break;
            case 22:
                if (new_message) {
                    ShowMessage(4, 0, 0, 40, 6, right_on_sonic_text);
                }
                points = 25000L;
                break;
            case 23:
                if (new_message) {
                    ShowMessage(3, 0, 0, 40, 6, total_action_text);
                }
                points = 15000L;
                break;
            case 24:
                if (new_message) {
                    ShowMessage(1, 0, 1, 0, 1, light_all_gates_text);
                }
                points = 50000L;
                PlaySong(55);
                break;
            case 25:
                if (new_message) {
                    ShowMessage(3, 1, 0, 90, 0, cool_loop_text);
                }
                points = 25000L;
                PlaySong(78);
                break;
            case 26:
                if (new_message) {
                    ShowMessage(1, 0, 0, 30, 3, yeaah_text);
                }
                points = 50000L;
                PlaySong(78);
                break;
            case 27:
                if (new_message) {
                    ShowMessage(4, 0, 6, 90, 5, jump_to_drop_down_text);
                }
                break;
            case 28:
                if (new_message) {
                    ShowMessage(3, 0, 6, 50, 4, jump_inside_roboiler_text);
                }
                break;
            case 30:
                ShowMessage(1, 0, 0, 40, 6, hit_it_again_text);
                points = 5000L;
                PlaySong(117);
                break;
            case 31:
                ShowMessage(2, 0, 0, 10, 6, lava_score_500000_text);
                ShowMessage(1, 0, 3, 60, 5, emerald_shaft_text);
                points = 500000L;
                PlayEventSong(18);
                break;
            case 32:
                if (new_message) {
                    ShowMessage(4, 1, 0, 20, 0, lets_boogie_text);
                }
                points = 15000L;
                PlaySong(62);
                break;
            case 33:
                if (new_message) {
                    ShowMessage(6, 0, 5, 30, 2, robohead_down_text);
                }
                points = 75000L;
                PlaySong(106);
                break;
            case 35:
            case 37:
                sprintf(buffer, bust_first_format,
                        message_id == 35 ? door_text : cork_text);
                ShowMessage(3, 0, 4, 20, 6, buffer);
                points = 50000L;
                PlaySong(120);
                break;
            case 36:
                ShowMessage(7, 0, 0, 10, 6, door_open_text);
                points = 50000L;
                PlayEventSong(18);
                /* falls through */
            case 15:
            case 17:
            case 29:
                break;
            }
            break;
        case 2:
            switch ((long)message_id) {
            case 1:
                ShowMessage(3, 0, 1, 50, 4, entering_lift_shaft_text);
                points = 25000L;
                PlaySong(123);
                break;
            case 2:
                ShowMessage(3, 0, 2, 50, 4, find_other_gems_text);
                points = 25000L;
                PlaySong(123);
                break;
            case 3:
            case 51:
                sprintf(buffer, power_chamber_x_format,
                        (long)(message_id == 51 ? power_chamber_right_hits : power_chamber_left_hits));
                ShowMessage(5, 1, 0, 90, 0, buffer);
                points = 75000L;
                break;
            case 4:
            case 7:
                sprintf(buffer, wheel_stopped_format,
                        message_id == 4 ? left_text : right_text);
                ShowMessage(7, 1, 3, 90, 0, buffer);
                PlayEventSong(21);
                break;
            case 5:
            case 8:
                sprintf(buffer, spinning_wheel_format,
                        message_id == 5 ? left_text : right_text);
                ShowMessage(6, 1, 3, 90, 0, buffer);
                break;
            case 6:
                ShowMessage(6, 1, 3, 90, 0, short_circuit_text);
                break;
            case 9:
            case 12:
                sprintf(buffer, drain_plug_on_format,
                        message_id == 9 ? left_text : right_text);
                ShowMessage(5, 2, 6, 60, 5, buffer);
                points = 100000L;
                PlayEventSong(18);
                break;
            case 10:
                ShowMessage(7, 2, 4, 50, 6, radical_shootin_text);
                points = 50000L;
                PlaySong(92);
                break;
            case 11:
                ShowMessage(4, 0, 3, 30, 4, right_on_target_text);
                points = 25000L;
                PlaySong(117);
                break;
            case 13:
                ShowMessage(2, 0, 0, 1, 6, plug_busted_text);
                PlaySong(42);
                break;
            case 14:
                ShowMessage(3, 0, 3, 60, 4, rapid_transport_text);
                points = 75000L;
                PlaySong(96);
                PlaySong(48);
                break;
            case 15:
                ShowMessage(2, 0, 5, 60, 5, sorry_going_nowhere_text);
                points = 15000L;
                PlaySong(96);
                break;
            case 16:
                ShowMessage(3, 0, 3, 50, 4, find_hidden_emerald_text);
                points = 75000L;
                PlaySong(96);
                PlaySong(48);
                break;
            case 17:
                sprintf(buffer, multiplier_format, (long)score_multiplier);
                ShowMessage(5, 2, 4, 60, 4, buffer);
                PlayEventSong(21);
                break;
            case 18:
                ShowMessage(6, 2, 1, 0, 1, total_mega_looop_text);
                points = 200000L;
                PlaySong(78);
                break;
            case 19:
                ShowMessage(2, 0, 0, 1, 6, big_mistake_text);
                PlayEventSong(17);
                break;
            case 20:
                if (new_message) {
                    ShowMessage(1, 0, 5, 40, 2, ultra_cool_slide_text);
                    points = 100000L;
                    PlaySong(65);
                }
                break;
            case 21:
                ShowMessage(4, 0, 6, 40, 1, buster_busted_text);
                points = 50000L;
                PlaySong(120);
                break;
            case 22:
                ShowMessage(3, 0, 4, 10, 6, do_the_flipper_catch_text);
                points = 15000L;
                PlaySong(64);
                break;
            case 23:
                sprintf(buffer, piston_lights_x_format, (long)loop_bonus_a_count);
                ShowMessage(5, 0, 4, 40, 6, buffer);
                PlayEventSong(18);
                break;
            case 24:
                ShowMessage(2, 0, 1, 40, 1, bad_move_bro_text);
                points = 5000L;
                PlaySong(96);
                PlaySong(48);
                break;
            case 25:
                ShowMessage(1, 0, 0, 1, 6, flipper_up_text);
                PlaySong(96);
                break;
            case 26:
                points = 5000L;
                PlaySong(57);
                break;
            case 28:
                ShowMessage(5, 2, 5, 40, 2, cell_open_text);
                points = 100000L;
                PlayEventSong(18);
                break;
            case 29:
                ShowMessage(5, 0, 0, 1, 6, emerald_released_text);
                points = 100000L;
                PlayEventSong(18);
                break;
            case 30:
                ShowMessage(5, 2, 3, 40, 4, all_cells_open_text);
                ShowMessage(7, 2, 0, 1, 6, machine_score_500000_text);
                points = 500000L;
                PlayEventSong(21);
                break;
            case 31:
                if (new_message) {
                    ShowMessage(3, 0, 0, 1, 6, unlocking_text);
                }
                points = 15000L;
                break;
            case 34:
                ShowMessage(5, 2, 1, 0, 1, destroy_the_veg_o_machine_text);
                points = 50000L;
                PlayEventSong(21);
                break;
            case 35:
                ShowMessage(7, 2, 6, 50, 4, surge_activated_text);
                points = 100000L;
                PlayEventSong(18);
                break;
            case 36:
                ShowMessage(1, 0, 0, 1, 6, cmon_lets_do_it_text);
                points = 25000L;
                break;
            case 37:
                ShowMessage(4, 0, 6, 40, 0, never_give_up_text);
                break;
            case 38:
                ShowMessage(7, 0, 1, 40, 1, platform_stopped_text);
                points = 50000L;
                PlayEventSong(18);
                break;
            case 39:
                ShowMessage(6, 0, 1, 40, 1, platform_started_text);
                points = 50000L;
                break;
            case 40:
                ShowMessage(2, 0, 5, 40, 4, loop_of_deception_text);
                PlaySong(55);
                break;
            case 41:
                ShowMessage(2, 0, 3, 30, 4, wrong_way_text);
                PlaySong(57);
                break;
            case 42:
                ShowMessage(6, 0, 5, 60, 5, animal_prison_text);
                points = 15000L;
                PlaySong(119);
                break;
            case 43:
                ShowMessage(4, 0, 0, 1, 6, yeaah_sonic_text);
                PlayEventSong(18);
                break;
            case 44:
                ShowMessage(3, 0, 1, 0, 1, going_doooown_text);
                points = 15000L;
                PlaySong(51);
                break;
            case 45:
                ShowMessage(2, 0, 3, 1, 6, smashing_text);
                points = 15000L;
                PlaySong(53);
                break;
            case 46:
                ShowMessage(7, 2, 1, 0, 1, both_tubes_busted_text);
                ShowMessage(2, 1, 0, 60, 0, now_shoot_inside_text);
                points = 500000L;
                PlaySong(106);
                PlayEventSong(21);
                break;
            case 47:
                ShowMessage(6, 2, 1, 0, 1, influx_tube_destroyed_text);
                ShowMessage(1, 1, 0, 60, 0, get_the_other_one_text);
                points = 100000L;
                PlaySong(106);
                PlayEventSong(21);
                break;
            case 48:
                ShowMessage(2, 0, 3, 60, 4, bust_tubes_first_text);
                points = 50000L;
                PlaySong(120);
                break;
            case 49:
                if (new_message) {
                    ShowMessage(3, 0, 0, 1, 6, yeah_yeah_yeah_text);
                    PlaySong(91);
                }
                PlaySong(56);
                points = 15000L;
                break;
            case 50:
                ShowMessage(6, 1, 0, 60, 0, overheating_text);
                points = 25000L;
                PlaySong(119);
                /* falls through */
            case 27:
            case 32:
            case 33:
                break;
            }
            break;
        case 3:
            switch ((long)message_id) {
            case 7:
                ShowMessage(5, 2, 0, 60, 4, chimney_3x_text);
                PlayEventSong(18);
                points = (unsigned long)(long)showdown_multiplier * 100000UL;
                FormatNumberWithCommas(buffer, (long)points);
                ShowMessage(7, 2, 4, 50, 6, buffer);
                break;
            case 8:
                ShowMessage(3, 1, 0, 50, 0, chimney_ramp_text);
                points = (long)showdown_multiplier * 15000L;
                PlaySong(57);
                break;
            case 9:
                ClearMessages();
                showdown_multiplier++;
                sprintf(buffer, showdown_multiplier_format, (long)showdown_multiplier);
                ShowMessage(5, 2, 4, 30, 5, buffer);
                PlayEventSong(18);
                break;
            case 10:
                ShowMessage(7, 0, 1, 0, 1, showdown_light_all_gates_text);
                PlaySong(55);
                points = (long)showdown_multiplier * 50000L;
                break;
            case 11:
                ClearMessages();
                ShowMessage(4, 0, 3, 60, 0, hit_other_targets_text);
                break;
            case 13:
                points = (long)showdown_multiplier * 5000L;
                PlaySong(57);
                break;
            case 14:
                ShowMessage(6, 0, 0, 10, 0, ready_to_fry_text);
                PlayEventSong(17);
                break;
            case 16:
                ClearMessages();
                ShowMessage(5, 1, 0, 40, 0, eruption_bonus_text);
                PlaySong(107);
                points = (long)showdown_multiplier * 25000L;
                if (((long)left_eruption_timer >> 5) || ((long)right_eruption_timer >> 5)) {
                    points *= ((long)left_eruption_timer + right_eruption_timer) >> 5;
                }
                FormatNumberWithCommas(buffer, (long)points);
                ShowMessage(7, 2, 4, 50, 6, buffer);
                break;
            case 19:
                ShowMessage(5, 2, 0, 60, 4, rumbling_loop_4x_text);
                PlayEventSong(18);
                points = (unsigned long)(long)showdown_multiplier * 100000UL;
                FormatNumberWithCommas(buffer, (long)points);
                ShowMessage(7, 2, 4, 50, 6, buffer);
                break;
            case 20:
                ShowMessage(5, 0, 0, 40, 0, rumbling_loop_text);
                points = (long)showdown_multiplier * 15000L;
                PlaySong(57);
                break;
            case 24:
                ShowMessage(7, 0, 3, 60, 4, dash_away_text);
                points = (long)showdown_multiplier * 50000L;
                PlaySong(55);
                break;
            case 28:
                ShowMessage(7, 0, 3, 20, 0, keep_going_text);
                points = (long)showdown_multiplier * 15000L;
                PlaySong(125);
                break;
            case 85:
                ShowMessage(4, 1, 0, 60, 0, already_lit_man_text);
                PlaySong(53);
                break;
            case 86:
                ShowMessage(6, 6, 0, 30, 4, air_surfing_dude_text);
                break;
            case 87:
                ShowMessage(3, 0, 0, 30, 6, balloon_mania_text);
                points = 15000L;
                PlaySong(56);
                break;
            case 88:
            case 89:
            case 90:
                ClearMessages();
                ShowMessage(6, 0, 0, 35, 0, message_id == 88 ? party_time_text :
                     message_id == 89 ? demolition_text : showdown_rock_n_roll_text);
                points = (long)showdown_multiplier * 5000L;
                PlaySong(56);
                break;
            case 91:
            case 96:
                ClearMessages();
                sprintf(buffer, eruption_timer_format,
                        (message_id == 91 ? (long)left_eruption_timer :
                                            (long)right_eruption_timer) >> 5);
                ShowMessage(6, 0, 0, 15, 0, buffer);
                break;
            case 93:
                ShowMessage(6, 0, 0, 20, 0, rock_it_text);
                points = (long)showdown_multiplier * 50000L;
                FormatNumberWithCommas(buffer, (long)points);
                ShowMessage(7, 2, 4, 50, 6, buffer);
                PlaySong(106);
                break;
            case 94:
                ShowMessage(6, 0, 0, 15, 0, nailed_it_text);
                points = 5000L;
                PlaySong(117);
                break;
            case 95:
            case 97:
                ClearMessages();
                sprintf(buffer, rock_will_shoot_format,
                        message_id == 95 ? left_text : right_text);
                ShowMessage(4, 0, 5, 30, 6, buffer);
                points = 100000L;
                PlayEventSong(18);
                break;
            case 98:
                ShowMessage(2, 0, 3, 60, 0, targets_reset_text);
                PlaySong(53);
                break;
            case 99:
                ShowMessage(6, 0, 4, 50, 0, not_enough_emeralds_text);
                sprintf(buffer, get_more_format,
                        (long)(signed char)total_emeralds[current_level] -
                        (long)(signed char)SELECTED_PLAYER->emerald_count);
                ShowMessage(6, 0, 4, 60, 6, buffer);
                PlaySong(64);
                break;
            case 0:
                ShowMessage(4, 1, 0, 20, 0, space_text);
                break;
            case 1:
                ClearMessages();
                ShowMessage(6, 0, 5, 10, 0, block_destroyed_text);
                ShowMessage(7, 0, 0, 10, 6, hit_trigger_again_text);
                PlaySong(106);
                break;
            case 2:
                ShowMessage(5, 2, 6, 80, 5, ramp_open_text);
                PlayEventSong(18);
                points = 500000L;
                break;
            case 3:
                /* Original copies all nine prefix bytes, then overwrites its terminator. */
                memcpy(buffer, message_trigger_prefix, sizeof(message_trigger_prefix));
                points = (long)showdown_multiplier * 50000L;
                FormatNumberWithCommas(buffer + 8, (long)points);
                ShowMessage(1, 1, 0, 60, 0, buffer);
                PlaySong(55);
                break;
            case 17:
                ClearMessages();
                sprintf(buffer, robotnik_bonus_x_format, (long)++message_robotnik_hits);
                ShowMessage(6, 0, 3, 70, 0, buffer);
                points = (long)showdown_multiplier * 50000L;
                PlaySong(88);
                break;
            case 22:
                ClearMessages();
                ShowMessage(3, 0, 0, 30, 6, showdown_got_him_text);
                points = (long)showdown_multiplier * 50000L;
                PlaySong(120);
                break;
            case 44:
            case 45:
            case 46:
                ClearMessages();
                ShowMessage(6, 0, 3, 40, 0, message_id == 44 ? eerrr_click_text :
                     message_id == 45 ? symbols_banner_text : symbols_row_text);
                break;
            case 47:
                ClearMessages();
                ShowMessage(6, 0, 3, 90, 0, robotniks_ship_text);
                break;
            case 48:
                ClearMessages();
                ShowMessage(3, 0, 4, 40, 3, bust_blocks_first_text);
                points = (long)showdown_multiplier * 50000L;
                PlaySong(120);
                break;
            case 50:
                ClearMessages();
                ShowMessage(4, 0, 3, 90, 0, smell_my_socks_text);
                break;
            case 52:
                ShowMessage(4, 0, 3, 70, 0, i_got_you_text);
                break;
            case 55:
                ShowMessage(6, 0, 3, 80, 0, not_much_time_text);
                break;
            case 56:
                PlaySong(120);
                ClearMessages();
                ShowMessage(6, 0, 1, 0, 1, robotnik_getting_away_text);
                ShowMessage(7, 0, 0, 20, 6, go_get_him_text);
                break;
            case 58:
                ShowMessage(4, 0, 0, 60, 4, strike_3_yer_out_text);
                break;
            case 59:
                ShowMessage(4, 0, 0, 60, 4, strike_1_text);
                break;
            case 60:
                ShowMessage(4, 0, 0, 60, 4, strike_2_text);
                break;
            case 66:
                if (new_message) {
                    ShowMessage(6, 0, 0, 30, 0, ouch_text);
                }
                break;
            case 67:
                ClearMessages();
                points = (unsigned long)(unsigned short)(value =
                    *(cursor = &message_robotnik_hits)) * 50000UL;
                points += points;
                sprintf(buffer, times_100k_format, (long)(unsigned short)value, (long)points);
                if (*cursor) {
                    ShowMessage(6, 0, 3, 40, 0, buffer);
                }
                if (*(cursor = &message_robotnik_remaining)) {
                    sprintf(buffer, more_to_go_format, (long)*cursor);
                    ShowMessage(6, 0, 3, 70, 0, buffer);
                } else {
                    ClearMessages();
                    ShowMessage(6, 0, 3, 90, 0, total_robotnik_bonus_text);
                    FormatNumberWithCommas(buffer, (long)(points * 10UL));
                    ShowMessage(6, 0, 3, 90, 0, buffer);
                    ShowMessage(6, 0, 3, 70, 0, goodbye_robotnik_text);
                }
                /* falls through */
            case 4:
            case 5:
            case 6:
            case 12:
            case 15:
            case 18:
            case 21:
            case 23:
            case 25:
            case 26:
            case 27:
            case 29:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 35:
            case 36:
            case 37:
            case 38:
            case 39:
            case 40:
            case 41:
            case 42:
            case 43:
            case 49:
            case 51:
            case 53:
            case 54:
            case 57:
            case 61:
            case 62:
            case 63:
            case 64:
            case 65:
            case 68:
            case 69:
            case 70:
            case 71:
            case 72:
            case 73:
            case 74:
            case 75:
            case 76:
            case 77:
            case 78:
            case 79:
            case 80:
            case 81:
            case 82:
            case 83:
            case 84:
            case 92:
                break;
            }
        }
    }
    NewLife((long)points);
    message_last_id = message_id;
}
