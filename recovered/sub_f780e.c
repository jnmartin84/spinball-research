#include "bonus_animation.h"

void AnimateBonusObjectChain(struct BonusMotion *motion)
{
    struct BonusObject *object = motion->object;
    const struct BonusAnimation *animation;

    while (object) {
        if (!object->frame--) {
            animation = object->animation;
            object->frame = animation->duration;
            object->description = animation->description;
            object->animation = animation->next;
            RunBonusAnimationCommand(animation->command, object);
        }
        object = object->next;
    }
}
