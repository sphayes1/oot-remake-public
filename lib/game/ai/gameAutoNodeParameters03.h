#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryMathGetVectorLength : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<float> mF32;
};

class NpcCommonSetDirectionAngleToTargetModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mExecuteOnce;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mDirectionAngle;
};

class QueryMathCalcDirAndDistToTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mCalcOnXZPlane;
    ParamPtr<sead::Vector3f> mStartPosition;
    ParamPtr<sead::Vector3f> mTargetPosition;
    ParamPtr<sead::Vector3f> mTargetDirection;
    ParamPtr<float> mTargetDistance;
    ParamPtr<float> mTargetWorldYDistance;
};

class QueryAIScheduleGetTimer : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mWaitMovePostTalkTimer;
    ParamPtr<float> mWaitBehaviorPostTalkTimer;
    ParamPtr<float> mKeepTerrorTimer;
    ParamPtr<float> mAfterTerrorTimer;
    ParamPtr<float> mWaitMovePostEventTimer;
    ParamPtr<float> mReactionDelayTimer;
};

class AutoParamNode_804b4280 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mPercentComplete;
    ParamPtr<float> mRemainingFrameTime;
    ParamPtr<float> mElapsedFrameTime;
    ParamPtr<float> mBaseFrameTime;
    ParamPtr<float> mRandomTimeMax;
    ParamPtr<int32_t> mResultBeforeFinish;
    ParamPtr<int32_t> mResultOnFinish;
};

class QueryMathDeg2Rad : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mdeg;
    ParamPtr<float> mrad;
};

class QueryEventPerformerGetTimelineClipInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mClipLocalFrame;
    ParamPtr<float> mClipDurationFrame;
};

class QueryMathVector3fGetElements : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<float> mf32_X;
    ParamPtr<float> mf32_Y;
    ParamPtr<float> mf32_Z;
};

class AIScheduleActionReflectSpeedModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x50];
    ParamPtr<bool> mMoveOnlyXZ;
    ParamPtr<bool> mUseAngularVelocityAndStickX;
};

class OneShotAIScheduleResetPostTalkWait_804b4f90 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mWaitBehavior;
    ParamPtr<bool> mWaitMove;
};

class QueryNpcSecurityGuardIsSecurityMode : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsJudgeBrainAlerted;
    ParamPtr<bool> mBool;
};

class QueryAIScheduleGetPosture : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIgnorePauseBrain;
    ParamPtr<int32_t> mPosture;
};

class QueryASIsPlayingSpecifySkeletalAnimation : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mExactMatch;
    StringParameter mKey;
    ParamPtr<bool> mBool;
};

class OneShotPerceptionSetEnableOrDisable : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mApplyToEmitter;
    ParamPtr<bool> mApplyToReceiver;
    ParamPtr<bool> mIsEnable;
};

class QueryAIScheduleIsArrived : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCheckCanTransitionAIScheduleBehavior;
    ParamPtr<bool> mContainRoaming;
    ParamPtr<bool> mIsArrived;
};

class QueryMathCalcVectorDistance : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCalcSquareDistance;
    ParamPtr<bool> mIsCalcXZDistance;
    ParamPtr<sead::Vector3f> mFromVector;
    ParamPtr<sead::Vector3f> mToVector;
    ParamPtr<float> mF32;
};

class QueryASIsCurrentCommandFinished : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mPartial;
    ParamPtr<bool> mLoop;
    ParamPtr<bool> mIsFinished;
};

class ExecuteASPlay : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mASCommand;
    ParamPtr<float> mPlayRate;
    StringParameter mPartial;
    ParamPtr<bool> mIsIgnoreSameCommand;
    ParamPtr<bool> mBusyUntilFinished;
};

class OneShotASPlay : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mASCommand;
    ParamPtr<float> mPlayRate;
    StringParameter mPartial;
    ParamPtr<bool> mIsIgnoreSameCommand;
};

