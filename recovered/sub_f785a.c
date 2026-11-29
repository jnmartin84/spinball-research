#include "bonus_animation.h"

void AnimateBonusObject(struct BonusObject *object)
{
    register const struct BonusAnimation *animation;

    if (!object->frame--) {
        animation = object->animation;
        object->frame = animation->duration;
        object->description = animation->description;
        object->animation = animation->next;
        RunBonusAnimationCommand(animation->command, object);
    }
}
