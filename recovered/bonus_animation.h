#ifndef BONUS_ANIMATION_H
#define BONUS_ANIMATION_H
#include "bonus_controller.h"

/* Inferred ten-byte animation record, naturally aligned to a 68000 word. */
struct BonusAnimation {
    const void *description;
    signed char duration;
    signed char command;
    const struct BonusAnimation *next;
};
void RunBonusAnimationCommand(signed char command, struct BonusObject *object);
#endif
