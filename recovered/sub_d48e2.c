#include "bonus.h"

void UpdateBonusTally(void)
{
    char text[40];
    short fast_forward;
    unsigned char lost_ball;
    struct Player *player;

    UpdateFlippers();
    UpdateSprites();
    player = SELECTED_PLAYER;
    lost_ball = player->state.bytes.high & 0x80;
    fast_forward = controller_buttons & 0x70;

    for (;;) {
        switch (sequence_step) {
        case 0:
            ClearMessages();
            if (lost_ball || !time_bonus_count) {
                sequence_step = 2;
                if (lost_ball && !player->lives) {
                    PlayEventSong(19);
                }
            } else {
                bonus_total = 0;
                sequence_step = 1;
                PlaySong(33);
            }
            break;
        case 1:
            if (--time_bonus_count < 0 || bonus_total == 10000000L) {
                NewLife(bonus_total);
                GEMSStopSong(33);
                sequence_step++;
            } else {
                bonus_total += 40000L;
                if (!fast_forward) {
                    strcpy(text, time_bonus_text);
                    AppendRightAlignedNumber(text, bonus_total, 1);
                    ClearMessages();
                    ShowMessage(3, 0, 0, 50, 4, text);
                }
            }
            break;
        case 2:
            if (!message_pending) {
                player_timer = 0;
                bonus_total = 0;
                sequence_step++;
                if (!player->ring_count) {
                    sequence_step++;
                }
            }
            break;
        case 3:
            if (player_timer <= 0) {
                if ((signed char)--player->ring_count < 0) {
                    NewLife(bonus_total);
                    sequence_step++;
                } else {
                    if (!((short)(signed char)player->ring_count & 3)) {
                        PlaySong(124);
                    }
                    bonus_total += 12500L;
                    if (!fast_forward) {
                        memcpy(text, ring_bonus_text, sizeof(ring_bonus_text));
                        AppendRightAlignedNumber(text, bonus_total, 1);
                        ClearMessages();
                        ShowMessage(4, 0, 0, 50, 4, text);
                        player_timer = 4;
                    }
                }
            }
            break;
        case 4:
            if (!message_pending) {
                if (loop_bonus_a_count) {
                    if (!fast_forward) {
                        ShowMessage(7, 2, 5, 20, 0,
                                  loop_bonus_names_a[current_level]);
                    }
                    sequence_step++;
                } else {
                    sequence_step += 3;
                }
            }
            break;
        case 5:
        case 8:
        case 11:
        case 14:
            if (!message_pending) {
                player_timer = 0;
                bonus_total = 0;
                sequence_step++;
            }
            break;
        case 6:
            if (player_timer <= 0) {
                if (--loop_bonus_a_count < 0) {
                    NewLife(bonus_total);
                    sequence_step++;
                } else {
                    bonus_total += 200000L;
                    if (!fast_forward) {
                        FormatNumberWithCommas(text, bonus_total);
                        ClearMessages();
                        ShowMessage(1, 0, 0, 50, 4, text);
                        PlaySong(47);
                        player_timer = 20;
                    }
                }
            }
            break;
        case 7:
            if (!message_pending) {
                if (!loop_bonus_b_count) {
                    sequence_step += 3;
                } else {
                    if (!fast_forward) {
                        ShowMessage(6, 2, 5, 20, 0,
                                  loop_bonus_names_b[current_level]);
                    }
                    sequence_step++;
                }
            }
            break;
        case 9:
            if (player_timer <= 0) {
                if (--loop_bonus_b_count < 0) {
                    NewLife(bonus_total);
                    sequence_step++;
                } else {
                    bonus_total += 100000L;
                    if (!fast_forward) {
                        FormatNumberWithCommas(text, bonus_total);
                        ClearMessages();
                        ShowMessage(2, 0, 0, 50, 4, text);
                        PlaySong(47);
                        player_timer = 20;
                    }
                }
            }
            break;
        case 10:
            if (!message_pending) {
                if (!lost_ball && player->level == 3) {
                    if (!player->jackpots) {
                        sequence_step += 3;
                    } else {
                        ShowMessage(7, 2, 5, 20, 0, jackpot_bonus_text);
                        sequence_step++;
                    }
                } else {
                    sequence_step += 6;
                }
            }
            break;
        case 12:
            if (player_timer <= 0) {
                if ((signed char)--player->jackpots < 0) {
                    player->score += bonus_total;
                    sequence_step++;
                } else {
                    bonus_total += 10000000L;
                    FormatNumberWithCommas(text, bonus_total);
                    ClearMessages();
                    ShowMessage(1, 0, 0, 50, 4, text);
                    PlaySong(40);
                    player_timer = 20;
                }
            }
            break;
        case 13:
            if (!message_pending) {
                if (!player->lives) {
                    sequence_step += 3;
                } else {
                    ShowMessage(6, 2, 5, 20, 0, ball_bonus_text);
                    sequence_step++;
                }
            }
            break;
        case 15:
            if (player_timer <= 0) {
                if ((signed char)--player->lives < 0) {
                    player->score += bonus_total;
                    sequence_step++;
                } else {
                    bonus_total += 5000000L;
                    FormatNumberWithCommas(text, bonus_total);
                    ClearMessages();
                    ShowMessage(2, 0, 0, 50, 4, text);
                    PlaySong(40);
                    player_timer = 20;
                }
            }
            break;
        case 16:
            if (!message_pending) {
                memcpy(text, player_total_text, sizeof(player_total_text));
                text[1] += (unsigned char)current_player;
                FormatNumberWithCommas(text + 11, player->score);
                ShowMessage(5, 2, 0, 180, 5, text);
                sequence_step++;
            }
            break;
        case 17:
            if (!message_pending) {
                short index;
                unsigned char player_count;
                short previous_player;
                unsigned char finished_game;

                FadeOutPalettes();
                StopAllSound();
                if (!lost_ball) {
                    player->level++;
                    if (player->level < 4) {
                        PlayBonusStage(player->level);
                        if (player->level == 3) {
                            RunCutsceneScreen(1);
                        }
                        player->emerald_count = 0;
                        /* The original clears only these ten bytes. */
                        ClearRAMBlock(player->emeralds, 10);
                        InitLevel();
                        return;
                    }
                    PlayEndingSequence();
                    player->lives = 0;
                    player->extra_balls = 0;
                }
                if (player->extra_balls) {
                    player->extra_balls--;
                    InitLevel();
                    sequence_step = -2;
                    return;
                }
                index = current_player;
                player_count = number_of_players;
                previous_player = current_player;
                do {
                    if ((signed char)++index == (signed char)player_count) {
                        index = 0;
                    }
                    if (PLAYER_AT(index)->lives) {
                        current_player = index;
                        InitLevel();
                        return;
                    }
                } while (index != previous_player);
                player = players;
                finished_game = 0;
                index = 0;
                while (index < (signed char)number_of_players) {
                    if (!((InsertHighScore(player), player->state.bytes.high) & 0x80)) {
                        finished_game = 1;
                    }
                    index++;
                    player++;
                }
                ShowHighScoreScreen();
                if (finished_game) {
                    RunCreditsScreen();
                }
                SetGameMode(0);
                return;
            }
            break;
        }
        if (fast_forward && sequence_step < 10) {
            ClearMessages();
        } else {
            UpdateMessageDisplay();
            if (lost_ball) {
                UpdateLevelPaletteEffects();
            }
            return;
        }
    }
}
