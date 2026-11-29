#include "levelobj.h"

extern unsigned char ride_in_progress;
extern struct LevelObject *toxic_ride_disabled_barriers[4];

long IsBarrierDisabledByRide(struct LevelObject *object)
{
    short index;

    if (ride_in_progress) {
        for (index = 0; index < 4; index++) {
            if (object == toxic_ride_disabled_barriers[index]) {
                return 1;
            }
        }
    }
    return 0;
}
