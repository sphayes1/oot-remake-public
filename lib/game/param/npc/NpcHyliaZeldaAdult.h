#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class NpcHyliaZeldaAdult {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mExecuteSpecialAction01Condition;
    sead::SafeString mExecuteSpecialAction02Condition;
    sead::SafeString mExecuteSpecialAction03Condition;
    sead::SafeString mExecuteSpecialAction04Condition;
    sead::SafeString mExecuteSpecialAction05Condition;
    sead::SafeString mExecuteSpecialAction06Condition;
    sead::SafeString mExecuteSpecialAction07Condition;
    sead::SafeString mExecuteSpecialAction08Condition;
    sead::SafeString mExecuteSpecialAction09Condition;
    sead::SafeString mExecuteSpecialAction10Condition;
    float mContinuousJump01Gravity;
    float mContinuousJump01Height;
    float mContinuousJump02Gravity;
    float mContinuousJump02Height;
    float mDashContinueThreshold;
    float mDashStartThreshold;
    float mReachDistanceToRatePos;
    float mSingleJumpGravity;
    float mSingleJumpHeight;
    float mWindSpeedWhenUseMagic;
    unsigned char mExecuteSpecialAction01ConditionOverride;
    unsigned char mExecuteSpecialAction02ConditionOverride;
    unsigned char mExecuteSpecialAction03ConditionOverride;
    unsigned char mExecuteSpecialAction04ConditionOverride;
    unsigned char mExecuteSpecialAction05ConditionOverride;
    unsigned char mExecuteSpecialAction06ConditionOverride;
    unsigned char mExecuteSpecialAction07ConditionOverride;
    unsigned char mExecuteSpecialAction08ConditionOverride;
    unsigned char mExecuteSpecialAction09ConditionOverride;
    unsigned char mExecuteSpecialAction10ConditionOverride;
    unsigned char mDashStartThresholdOverride;
    unsigned char mDashContinueThresholdOverride;
    unsigned char mReachDistanceToRatePosOverride;
    unsigned char mWindSpeedWhenUseMagicOverride;
    unsigned char mSingleJumpHeightOverride;
    unsigned char mSingleJumpGravityOverride;
    unsigned char mContinuousJump01HeightOverride;
    unsigned char mContinuousJump01GravityOverride;
    unsigned char mContinuousJump02HeightOverride;
    unsigned char mContinuousJump02GravityOverride;
};

}  // namespace game::npc
