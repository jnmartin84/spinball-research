#include "levelobj.h"

extern unsigned char ball_held_by_flipper;
extern unsigned char ride_prompt_panned;
void ShowEventMessage(short message);
void StartCameraPan(short x, short y, short frames);

void ShowRidePrompt(void)
{
    if (ball_held_by_flipper && !level_objects[97].active) {
        ShowEventMessage(30);
        if (!ride_prompt_panned) {
            StartCameraPan(160, 90, 20);
            ride_prompt_panned = 1;
        }
    } else {
        ride_prompt_panned = 0;
    }
}
