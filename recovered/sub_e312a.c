#include "lvlobj2.h"

void CloseDrainPlugWithMessage(struct LevelObject *object)
{
    ShowEventMessage(object->flags ? 3 : 4);
    CloseDrainPlug(object);
}
