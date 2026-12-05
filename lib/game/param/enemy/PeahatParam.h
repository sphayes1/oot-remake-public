#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class PeahatParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAirChildCreateDistance;
    float mAttackHitReduceRatio;
    float mAttackHitSpeed;
    float mAttackHitWaitTime;
    float mChildInterval;
    float mChildIntervalFixed;
    float mDamageStopTime;
    float mDeadApproachRate;
    float mDeadInitSpeed;
    float mDeadSlerpRate;
    float mDieHight;
    float mDrillHight;
    float mFloatSlerpRate;
    float mFlowHight;
    float mFollowSpeed;
    float mGuardStopTime;
    float mLandApproachRate;
    float mLandInitSpeed;
    float mLandMaxSpeed;
    float mMoveAngle;
    float mMoveHight;
    float mMoveRotTime;
    float mMoveSlerpRate;
    float mNearLeaveActiveTime;
    float mNearLeaveCheckTime;
    float mNearLeaveForceCancelLength;
    float mNearLeaveMoveSpeed;
    float mNormalApproachRate;
    float mRepelledSlerpRate;
    float mReturnHomeUpLength;
    float mReturnHomeUpSpeed;
    float mReturnHomeUpSpeedApproach;
    float mSitdownSLerpRate;
    float mSitHight;
    float mSitSpeed;
    float mSitUpSpeed;
    float mSleepDamageTime;
    float mStunAngle;
    float mStunAxisFrameOnGround;
    sead::Vector3f mStunChildSpawnOffset;
    float mStunDamageAxisFrame;
    float mStunLandApproachRate;
    float mStunLandInitSpeed;
    float mStunLandMaxSpeed;
    float mStunOffsetY;
    float mStunOffsetYInWater;
    float mStunSlerpRate;
    float mStunUpAxisFrame;
    float mUpApproachRate;
    float mUpApproachRateStun;
    float mUpEndApproachRate;
    float mUpEndApproachRateStun;
    float mWakeUpHight;
    float mWakeupSpeed;
    float mWeakPointHitHight;
    bool mIsAircraftCarrier;
    unsigned char mFollowSpeedOverride;
    unsigned char mMoveHightOverride;
    unsigned char mWakeupSpeedOverride;
    unsigned char mSitSpeedOverride;
    unsigned char mSitUpSpeedOverride;
    unsigned char mSitHightOverride;
    unsigned char mDrillHightOverride;
    unsigned char mMoveRotTimeOverride;
    unsigned char mDamageStopTimeOverride;
    unsigned char mGuardStopTimeOverride;
    unsigned char mWeakPointHitHightOverride;
    unsigned char mStunChildSpawnOffsetOverride;
    unsigned char mDieHightOverride;
    unsigned char mAirChildCreateDistanceOverride;
    unsigned char mAttackHitWaitTimeOverride;
    unsigned char mAttackHitSpeedOverride;
    unsigned char mFlowHightOverride;
    unsigned char mChildIntervalOverride;
    unsigned char mChildIntervalFixedOverride;
    unsigned char mAttackHitReduceRatioOverride;
    unsigned char mSleepDamageTimeOverride;
    unsigned char mIsAircraftCarrierOverride;
    unsigned char mMoveAngleOverride;
    unsigned char mStunAngleOverride;
    unsigned char mStunOffsetYOverride;
    unsigned char mStunOffsetYInWaterOverride;
    unsigned char mWakeUpHightOverride;
    unsigned char mMoveSlerpRateOverride;
    unsigned char mFloatSlerpRateOverride;
    unsigned char mDeadSlerpRateOverride;
    unsigned char mRepelledSlerpRateOverride;
    unsigned char mStunSlerpRateOverride;
    unsigned char mSitdownSLerpRateOverride;
    unsigned char mStunUpAxisFrameOverride;
    unsigned char mStunDamageAxisFrameOverride;
    unsigned char mStunAxisFrameOnGroundOverride;
    unsigned char mUpApproachRateOverride;
    unsigned char mUpEndApproachRateOverride;
    unsigned char mUpApproachRateStunOverride;
    unsigned char mUpEndApproachRateStunOverride;
    unsigned char mReturnHomeUpSpeedOverride;
    unsigned char mReturnHomeUpSpeedApproachOverride;
    unsigned char mReturnHomeUpLengthOverride;
    unsigned char mLandInitSpeedOverride;
    unsigned char mLandMaxSpeedOverride;
    unsigned char mLandApproachRateOverride;
    unsigned char mStunLandInitSpeedOverride;
    unsigned char mStunLandMaxSpeedOverride;
    unsigned char mStunLandApproachRateOverride;
    unsigned char mNormalApproachRateOverride;
    unsigned char mDeadInitSpeedOverride;
    unsigned char mDeadApproachRateOverride;
    unsigned char mNearLeaveCheckTimeOverride;
    unsigned char mNearLeaveActiveTimeOverride;
    unsigned char mNearLeaveForceCancelLengthOverride;
    unsigned char mNearLeaveMoveSpeedOverride;
};

}  // namespace game::enemy
