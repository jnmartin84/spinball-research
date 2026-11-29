#ifndef BONUS_STAGE_MESSAGES_H
#define BONUS_STAGE_MESSAGES_H

#include "sound.h"

extern short bonus_jackpot_won;
extern short bonus_message_last;
void ClearMessages(void);
long ShowMessage(long kind, long mode, long effect, short hold_frames,
              long end_effect, const char *text);

extern const char bonus_arrggg_text[];
extern const char bonus_sonic_jammin_text[];
extern const char bonus_pump_it_up_text[];
extern const char bonus_jackpot_text[];
extern const char bonus_slammin_shot_text[];
extern const char bonus_way_cool_move_text[];
extern const char bonus_hip_hop_bounce_text[];
extern const char bonus_in_your_face_text[];
extern const char bonus_hedgehog_wild_text[];
extern const char bonus_slammin_it_down_text[];
extern const char bonus_weak_move_text[];
extern const char bonus_you_lose_text[];
extern const char bonus_weak_shot_text[];
extern const char bonus_hog_wild_text[];
extern const char bonus_grand_slam_text[];
extern const char bonus_sad_move_hedgehog_text[];
extern const char bonus_shake_it_text[];
extern const char bonus_tilt_text[];
extern const char bonus_ready_text[];
extern const char bonus_go_text[];
extern const char bonus_ha_ha_ha_text[];
extern const char bonus_too_bad_hog_text[];
extern const char bonus_sonic_victory_text[];
extern const char bonus_go_sonic_text[];
extern const char bonus_extra_ball_text[];
extern const char bonus_robo_smile_text[];
extern const char bonus_bust_teeth_text[];
extern const char bonus_the_march_text[];
extern const char bonus_open_it_text[];
extern const char bonus_trapped_alive_text[];
extern const char bonus_free_them_text[];
extern const char bonus_cluckers_defense_text[];
extern const char bonus_nail_the_crab_text[];
extern const char bonus_almost_text[];
extern const char bonus_freedom_text[];
extern const char bonus_headache_text[];
extern const char bonus_robotnik_dethroned_text[];
extern const char bonus_nailed_text[];
extern const char bonus_score_move_text[];
extern const char bonus_faced_text[];
extern const char bonus_hog_power_text[];
extern const char bonus_paused_text[];
extern const char bonus_blank_text[];
extern const char bonus_stage_banner_text[];
extern const char bonus_label_text[];
extern const char bonus_multi_ball_stage_text[];
extern const char bonus_ball_1_text[];
extern const char bonus_ball_2_text[];
extern const char bonus_ball_3_text[];
extern const char bonus_rising_jackpot_text[];

#endif
