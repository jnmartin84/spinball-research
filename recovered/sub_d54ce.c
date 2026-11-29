#include "gamemode.h"

void SetGameMode(volatile long mode)
{
    register struct Player *player;
    short *level = &current_level;

    switch (game_mode = mode) {
    case 1:
        player = SELECTED_PLAYER;
        player->predicted_y.parts.integer = camera_y + 244;
        sequence_step = 0;
        if (*level == 0) {
            SetPlayerAirborne();
            player->velocity_y.value = -549376L;
        }
        player->state.bytes.high = 6;
        /* Modes 1, 2 and 3 share the completed mode-change exit. */
    case 2:
    case 3:
mode_done:
        break;
    case 4:
        switch (*level) {
        case 0:
            StartToxicCavesCollapse();
            break;
        case 1:
            StartLavaPowerhouseCollapse();
            break;
        case 2:
            StartMachineCollapse();
            break;
        case 3:
            StartShowdownCollapse();
            break;
        }
        StopAllSound();
        if (*level == 3) {
            ShowMessage(7, 2, 6, 10, 6, congratulations_text);
        }
        /* The completion message and song finish on their first pass.
           Keeping this backedge until MCC68K's late pass preserves their
           combined argument cleanup in the D48E2 PCR unit. */
        for (;;) {
            ShowMessage(5, 0, 3, 200, 4,
                      *level < 3 ? level_completed_text
                                        : mission_accomplished_text);
            PlaySong(34);
            break;
        }
        goto mode_done;
    case 5:
        StartLevelExit();
        break;
    case 6:
        sequence_step = 0;
        break;
    }
}
