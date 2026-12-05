#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class ExecuteTargetRequestSituationLockOnToSelf : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mPriority;
    ParamPtr<int32_t> mVariation;
    ParamPtr<float> mInterpolateScale;
};

class ExecuteTargetRequestSpCameraAnmToSelf : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mSpCameraType;
};

class ExecuteTektiteJumpWaitPosition : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mHomePos;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class ExecuteTektiteVolumeStatsPathFinding : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mHomePos;
    ParamPtr<bool> mIsVolPathEnable;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class ExecuteTektiteWanderWait : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<float> mWaitMin;
    ParamPtr<float> mWaitMax;
    ParamPtr<float> mAngleMin;
    ParamPtr<float> mAngleMax;
    ParamPtr<bool> mIsWait;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class ExecuteTorchSlugEscapeMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x78];
    ParamPtr<float> mMoveSpeed;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mEscapeReversAngle;
    ParamPtr<float> mMoveApproach;
    ParamPtr<float> mLinearVelReduceRatio;
    ParamPtr<sead::Vector3f> mMoveTargetPos;
};

class ExecuteTorchSlugKnockBack : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mKnockBackDir;
    ParamPtr<float> mTime;
    ParamPtr<float> mKnockBackDist;
};

class ExecuteTwinrovaDamageFieldAI : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x7b0];
    StringParameter mStartEffectKeyName;
    StringParameter mHitEffectKeyName;
    StringParameter mEndEffectKeyName;
    StringParameter mOmenEffectKeyName;
    ParamPtr<float> mElapsedFrameTime;
};

class ExecuteTwistCorridor : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<sead::Vector3f> mCheckPos;
    ParamPtr<float> mRotateDir;
    ParamPtr<sead::Vector3f> mPlayerPos;
    ParamPtr<float> mInterpFrame;
    ParamPtr<float> mAnimeFrame;
    ParamPtr<bool> mIsConstraint;
};

class ExecuteUpDownLiftDeathCheckAndRequest : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCheckLimitHeight;
    ParamPtr<float> mLimitMaxHeight;
    ParamPtr<float> mCheckAngle;
    ParamPtr<float> mCheckAngle_Player;
    ParamPtr<bool> mIsHit;
    ParamPtr<bool> mIsPlayerHit;
};

class ExecuteUpdateFireTempleLavaSoundShape : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mActorState;
    ParamPtr<int32_t> mNoSpoutWaitStateIndex;
    ParamPtr<int32_t> mSpoutStateIndex;
    ParamPtr<int32_t> mSpoutedWaitStateIndex;
    ParamPtr<int32_t> mSpoutEndStateIndex;
};

class ExecuteVisibleOnOffEffect : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mKey;
    ParamPtr<int32_t> mCategory;
    ParamPtr<bool> mIsEmitOnEvent;
};

class ExecuteVolvagiaAppearSignReceiveMessage : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x60];
    ParamPtr<int32_t> mReceivedVolvagiaMessageRequestType;
    ParamPtr<sead::Vector3f> mAppearPos;
    ParamPtr<bool> mIsFinishLavaEffect;
};

class ExecuteVolvagiaCalcAnimeDrivenTurn : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mTargetHeight;
    ParamPtr<float> mAddYVelocity;
};

class ExecuteWallmasterAppearEffectEmit : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    StringParameter mAppearEffectName;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class ExecuteWallmasterAttackSignEffectEmit : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x68];
    StringParameter mCeilingEffectName;
    StringParameter mGroundEffectName;
    StringParameter mPortalEffectName;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class ExecuteXLinkMorphaSplashEmit : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mFront;
};

class ExecuteXLinkMorphaVortexEmit : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    StringParameter mKey;
    ParamPtr<sead::Vector3f> mPosition;
};

class PathFindingRequestPathIfGoalChangesWithTargetSlotModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<float> mRequestPathCheckCycle;
    ParamPtr<sead::Vector3f> mGoalPos;
    ParamPtr<float> mRepathDistance;
    ParamPtr<int32_t> mTargetSlot;
};

