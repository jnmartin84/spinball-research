#include "bonus_stage_messages.h"

void PrintBonusStageMsg(short message)
{
    if (message == 12 && bonus_jackpot_won) {
        return;
    }
    if (bonus_message_last == 18) {
        return;
    }
    bonus_message_last = message;
    ClearMessages();
    PlaySong(122);
    switch ((long)message) {
    case 1:
        ShowMessage(2, 0, 4, 120, 6, bonus_arrggg_text);
        break;
    case 2:
        ShowMessage(4, 2, 0, 120, 1, bonus_sonic_jammin_text);
        break;
    case 3:
        ShowMessage(1, 0, 4, 120, 3, bonus_pump_it_up_text);
        break;
    case 4:
        ShowMessage(7, 2, 3, 120, 4, bonus_jackpot_text);
        break;
    case 5:
        ShowMessage(5, 1, 0, 120, 6, bonus_slammin_shot_text);
        break;
    case 6:
        ShowMessage(3, 0, 0, 120, 2, bonus_way_cool_move_text);
        break;
    case 7:
        ShowMessage(7, 1, 6, 120, 6, bonus_hip_hop_bounce_text);
        break;
    case 8:
        ShowMessage(5, 0, 6, 120, 4, bonus_in_your_face_text);
        break;
    case 9:
        ShowMessage(3, 2, 0, 120, 2, bonus_hedgehog_wild_text);
        break;
    case 10:
        ShowMessage(6, 2, 6, 120, 3, bonus_slammin_it_down_text);
        break;
    case 11:
        ShowMessage(4, 1, 4, 120, 3, bonus_weak_move_text);
        break;
    case 12:
        ShowMessage(2, 1, 4, 60, 5, bonus_you_lose_text);
        break;
    case 13:
        ShowMessage(1, 2, 5, 120, 6, bonus_weak_shot_text);
        break;
    case 14:
        ShowMessage(3, 1, 4, 120, 5, bonus_hog_wild_text);
        break;
    case 15:
        ShowMessage(7, 2, 0, 120, 6, bonus_grand_slam_text);
        break;
    case 16:
        ShowMessage(3, 1, 3, 120, 4, bonus_sad_move_hedgehog_text);
        break;
    case 17:
        ShowMessage(1, 1, 4, 120, 5, bonus_shake_it_text);
        break;
    case 18:
        ShowMessage(2, 1, 4, 12000, 6, bonus_tilt_text);
        break;
    case 19:
        ShowMessage(4, 0, 0, 80, 1, bonus_ready_text);
        break;
    case 20:
        ShowMessage(2, 0, 0, 30, 1, bonus_go_text);
        break;
    case 21:
        ShowMessage(3, 1, 5, 120, 6, bonus_ha_ha_ha_text);
        break;
    case 22:
        ShowMessage(1, 1, 5, 120, 6, bonus_too_bad_hog_text);
        break;
    case 23:
        ShowMessage(4, 0, 5, 120, 6, bonus_sonic_victory_text);
        break;
    case 24:
        ShowMessage(7, 2, 0, 120, 6, bonus_go_sonic_text);
        break;
    case 25:
        ShowMessage(3, 1, 3, 120, 4, bonus_extra_ball_text);
        break;
    case 26:
        ShowMessage(3, 4, 0, 120, 4, bonus_robo_smile_text);
        break;
    case 27:
        ShowMessage(1, 4, 0, 120, 4, bonus_bust_teeth_text);
        break;
    case 28:
        ShowMessage(3, 4, 0, 120, 4, bonus_the_march_text);
        break;
    case 29:
        ShowMessage(3, 4, 0, 120, 6, bonus_open_it_text);
        break;
    case 30:
        ShowMessage(3, 4, 0, 120, 4, bonus_trapped_alive_text);
        break;
    case 31:
        ShowMessage(2, 4, 0, 120, 6, bonus_free_them_text);
        break;
    case 32:
        ShowMessage(3, 4, 0, 120, 4, bonus_cluckers_defense_text);
        break;
    case 33:
        ShowMessage(3, 4, 0, 120, 4, bonus_nail_the_crab_text);
        break;
    case 34:
        ShowMessage(3, 4, 0, 120, 0, bonus_almost_text);
        break;
    case 35:
        ShowMessage(6, 1, 0, 120, 6, bonus_freedom_text);
        break;
    case 36:
        ShowMessage(2, 1, 0, 120, 6, bonus_headache_text);
        break;
    case 37:
        ShowMessage(1, 1, 0, 120, 6, bonus_robotnik_dethroned_text);
        break;
    case 38:
        break;
    case 39:
        ShowMessage(3, 0, 0, 120, 1, bonus_nailed_text);
        break;
    case 40:
        ShowMessage(7, 1, 6, 120, 6, bonus_score_move_text);
        break;
    case 41:
        ShowMessage(5, 0, 6, 120, 4, bonus_faced_text);
        break;
    case 42:
        ShowMessage(3, 2, 0, 120, 1, bonus_hog_power_text);
        break;
    case 43:
        ShowMessage(4, 0, 0, 120, 0, bonus_paused_text);
        break;
    case 44:
        ShowMessage(4, 0, 0, 10, 0, bonus_blank_text);
        break;
    case 45:
        ShowMessage(5, 0, 0, 60, 0, bonus_stage_banner_text);
        break;
    case 46:
        ShowMessage(5, 0, 0, 60, 0, bonus_label_text);
        break;
    case 47:
        ShowMessage(5, 0, 0, 60, 0, bonus_multi_ball_stage_text);
        break;
    case 48:
        ShowMessage(6, 0, 0, 60, 0, bonus_ball_1_text);
        break;
    case 49:
        ShowMessage(6, 0, 0, 60, 0, bonus_ball_2_text);
        break;
    case 50:
        ShowMessage(6, 0, 0, 60, 0, bonus_ball_3_text);
        break;
    case 51:
        ShowMessage(4, 1, 4, 120, 6, bonus_rising_jackpot_text);
        break;
    }
}
