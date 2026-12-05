#pragma once

#include "game/player/gameParameterVisitors.h"
#include "pp/ppParamVisitor.h"

namespace game::enemy {

class BariParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getStopFrameAfterAttack();
    float& getDamageReactionFrame();
    float& getAppearFloatHeight();
    pp::Curve& getAppearFloatCurve();
    float& getAppearFallMaxSpeed();
    pp::Curve& getBasisAttackSpinSpeed();
    float& getBasisAttackSpinTime();
    float& getKnockBackSpinSpeedDegrees();
    float& getKnockBackSpinSpeedRadians();
    float& getKnockBackBrakeRate();
    float& getFloatGroundHeight();
    pp::Curve& getPostStunMoveCurve();
};

class FloormasterParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getLittleCancelSleepDistance();
    float& getSmallDamageFrame();
    float& getRushAttackVelocityReduceRate();
    float& getUntilSlidingFrameAfterPass();
    float& getRushAttackStopWallAngle();
    float& getLockOnWaitRotateSpeedDegrees();
    float& getLockOnWaitRotateSpeedRadians();
    float& getAttackHeightOffset();
    float& getAttackShakingRadius();
    float& getAttackShakingAngularSpeedDegrees();
    float& getAttackShakingAngularSpeedRadians();
    float& getQuickTurnAnimFrame();
};

class GanondorfChargeLightBallTrajectoryParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::Curve& getVerticalMoveCurve();
    pp::Curve& getHorizontalMoveCurve();
    pp::Curve& getMoveSpeedCurve();
    bool& getIsReferenceOtherParam();
    int& getReferenceOtherParamIndex();
    float& getTargetPosDepthOffset();
    bool& getIsNegateHorizontalMoveCurve();
};

class ScrubForestStageParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getRotStartAngleDegrees();
    float& getRotStartAngleRadians();
    float& getRotReachAngleDegrees();
    float& getRotReachAngleRadians();
    float& getApproachPlayerDist();
    float& getAngleSpeedDegrees();
    float& getAngleSpeedRadians();
    float& getHideDist();
    float& getEventStartLookAroundFrame();
    float& getRandFrameUntilApprove();
    float& getFrameUntilDisapprove();
    float& getRandFrameUntilDisapprove();
    float& getWaitFrame();
    float& getWaitFrameOffset();
    sead::Vector3f& getShootPosOffsetChild();
    sead::Vector3f& getShootPosOffsetAdult();
    float& getSideWalkMinDist();
    float& getSideWalkMaxDist();
    float& getUntilApproachElderFrame();
    float& getUntilApproachElderFrameRandom();
    float& getUntilHappyFrame();
    float& getUntilHappyFrameRandom();
};

class SpikeParam;
pp::VisitResult visitValues(SpikeParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::enemy
