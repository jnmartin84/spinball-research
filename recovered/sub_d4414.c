#include "player.h"

extern short hit_exclusion_timer;
extern long game_mode;
extern void UpdateToxicCavesObjects(void);
extern void UpdateToxicCavesEvents(void);
extern void UpdateLavaPowerhouseObjects(void);
extern void UpdateLavaPowerhouseEvents(void);
extern void UpdateMachineObjects(void);
extern void UpdateMachineEvents(void);
extern void UpdateShowdownObjects(void);
extern void UpdateShowdownEvents(void);

/* Preserve the original signed word offset into the player array. */
#define SELECTED_PLAYER ((struct Player *)((unsigned char *)&players + \
    (short)(current_player * sizeof(struct Player))))

void UpdateLevelObjects(void)
{
    if (SELECTED_PLAYER->state.bytes.low != 0x12) {
        if (hit_exclusion_timer) {
            hit_exclusion_timer--;
        }
        switch (current_level) {
        case 0:
            UpdateToxicCavesObjects();
            if (game_mode == 2) {
                UpdateToxicCavesEvents();
            }
            break;
        case 1:
            UpdateLavaPowerhouseObjects();
            if (game_mode == 2) {
                UpdateLavaPowerhouseEvents();
            }
            break;
        case 2:
            UpdateMachineObjects();
            if (game_mode == 2) {
                UpdateMachineEvents();
            }
            break;
        case 3:
            UpdateShowdownObjects();
            if (game_mode == 2) {
                UpdateShowdownEvents();
            }
            break;
        }
    }
}
