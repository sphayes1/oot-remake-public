#pragma once

#include "game/player/combatSequenceParameters.h"

namespace game::bsa {

class __attribute__((visibility("hidden"))) ActionSeq_GuayWander : public game::bsa::ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    float mContinuousMoveRatio;
    float mMaxOffsetY;
    float mMinOffsetY;
    float mMoveDistLimit;
    float mMoveIntervalMax;
    float mMoveIntervalMin;
    float mWanderRange;
    unsigned char mWanderRangeOverride;
    unsigned char mMinOffsetYOverride;
    unsigned char mMaxOffsetYOverride;
    unsigned char mMoveDistLimitOverride;
    unsigned char mMoveIntervalMinOverride;
    unsigned char mMoveIntervalMaxOverride;
    unsigned char mContinuousMoveRatioOverride;
};

class __attribute__((visibility("hidden"))) ActionSeq_QuadrupedWander : public game::bsa::ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    float mChangeWaitRate;
    float mDirRandomMinRatio;
    float mGoalDistanceTolerance;
    float mLimitRadius;
    float mRadiusLimit;
    unsigned char mLimitRadiusOverride;
    unsigned char mChangeWaitRateOverride;
    unsigned char mRadiusLimitOverride;
    unsigned char mDirRandomMinRatioOverride;
    unsigned char mGoalDistanceToleranceOverride;
};

class __attribute__((visibility("hidden"))) ActionSeq_FishMoveToAndAction : public game::bsa::ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    float mActionDist;
    ActionVerb mMoveAction;
    float mMoveStartDist;
    TargetSlot mTargetSlot;
    bool mIsDoActionWait;
    unsigned char mActionDistOverride;
    unsigned char mMoveStartDistOverride;
    unsigned char mTargetSlotOverride;
    unsigned char mMoveActionOverride;
    unsigned char mIsDoActionWaitOverride;
};

}  // namespace game::bsa
