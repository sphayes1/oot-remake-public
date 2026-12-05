#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class AmosParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getForceWaitTime();
    float& getMoveIntervalFrame();
    float& getAttackHitIntervalFrame();
    float& getPostMoveWaitFrame();
    float& getJumpCuveFrame();
    float& getJumpAttackCurveFrame();
    float& getJumpHeight();
    pp::Curve& getJumpMove_Y();
    float& getJumpAttackHeight();
    pp::Curve& getJumpAttackMove_Y();
    float& getJumpDistance();
    pp::Curve& getJumpMoveRate_XZ();
    float& getJumpRotateAngle();
    pp::Curve& getJumpMove_Rotate();
    float& getTurnCurveFrame();
    float& getTurnCurvePostWaitFrame();
    float& getTurnHeight();
    pp::Curve& getTurnMove_Y();
    float& getTurnRotateAngle();
    pp::Curve& getTurnMove_Rotate();
    float& getFacingAngleToReference();
    float& getJumpToReferencePos();
    float& getMoveSpeedAfterDie();
    float& getMoveStartFrameAfterDie();
    float& getDieKnockBackSpeed();
    float& getDieKnockBackReduceRate();
    float& getDieHummerKnockBackSpeed();
    float& getDieHummerKnockBackReduceRate();
    float& getDieNockBackFrame();
    float& getDiePreBombFrame();
    float& getKnockBackSpeed();
    float& getKnockBackReduceRate();
    float& getJumpAttackNearDistance();
    float& getJumpAttackWallBackDistance();
};

}  // namespace game::enemy
