#include "bonus_board_collisions.h"

void CollideBallWithStageTargets(register struct BonusMotion *motion)
{
    switch ((long)bonus_stage_type) {
    case 0:
        CollideBallWithRoboFace(motion);
        CheckRoboFaceDropTargets(motion);
        break;
    case 1:
        CollideBallWithPatrollers(motion);
        CollideBallWithJackpotTarget(motion);
        break;
    case 2:
        CollideBallWithCapsules(motion);
        CollideBallWithCapsuleGuard(motion);
        break;
    case 3:
        CollideBallWithCentralCage(motion);
        CollideBallWithMarchers(motion);
        break;
    }
}
