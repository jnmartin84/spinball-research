#include "objlife.h"

void ClearFlyingEnemies(void)
{
    struct LevelObject *object = &level_objects[42];
    short index;

    object->state_0c = 0;
    index = 0;
    do {
        RemoveFlyingEnemy(object++);
        index++;
    } while (index < 4);
    level_objects[154].active = 0;
    level_objects[153].active = 0;
    SetEnemyAlarmLight(0);
}
