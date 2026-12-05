#pragma once

#include "game/player/combatSequenceParameters.h"

namespace game::bsa {

class ActionSeq_MoveToDefault : public ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    float mDistanceEnd;
    float mDistanceRun;
    TargetSlot mTargetSlot;
    bool mCalcDistanceXZ;
    bool mUseNavMeshCharacterAvoidance;
    unsigned char mDistanceRunOverride;
    unsigned char mDistanceEndOverride;
    unsigned char mTargetSlotOverride;
    unsigned char mCalcDistanceXZOverride;
    unsigned char mUseNavMeshCharacterAvoidanceOverride;
};

class ActionSeq_TurnTo : public ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    float mDiffRotation;
    TargetSlot mTargetSlot;
    ActionVerb mTurnActionVerb;
    ActionVerb mWaitActionVerb;
    bool mIsRefreshTarget;
    bool mIsSuccessOnTurnEnd;
    bool mIsTurnToTargetRotation;
    bool mIsWaitForActionSuccess;
    unsigned char mTargetSlotOverride;
    unsigned char mDiffRotationOverride;
    unsigned char mIsTurnToTargetRotationOverride;
    unsigned char mIsRefreshTargetOverride;
    unsigned char mWaitActionVerbOverride;
    unsigned char mTurnActionVerbOverride;
    unsigned char mIsWaitForActionSuccessOverride;
    unsigned char mIsSuccessOnTurnEndOverride;
};

class ActionSeq_WanderDefault : public ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    ActionVerb mMoveActionVerb;
    float mMoveIntervalMax;
    float mMoveIntervalMin;
    float mNoMoveTime;
    int mNoStealthAttackMoveTime;
    float mStealthAttackServiceAngle;
    float mStealthAttackServiceDistance;
    int mStealthAttackServiceTime;
    float mWanderAngle;
    float mWanderRange;
    float mWanderRangeMin;
    float mWasteTimeIntervalMax;
    float mWasteTimeIntervalMin;
    float mWasteTimeProbability;
    bool mIsDoSerach;
    bool mIsDoWasteTime;
    unsigned char mWanderAngleOverride;
    unsigned char mWanderRangeOverride;
    unsigned char mWanderRangeMinOverride;
    unsigned char mNoMoveTimeOverride;
    unsigned char mMoveIntervalMinOverride;
    unsigned char mMoveIntervalMaxOverride;
    unsigned char mWasteTimeIntervalMinOverride;
    unsigned char mWasteTimeIntervalMaxOverride;
    unsigned char mIsDoSerachOverride;
    unsigned char mIsDoWasteTimeOverride;
    unsigned char mWasteTimeProbabilityOverride;
    unsigned char mStealthAttackServiceDistanceOverride;
    unsigned char mStealthAttackServiceAngleOverride;
    unsigned char mStealthAttackServiceTimeOverride;
    unsigned char mNoStealthAttackMoveTimeOverride;
    unsigned char mMoveActionVerbOverride;
};

class ActionSeq_NoPathToTargetDefault : public ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    sead::SafeString mPrepareShootableActorBowName;
    sead::SafeString mPrepareShootableActorName;
    ActionVerb mActionVerb;
    int mActionVerbResultMode;
    int mPrepareShootableActorBowNum;
    int mPrepareShootableActorNum;
    float mSuccessConsiderDistance;
    TargetSlot mTargetSlot;
    bool mIsActivateLookCtrlWaistOnAttack;
    bool mWaitForSequenceSuccess;
    unsigned char mActionVerbOverride;
    unsigned char mActionVerbResultModeOverride;
    unsigned char mTargetSlotOverride;
    unsigned char mWaitForSequenceSuccessOverride;
    unsigned char mSuccessConsiderDistanceOverride;
    unsigned char mPrepareShootableActorNameOverride;
    unsigned char mPrepareShootableActorNumOverride;
    unsigned char mPrepareShootableActorBowNameOverride;
    unsigned char mPrepareShootableActorBowNumOverride;
    unsigned char mIsActivateLookCtrlWaistOnAttackOverride;
};

}  // namespace game::bsa
