#include "lvlstart.h"

void InitLevelObjects(void)
{
    secondary_object_count = 0;
    primary_object_count = 0;
    paired_object_count = 0;
    ClearRAMBlock(level_objects, 0x109a);
    ClearRAMBlock(collision_object_hits, 0x61);
    switch (current_level) {
    case 0:
        InitToxicCavesObjects();
        break;
    case 1:
        InitLavaPowerhouseObjects();
        break;
    case 2:
        InitMachineObjects();
        break;
    case 3:
        InitShowdownObjects();
        break;
    }
}
