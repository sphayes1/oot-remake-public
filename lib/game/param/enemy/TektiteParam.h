#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class TektiteParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAlignedSpeed;
    pp::Angle mAttackRotSpeed;
    float mAttackRotTime;
    pp::Angle mFindRotSpeed;
    float mFindRotSpeedRate;
    float mFirstJumpMoveSpeed;
    float mFirstJumpStartWaitTime;
    float mGuardKnockBackJumpHight;
    float mGuardKnockBackLength;
    float mGuardKnockBackReduceRatio;
    float mGuardKnockBackSpeed;
    float mGuardKnockBackTime;
    float mHammerJumpHight;
    float mHiJumpHight;
    float mHiJumpSpeed;
    float mKnockBackJumpHight;
    float mKnockBackLength;
    float mKnockBackReduceRatio;
    float mKnockBackSpeed;
    float mKnockBackTime;
    float mLowJumpAttackHitApproachRate;
    float mLowJumpFallSpeed;
    float mLowJumpHight;
    float mLowJumpHoldTime;
    float mLowJumpSpeed;
    float mLowJumpSpeedApproachRate;
    float mNearRange;
    float mNearRangeYHight;
    float mPreAttackKnockBackJumpHight;
    float mPreAttackKnockBackLength;
    float mPreAttackKnockBackReduceRatio;
    float mPreAttackKnockBackSpeed;
    float mPreAttackKnockBackTime;
    float mPreNearJumpTime;
    float mReturnHomeGiveUpXZ;
    float mReturnHomeHightMax;
    float mReturnHomeNearLength;
    float mSmallDamageKnockBackJumpHight;
    float mSmallDamageKnockBackLength;
    float mSmallDamageKnockBackReduceRatio;
    float mSmallDamageKnockBackSpeed;
    float mSmallDamageKnockBackTime;
    float mWaitAngleMax;
    float mWaitAngleMin;
    float mWaitJumpAroundWaitAddTime;
    float mWaitJumpAroundWaitBaseTime;
    float mWaitTimeMax;
    float mWaitTimeMin;
    float mWaterWaitHight;
    bool mIsEnableVolPathFind;
    unsigned char mLowJumpHightOverride;
    unsigned char mLowJumpSpeedOverride;
    unsigned char mLowJumpHoldTimeOverride;
    unsigned char mLowJumpSpeedApproachRateOverride;
    unsigned char mLowJumpAttackHitApproachRateOverride;
    unsigned char mLowJumpFallSpeedOverride;
    unsigned char mHiJumpHightOverride;
    unsigned char mHiJumpSpeedOverride;
    unsigned char mNearRangeOverride;
    unsigned char mNearRangeYHightOverride;
    unsigned char mPreNearJumpTimeOverride;
    unsigned char mHammerJumpHightOverride;
    unsigned char mKnockBackLengthOverride;
    unsigned char mKnockBackJumpHightOverride;
    unsigned char mKnockBackSpeedOverride;
    unsigned char mKnockBackReduceRatioOverride;
    unsigned char mKnockBackTimeOverride;
    unsigned char mGuardKnockBackLengthOverride;
    unsigned char mGuardKnockBackJumpHightOverride;
    unsigned char mGuardKnockBackSpeedOverride;
    unsigned char mGuardKnockBackReduceRatioOverride;
    unsigned char mGuardKnockBackTimeOverride;
    unsigned char mAlignedSpeedOverride;
    unsigned char mAttackRotTimeOverride;
    unsigned char mAttackRotSpeedOverride;
    unsigned char mPreAttackKnockBackLengthOverride;
    unsigned char mPreAttackKnockBackJumpHightOverride;
    unsigned char mPreAttackKnockBackSpeedOverride;
    unsigned char mPreAttackKnockBackReduceRatioOverride;
    unsigned char mPreAttackKnockBackTimeOverride;
    unsigned char mSmallDamageKnockBackLengthOverride;
    unsigned char mSmallDamageKnockBackJumpHightOverride;
    unsigned char mSmallDamageKnockBackSpeedOverride;
    unsigned char mSmallDamageKnockBackReduceRatioOverride;
    unsigned char mSmallDamageKnockBackTimeOverride;
    unsigned char mFirstJumpMoveSpeedOverride;
    unsigned char mFirstJumpStartWaitTimeOverride;
    unsigned char mWaitTimeMinOverride;
    unsigned char mWaitTimeMaxOverride;
    unsigned char mWaitAngleMinOverride;
    unsigned char mWaitAngleMaxOverride;
    unsigned char mIsEnableVolPathFindOverride;
    unsigned char mReturnHomeNearLengthOverride;
    unsigned char mReturnHomeGiveUpXZOverride;
    unsigned char mReturnHomeHightMaxOverride;
    unsigned char mWaterWaitHightOverride;
    unsigned char mFindRotSpeedOverride;
    unsigned char mFindRotSpeedRateOverride;
    unsigned char mWaitJumpAroundWaitBaseTimeOverride;
    unsigned char mWaitJumpAroundWaitAddTimeOverride;
};

}  // namespace game::enemy
