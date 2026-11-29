#include "levelobj.h"

extern signed char bonus_gate_counts[4];
extern struct LevelObject *bonus_gates[4];
extern unsigned char bonus_gate_description[];
extern long CreateObjectSprite(struct LevelObject *object, void *description);
extern void DeleteObjectSprite(struct LevelObject *object);

void SetBonusGatesActive(unsigned char active)
{
    struct LevelObject *gate = bonus_gates[current_level];
    short index = 0;

    for (; index < bonus_gate_counts[current_level]; gate++, index++) {
        if (active) {
            CreateObjectSprite(gate, bonus_gate_description);
        } else {
            DeleteObjectSprite(gate);
        }
        gate->active = active;
    }
}