class OneShotASPlayASCommandOnlyPlug : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mPlayRate;
    StringParameter mPartial;
    ParamPtr<bool> mIsIgnoreSameCommand;
    StringParameter mASCommand;
};

class CommonExecuteStopAndPlayASModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    StringParameter mASCommand;
    ParamPtr<bool> mBusyUntilFinish;
    ParamPtr<bool> mIsIgnoreSameCommand;
};

class OneShotAIScheduleChangePhysicsSetting : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsModifyMotionType;
    ParamPtr<bool> mIsModifyMoveState;
    ParamPtr<int32_t> mMotionType;
    ParamPtr<int32_t> mMoveState;
};

class ExecutePhysicsCctSetForwardSpeedAndForwardSideVerticalSpeedRate : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsResetSpeedRateOnLeave;
    ParamPtr<bool> mIsSetForwardSpeedZeroOnLeave;
    ParamPtr<sead::Vector3f> mLinearVelocityMps;
};

class ExecuteAnimeDrivenMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mLinear;
    ParamPtr<bool> mAngular;
    ParamPtr<bool> mIsResetSpeedRate;
    ParamPtr<bool> mIsShowDebugInfo;
    ParamPtr<float> mValidTime;
};

class QueryPersonalityGetIsSoldier : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCheckSecurityGuard;
    ParamPtr<bool> mBool;
};

class QueryBSAIsReturnFromInterruptThisFrame : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mDamageReactionOnly;
    ParamPtr<bool> mEnableChemicalDamageReaction;
    ParamPtr<bool> mBool;
};

class OneshotTrySetBoolToASBlackboard : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBlackboardKey;
    ParamPtr<bool> mBool;
};

class AutoParamNode_804b7590 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForeachActor;
    StringParameter mKey;
    ParamPtr<int32_t> mIndex;
};

class ExecuteASSetDirectionAngleToTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mExecuteOnce;
    ParamPtr<bool> mIsXZ;
    StringParameter mBBKeyName;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class OneShotPhysicsBoneModifierEnableAll : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mAllModifier;
    ParamPtr<int32_t> mModifierType;
    ParamPtr<bool> mSetEnable;
};

class binary_reference : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    StringParameter mASCommand;
    ParamPtr<int32_t> mUntilFinishResult;
    ParamPtr<float> mRotateAngularSpeedRad;
    ParamPtr<float> mRotateLerpRatio;
    ParamPtr<bool> mIsUpdateDirectionAngleOnce;
};

class QueryGetNonStructGameDataInt : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mDispError;
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mIsDirect;
    ParamPtr<int32_t> mValue;
};

class OneShotHorseRequestSetEnableRideAttention : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mUser;
    ParamPtr<bool> mIsEnable;
};

class OneShotHorseRequestChangeEnableRideAttentionByName : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mUser;
    StringParameter mClientName;
    ParamPtr<bool> mIsEnable;
};

class QueryGenericOutputS32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mOutput;
    ParamPtr<int32_t> mS32;
};

class QueryBlackboardGetBoolNoError : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBlackboardKey;
    ParamPtr<int32_t> mBlackboardType;
    ParamPtr<bool> mBool;
};

class ExecuteBSASetInterruptActionVerb : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mResultPolicy;
    ParamPtr<int32_t> mActionSlot;
    ParamPtr<int32_t> mActionVerb;
};

class OneShotBSABrainVerbSetter : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mForceActionSequenceChange;
    ParamPtr<int32_t> mBrainVerb;
};

class ExecuteBSASetActionVerb : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mResultPolicy;
    ParamPtr<int32_t> mActionSlot;
    ParamPtr<int32_t> mActionVerb;
    StringParameter mActionVerbVariation;
};

class QueryASGetTriggerEvent : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mASTriggerEvent;
    ParamPtr<int32_t> mSlot;
    ParamPtr<bool> mIsTriggered;
};

}  // namespace game::ai
