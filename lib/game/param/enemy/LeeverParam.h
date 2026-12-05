#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class LeeverParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAdultReduceLinearVelRateOnRepel;
    float mAdultRepelKnockBackSpeed;
    float mAppearWaitTime;
    float mBigDisappearUntilNotOnSandTime;
    float mBigMoveToFarDistance;
    float mBigMoveToFarTimeout;
    pp::Angle mBigSpawnChildAngle;
    float mBigSpawnChildDistance;
    float mBigSpawnChildInterval;
    float mBigSpawnChildIntervalRand;
    float mBigStartChaseDistance;
    float mBigStartWithdrawDistance;
    float mChildReduceLinearVelRateOnRepel;
    float mChildRepelKnockBackSpeed;
    float mDisappearAccelerationMps2;
    float mDisappearDistance;
    float mDisappearDistanceInSquadMode;
    float mInvincibleFramePreDisappearEnd;
    float mKnockbackInvincibleFrame;
    float mLargeWeaponKnockBackSpeed;
    pp::Angle mNoPredMoveTargetDiffAngle;
    float mPlayAttackASDistance;
    float mPreparePopupTimeRand;
    float mRadiusToContactNotSand;
    float mReduceLinearVelRateOnKnockBack;
    pp::Angle mRepelledByOtherLeeverDirAngle;
    pp::Angle mRepelledByOtherLeeverVelAngle;
    int mRepellNotByGuardMaxCount;
    float mRunAccelerationMps2;
    float mSmallWeaponKnockBackSpeed;
    float mTargetHittableDistance;
    float mTargetHittableSpeedAppoachRate;
    float mTargetHittableSpeedMps;
    unsigned char mDisappearDistanceOverride;
    unsigned char mDisappearDistanceInSquadModeOverride;
    unsigned char mKnockbackInvincibleFrameOverride;
    unsigned char mInvincibleFramePreDisappearEndOverride;
    unsigned char mLargeWeaponKnockBackSpeedOverride;
    unsigned char mSmallWeaponKnockBackSpeedOverride;
    unsigned char mReduceLinearVelRateOnKnockBackOverride;
    unsigned char mPreparePopupTimeRandOverride;
    unsigned char mChildRepelKnockBackSpeedOverride;
    unsigned char mChildReduceLinearVelRateOnRepelOverride;
    unsigned char mAdultRepelKnockBackSpeedOverride;
    unsigned char mAdultReduceLinearVelRateOnRepelOverride;
    unsigned char mRunAccelerationMps2Override;
    unsigned char mDisappearAccelerationMps2Override;
    unsigned char mRepelledByOtherLeeverDirAngleOverride;
    unsigned char mRepelledByOtherLeeverVelAngleOverride;
    unsigned char mPlayAttackASDistanceOverride;
    unsigned char mRepellNotByGuardMaxCountOverride;
    unsigned char mAppearWaitTimeOverride;
    unsigned char mBigSpawnChildDistanceOverride;
    unsigned char mBigSpawnChildIntervalOverride;
    unsigned char mBigSpawnChildIntervalRandOverride;
    unsigned char mBigSpawnChildAngleOverride;
    unsigned char mBigMoveToFarDistanceOverride;
    unsigned char mBigMoveToFarTimeoutOverride;
    unsigned char mBigStartChaseDistanceOverride;
    unsigned char mBigStartWithdrawDistanceOverride;
    unsigned char mBigDisappearUntilNotOnSandTimeOverride;
    unsigned char mRadiusToContactNotSandOverride;
    unsigned char mTargetHittableDistanceOverride;
    unsigned char mTargetHittableSpeedMpsOverride;
    unsigned char mTargetHittableSpeedAppoachRateOverride;
    unsigned char mNoPredMoveTargetDiffAngleOverride;
};

}  // namespace game::enemy
