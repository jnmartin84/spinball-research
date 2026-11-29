#include "levelobj.h"

extern unsigned char ride_in_progress;
extern struct LevelObject *toxic_ride_disabled_captures[8];

long IsCaptureDisabledByRide(struct LevelObject *object)
{
    short index;

    if (ride_in_progress) {
        for (index = 0; index < 8; index++) {
            if (object == toxic_ride_disabled_captures[index]) {
                return 1;
            }
        }
    }
    return 0;
}
