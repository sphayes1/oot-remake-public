#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class ExecuteEventUpdateBSAExternally : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBrainVerb;
};

class QueryNestIsOutsideOfTerritory : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOutside;
};

class OneShotModelRigLightSetSleep : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mBool;
};

class OneShotSoundSetPortalIsOpened : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOpened;
};

class OneShotSweepOutRequestStartNoHit : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSweepOutKeyName;
};

class QueryAIScheduleIsInRailTraceRatePos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class ExecutePosVibrateCheckerActivatorOnMoveCtrlSeq : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mActionVerb;
};

class QueryGetGravityMasterScale : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mScale;
};

class QueryActorIsDebugCreate : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotAIScheduleSetChaseState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSetState;
};

class OneShotSweepOutRequestSweepOutAndEnd : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSweepOutKeyName;
};

class QueryCctHasRagdollController : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsInHidingHole : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryLiftableIsFall : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsDungeonRoomCheck : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValue;
};

class QueryIsPlayerInHidingHole : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryRagdollReactionHasComponent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryGenericIsRequestDeleteOrSleepOrFadingOut : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsRequestDeleteOrSleepOrFadingOut;
};

class QueryLiftableIsPutState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPhysicsCctGetMoveUpDir : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mMoveUpDir;
};

class OneShotDropSetDropValid : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
};

class binary_reference_809a8b00 : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mTransitionCommand;
};

class QueryBSAIsReturnFromEventAI : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class ExecuteNPCSetTargetBBWhenPatrolMove : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mTargetPos;
};

class OneShotPhysicsCctChangePosition : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
};

class ExecuteSweepOutHoldNoHitWithSweepOutAndLeaveSweepOut : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSweepOutKeyName;
};

class QueryPhysicsCctGetWaterDepth : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mWaterDepth;
};

class QueryAIScheduleGetEventTurnType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEventTurnType;
};

class QueryAIScheduleGetFlyMoveClampVerticalImpulse : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mvalue;
};

class QueryAIScheduleGetFlyMoveSpeedApproachRate : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mvalue;
};

class QueryAIScheduleGetIsAIScheduleBSA : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mvalue;
};

class ExecuteCalcTargetInaccessibleReason : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x48];
    ParamPtr<int32_t> mTargetSlot;
};

class ExecuteEnemyCommonGuardBreakOmenEmit : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mPartial;
};

class ExecuteEnemyCommonAttackTargetDisable : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mPartial;
};

class ExecutePhysicsCctApplyLinearVelocity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mLinearVelocity;
};

class SeqOneShotLoadScreen : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mScreenName;
};

class OneShotAIScheduleChangeArrivalAS : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mASCommand;
};

class OneShotNpcResetAllInterestInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsResetVisitInterestSpotFlagAll;
};

class OneshotResetPerceptionParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
};

class OneShotAIScheduleChangeTargetInstanceName : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mInstanceName;
};

}  // namespace game::ai