class PathFindingRequestPathIfTargetSlotChangeWithTargetSlotModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<int32_t> mTargetSlot;
};

class _LocalModule_3141d4b9dbd3Module : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mBaseDist;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mTargetDistXZ;
    ParamPtr<bool> mIsCheckReachable;
};

class _LocalModule_8fa3177099afModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8b0];
    ParamPtr<float> mNewTargetDistance;
    ParamPtr<int32_t> mSenseType;
};

class _LocalModule_9a4293976cceModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mWindPosition;
    ParamPtr<sead::Vector3f> mWindDir;
    ParamPtr<bool> mIsProcWindChemical;
    ParamPtr<bool> mIsAutoCalcWindLength;
    ParamPtr<float> mWindMaxLength;
    ParamPtr<float> mWindLength;
};

class executeDebugEntryString : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnableDrawIn3D;
    StringParameter mLabel;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<float> mSize;
    ParamPtr<int32_t> mColor;
};

class OnShotStartWindFlowRadial : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<float> mSpeed;
    ParamPtr<float> mRadial;
};

class OneShotAIScheduleReflectSectionFlagChange : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsReverse;
    ParamPtr<int32_t> mStartIndex;
    ParamPtr<int32_t> mEndIndex;
};

class OneShotASControllerResetPartial : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mResetAll;
    ParamPtr<bool> mIsEnablePartialMorph;
    ParamPtr<int32_t> mSlotIdx;
    ParamPtr<bool> mDelayChange;
};

class OneShotASPlayWithSkipUpdate : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mCommand;
    ParamPtr<bool> mSkipUpdateUntilNextCommand;
    ParamPtr<bool> mSkipUpdateUntilNextCommandAfterFinish;
};

class OneShotASSetFrame : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mASFrame;
    StringParameter mPartial;
    ParamPtr<bool> mIsAllSlot;
};

class OneShotActorHolderTryConnectActorByKeyFromTargetInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    StringParameter mKey;
};

class OneShotAppProgrammerErrorActorfilename : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSubContent;
    StringParameter mMessage;
};

class OneShotConvTargetToShooter : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mPerceptionSenseType;
    ParamPtr<bool> mIsUpdateFromActorLink;
};

class OneShotDeathGuayOnProcedures : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsBoss;
    ParamPtr<bool> mIsFixed;
};

class OneShotDeathRequestDeathToTargetActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mDeeathReason;
};

class OneShotDeleteSelectNameActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    StringParameter mInstanceName;
};

class OneShotDyingMessageShadowTemple : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsTowerBreak;
    ParamPtr<bool> mGroup01;
    ParamPtr<bool> mGroup02;
};

class OneShotDynamicShutterGroundConstraintSetting : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mConstraintName;
    ParamPtr<sead::Vector3f> mOpenMoveAxis;
    ParamPtr<float> mMoveDistance;
    ParamPtr<bool> mIsSetUpWithOpenState;
};

class OneShotEquipmentUserRequestCreateDynamicEquipmentFromBB : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDynamicEquipmentSlot;
    ParamPtr<int32_t> mEquipmentState;
};

class OneShotEquipmentUserRequestCreateDynamicEquipmentIfUnequipped : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEquipmentSlot;
    StringParameter mEquipmentName;
    ParamPtr<int32_t> mEquipmentState;
    StringParameter mAttachmentName;
    ParamPtr<bool> mIsPushedPouchAndSpecifiedEquipIndex;
};

class OneShotEquipmentUserRequestDropAll : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsMemoryEquipment;
    ParamPtr<float> mDropAngularVelocityScale;
    ParamPtr<bool> mIsRequestPreserve;
    ParamPtr<float> mDropSpeedXZMpf;
    ParamPtr<float> mDropSpeedYMpf;
    ParamPtr<sead::Vector3f> mDropPosOffset;
};

}  // namespace game::ai
