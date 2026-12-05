#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class FloormasterParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAttackHeightOffset;
    pp::Angle mAttackShakingAngularSpeed;
    float mAttackShakingRadius;
    float mLittleCancelSleepDistance;
    pp::Angle mLockOnWaitRotateSpeed;
    float mQuickTurnAnimFrame;
    float mRushAttackStopWallAngle;
    float mRushAttackVelocityReduceRate;
    float mSmallDamageFrame;
    float mUntilSlidingFrameAfterPass;
    unsigned char mLittleCancelSleepDistanceOverride;
    unsigned char mSmallDamageFrameOverride;
    unsigned char mRushAttackVelocityReduceRateOverride;
    unsigned char mUntilSlidingFrameAfterPassOverride;
    unsigned char mRushAttackStopWallAngleOverride;
    unsigned char mLockOnWaitRotateSpeedOverride;
    unsigned char mAttackHeightOffsetOverride;
    unsigned char mAttackShakingRadiusOverride;
    unsigned char mAttackShakingAngularSpeedOverride;
    unsigned char mQuickTurnAnimFrameOverride;
};

}  // namespace game::enemy
