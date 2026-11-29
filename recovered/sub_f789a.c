#include "bonus_animation.h"

void SetBonusAnimation(struct BonusObject *object, const void *sequence)
{
    const struct BonusAnimation *animation = sequence;

    object->frame = animation->duration;
    object->description = animation->description;
    object->animation = animation->next;
    RunBonusAnimationCommand(animation->command, object);
    return;
}
