#pragma once

#include "game/player/combatSequenceParameters.h"

namespace game::bsa::ActionSeq {

class __attribute__((visibility("hidden"))) MoveToEdgeWithTurn : public game::bsa::ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    float mDegreeTurnEnd;
    float mLOSCheckLength;
    float mMoveEndDistance;
    game::bsa::TargetSlot mTargetSlots;
    float mTurnTimeoutTime;
    unsigned char mTargetSlotsOverride;
    unsigned char mLOSCheckLengthOverride;
    unsigned char mDegreeTurnEndOverride;
    unsigned char mTurnTimeoutTimeOverride;
    unsigned char mMoveEndDistanceOverride;
};

}  // namespace game::bsa::ActionSeq

namespace game::bsa {

class __attribute__((visibility("hidden"))) ActionSeq_AmosMoveToTarget : public game::bsa::ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    TargetSlot mTargetSlot;
    bool mIsCorrectAtReachToTargetPos;
    bool mIsNoWaitActionMove;
    bool mUseJudgeReachToTargetPos;
    bool mUsePathfinding;
    unsigned char mTargetSlotOverride;
    unsigned char mUseJudgeReachToTargetPosOverride;
    unsigned char mIsNoWaitActionMoveOverride;
    unsigned char mUsePathfindingOverride;
    unsigned char mIsCorrectAtReachToTargetPosOverride;
};

enum class __attribute__((visibility("hidden"))) ActionSeq_EscapeViewActionInvokerResultPolicyValue : int;

class __attribute__((visibility("hidden"))) ActionSeq_Escape : public game::bsa::ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    ActionVerb mEscapeActionVerb;
    TargetSlot mEscapeTargetSlot;
    float mNoTerrorDist;
    float mNoWarnDist;
    float mNoWarnHeightMax;
    float mNoWarnHeightMin;
    float mRunAwayDistance;
    ActionSeq_EscapeViewActionInvokerResultPolicyValue mViewActionInvokerResultPolicy;
    float mViewActionTime;
    float mViewActionTimeRand;
    ActionVerb mViewActionVerb;
    bool mIsForceUpdateEscapeTime;
    bool mIsInvokeVanishAction;
    bool mIsUpdatePosTerrorValid;
    unsigned char mEscapeTargetSlotOverride;
    unsigned char mRunAwayDistanceOverride;
    unsigned char mNoTerrorDistOverride;
    unsigned char mNoWarnDistOverride;
    unsigned char mNoWarnHeightMinOverride;
    unsigned char mNoWarnHeightMaxOverride;
    unsigned char mIsInvokeVanishActionOverride;
    unsigned char mIsUpdatePosTerrorValidOverride;
    unsigned char mIsForceUpdateEscapeTimeOverride;
    unsigned char mEscapeActionVerbOverride;
    unsigned char mViewActionVerbOverride;
    unsigned char mViewActionInvokerResultPolicyOverride;
    unsigned char mViewActionTimeOverride;
    unsigned char mViewActionTimeRandOverride;
};

}  // namespace game::bsa
