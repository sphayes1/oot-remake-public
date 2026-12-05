#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class FlareDancerParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[56];
    float mChanceTimeKnockBackInitSpeed;
    float mChanceTimeKnockBackReduceRate;
    float mDamageReactionGetUpJumpDist;
    float mDamageReactionGetUpJumpHeight;
    float mDefKnockBackInitSpeed;
    float mDefKnockBackReduceRate;
    float mExplodeTime;
    float mFallApproachSpeed;
    float mFallSpeed;
    float mInvincibleKeepRangeByJumpAction;
    float mJumpUpDecayRate;
    float mJumpUpLaunchHorizontalDecayRate;
    float mJumpUpMaxHeight;
    int mJumpUpNum;
    float mKBReduceRateInAirByHummer;
    float mKBReduceRateOnGroundByHummer;
    float mKnockBackInitSpeedByHummerShock;
    float mKnockBackInitSpeedByStrong;
    float mMaxAngleDecisionJumpTargetPos;
    int mMaxPhaseNum;
    float mPreJumpForwardApproachSpeed;
    pp::Angle mPreJumpForwardRotateSpeed;
    float mRunRandomTime;
    float mRunTime;
    float mTurnStartAngle;
    float mTurnStartRange;
    unsigned char mMaxPhaseNumOverride;
    unsigned char mMaxAngleDecisionJumpTargetPosOverride;
    unsigned char mInvincibleKeepRangeByJumpActionOverride;
    unsigned char mTurnStartAngleOverride;
    unsigned char mTurnStartRangeOverride;
    unsigned char mFallSpeedOverride;
    unsigned char mFallApproachSpeedOverride;
    unsigned char mRunTimeOverride;
    unsigned char mRunRandomTimeOverride;
    unsigned char mExplodeTimeOverride;
    unsigned char mKnockBackInitSpeedByHummerShockOverride;
    unsigned char mKBReduceRateOnGroundByHummerOverride;
    unsigned char mKBReduceRateInAirByHummerOverride;
    unsigned char mKnockBackInitSpeedByStrongOverride;
    unsigned char mJumpUpMaxHeightOverride;
    unsigned char mJumpUpDecayRateOverride;
    unsigned char mJumpUpLaunchHorizontalDecayRateOverride;
    unsigned char mJumpUpNumOverride;
    unsigned char mDefKnockBackInitSpeedOverride;
    unsigned char mDefKnockBackReduceRateOverride;
    unsigned char mChanceTimeKnockBackInitSpeedOverride;
    unsigned char mChanceTimeKnockBackReduceRateOverride;
    unsigned char mDamageReactionGetUpJumpHeightOverride;
    unsigned char mDamageReactionGetUpJumpDistOverride;
    unsigned char mPreJumpForwardRotateSpeedOverride;
    unsigned char mPreJumpForwardApproachSpeedOverride;
};

}  // namespace game::enemy
