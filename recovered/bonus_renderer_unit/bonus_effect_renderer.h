#ifndef BONUS_EFFECT_RENDERER_H
#define BONUS_EFFECT_RENDERER_H
#include "bonus_effects.h"
#include "bonus_renderer.h"

struct BonusObject;
void AnimateBonusObject(struct BonusObject *object);
void TickBonusEffectTimers(void);
#endif
