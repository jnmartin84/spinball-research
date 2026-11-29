#include "gamemode.h"

void main(void)
{
    unsigned short frame;
    volatile unsigned short *controls;
    unsigned char *paused;
    /* controls passes through c_hand and back in the pause test: the comma
     * keeps the original byte test in a register (MOVE.B / BTST Dn) and both
     * names share one register, so the hand-over emits nothing. The test
     * stands alone, hence the nested ifs instead of &&. */
    volatile unsigned short *c_hand;
    long (*show_message)(long, long, long, short, long, const char *);
    void (*update_messages)(void);

    controls = (volatile unsigned short *)&controller_buttons;
    update_messages = UpdateMessageDisplay;
    show_message = ShowMessage;
    paused = &game_paused;

    if (settings_magic != 0x27182818L) {
        settings_magic = 0x27182818L;
        sound_enabled = 1;
        ResetOptionsAndHighScores();
    }
    SetGameMode(0);
    for (;;) {
        previous_controller_buttons = *controls;
        *controls = raw_controller_input;
        *(volatile signed char *)&controller_buttons =
            (((volatile signed char *)controls)[1]
             ^ (signed char)previous_controller_buttons)
            & ((volatile signed char *)controls)[1];
        frame_start = *(volatile unsigned short *)&frame_counter;
        switch (game_mode) {
        case 0:
            RunAttractMode();
            break;
        case 1:
            UpdateLevelEntry();
            break;
        case 2:
            if (*controls & 0x8000) {
                if (!((c_hand = controls, controls = c_hand, controls, SELECTED_PLAYER->state.bytes.high) & 0x80)) {
                    if (*paused) {
                        *paused = 0;
                        GEMSResumeAll();
                    } else {
                        *paused = 1;
                        GEMSPauseAll();
                        ClearMessages();
                        show_message(4, 0, 0, 2, 0, game_paused_text);
                        update_messages();
                    }
                    break;
                }
            }
            if (!*paused) {
                UpdateGameplayFrame();
            }
            break;
        case 3:
            if (player_timer <= 0) {
                FadeOutPalettes();
                SetBonusGatesActive(0);
                if (PlayBonusStage(0)) {
                    RestoreLevelAfterBonus();
                    show_message(5, 2, 4, 40, 3, jackpot_rising_text);
                    show_message(7, 0, 0, 1, 6, lets_go_text);
                } else {
                    RestoreLevelAfterBonus();
                    show_message(1, 0, 4, 40, 6, welcome_back_text);
                }
                saved_player_state = 0;
                SELECTED_PLAYER->state.flags = 0x212;
                player_timer = 120;
            } else {
                UpdateCamera();
                UpdateSprites();
                update_messages();
                UpdateLevelPaletteEffects();
            }
            break;
        case 4:
            switch (current_level) {
            case 0:
                UpdateToxicCavesCollapse();
                break;
            case 1:
                UpdateLavaPowerhouseCollapse();
                break;
            case 2:
                UpdateMachineCollapse();
                break;
            case 3:
                UpdateShowdownCollapse();
                break;
            }
            UpdateCamera();
            UpdateSprites();
            update_messages();
            break;
        case 5:
            UpdatePlayer();
            if (SELECTED_PLAYER->sprite->render->y < 24) {
                FadeOutExceptPalette2();
                SetGameMode(6);
            }
            UpdateSprites();
            update_messages();
            break;
        case 6:
            UpdateBonusTally();
            break;
        }
        animation_tick++;
        frame = frame_start;
        while (frame == *(volatile unsigned short *)&frame_counter) {
        }
    }
}
