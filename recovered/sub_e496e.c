#include "objlife.h"

void SpawnFlyingEnemy(unsigned char mode)
{
    struct LevelObject *object = &level_objects[42];
    short index = 0;

    do {
        if (!object->active) {
            SetLevelSpriteAnimation(level_objects[(mode == 4 ? 50L : 57L) +
                                   (index & 1L)].sprite, 23, 8);
            CreateObjectSprite(object, object_spawn_description);
            object->active = 1;
            SetLevelSpriteAnimation(object->sprite, 30, 6);
            if (mode == 4) {
                object->sprite->y = 1552;
            }
            flying_enemy_timer = 30;
            PlaySong(97);
            break;
        }
        object++;
        index++;
    } while (index < 4);
}
