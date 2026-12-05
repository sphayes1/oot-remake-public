#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class __attribute__((visibility("hidden"))) BubbleBubbleTypeValue;

class Bubble {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::enemy::BubbleBubbleTypeValue& getBubbleType();
    bool& getIsAppearHoldInCamera();
    float& getMoveTargetDirRotMaxAngle();
    float& getMoveTargetDirRotMinAngle();
    float& getSpinFloatHeight();
    float& getSpinTime();
    float& getSpinAfterChanceTime();
    float& getSpinAngleSpeedDegrees();
    float& getSpinAngleSpeedRadians();
    pp::Curve& getSpinAngleCurve();
    float& getMoveCircleRadius();
    float& getJumpOutMoveSpeed();
    float& getJumpOutTurnMinRotDegrees();
    float& getJumpOutTurnMinRotRadians();
    float& getJumpOutTurnMaxRotDegrees();
    float& getJumpOutTurnMaxRotRadians();
    pp::Curve& getRailMoveAvoidVelocityCurve();
    float& getFloatingMoveTargetPosChaseSpeed();
    bool& getIsEnableSwordDamageWhenAura();
    float& getWanderApproachDistance();
    float& getWanderApproachMinLimitTime();
    float& getPreRushMoveRate();
    float& getPreRushMoveRate_XY();
    pp::Curve& getPreRushMoveCurve();
    pp::Curve& getPreRushMoveCurve_Y();
    pp::Curve& getPreRushMoveCurve_X();
    float& getPreRushRotateTime();
    float& getAttackTransSpeed();
    float& getAttackRotateSpeedDegrees();
    float& getAttackRotateSpeedRadians();
    float& getAttackTime();
    float& getAttackThroughDistance();
    float& getAttackKeepTargetDistance();
    float& getAttackAfterChanceTime();
    float& getAttackAfterAngleLockTime();
    float& getFloatHeight();
    sead::Vector3f& getAttackTargetOffset();
    float& getEscapeTime();
    float& getEscapeBoundFirstHeight();
    float& getEscapeBoundFirstSpeed();
    float& getEscapeBoundHeight();
    float& getEscapeBoundSpeed();
    float& getEscapeBoundReduceRate();
    float& getEscapeWallRefrectTime();
    float& getKnockBackSpeed();
    float& getKnockBackReduceRate();
    pp::Curve& getAppearMoveCurve();
    float& getRailMoveWanderSpeed();
    float& getRailMoveBattleSpeed();
    float& getPatrolWalkSpeed();
    float& getPatrolDashSpeed();
    pp::Curve& getPatrolDriftFrontSpeedCurve();
    pp::Curve& getPatrolDriftRightMoveCurve();
    pp::Curve& getPatrolDriftAngleCurve();
    float& getPatrolCrashReflectSpeed();
    float& getPatrolCrashRefrectReduceRate();
    float& getPatrolCrashWeakSignFrame();
};

}  // namespace game::enemy
