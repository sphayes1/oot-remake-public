#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryMat33AndTransToMat34 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<void*> mMat33F;
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<void*> mMat34F;
};

class ExecutePhysicsRigidBodyRotateToTargetForwardDir : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsYUpVec;
    ParamPtr<bool> mIsAngVelYZero;
    ParamPtr<float> mAngularVelocityScale;
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<sead::Vector3f> mTargetDir;
};

class OneShotChangeForceNoHitModeRigidBody : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsNoHit;
    ParamPtr<void*> mRigidBody;
};

class ExecuteAttentionReceiverReserveDoActionMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mDoActionType;
    ParamPtr<void*> mBaseProcId;
};

class OneShotWarpNpcFairyToTagetPosAndRot : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRotation;
};

class QueryMathCalcRotTowardTarget : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<sead::Vector3f> mFromPos;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mUpVec;
    ParamPtr<void*> mRotation;
};

class QueryTargetIsTargetingThisActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mBool;
};

class QueryBSAGetMetaAIRequestedBrainVerb : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsRequestingBrainVerb;
    ParamPtr<int32_t> mRequestedBrainVerb;
    ParamPtr<bool> mIsRequestingTarget;
    ParamPtr<void*> mTargetInfo;
};

class OneShotPhysicsRigidBodyChangeEnableLayerMask : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<int32_t> mLayerEntity;
    ParamPtr<void*> mRigidBodyEntitiy;
};

class OneShotWarpShopHolderActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mWarpPosition;
    ParamPtr<int32_t> mOffsetBase;
    ParamPtr<float> mYAngle;
    ParamPtr<void*> mRot;
    ParamPtr<sead::Vector3f> mPositionOffset;
};

class AutoParamNode_809c7cc0 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x88];
    ParamPtr<bool> mEnableCheckActorRootThrownToOnGround;
    ParamPtr<int32_t> mInterruptActionVerb;
    uint8_t mYesInterrupt;
    uint8_t mNoInterrupt;
};

class SeqQueryGetGameDataBool : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
    ParamPtr<bool> mIsDirect;
    ParamPtr<bool> mValue;
};

class QueryNpcBalloonDisplayRestrictionMessageReceiver : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xc0];
    ParamPtr<bool> mIsValid;
    ParamPtr<void*> mAreaInstanceId;
    ParamPtr<int32_t> mBalloonMaxNum;
};

class OneShotAddGameDataInt : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
    ParamPtr<int32_t> mValue;
};

class QueryTargetGetPerceptionEmitterIDActorOrPosition : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsValidTargetInfo;
    ParamPtr<void*> mPerceptionEmitterID;
};

class QueryTargetIsSameTarget : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceptionData;
    ParamPtr<void*> mPerceptionID;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsSameTarget;
};

class OneShotTargetSetTargetInfoByPtr : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<void*> mTargetInfoConstPtr;
    ParamPtr<void*> mTargetInfoPtr;
};

class ExecuteAIScheduleBalloonMessageDisplayRestrictionInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mAreaInstanceId;
    ParamPtr<int32_t> mBalloonMessageMaxNum;
    ParamPtr<bool> mIsSpecialEntry;
};

class QueryPhysicsRigidBodyEntityGetMass : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<float> mLastMass;
    ParamPtr<float> mNextMass;
};

class QueryModelBindIsBoundByActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<bool> mBool;
};

class QueryRigidBodySensorIsContactHit : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodySensor;
    ParamPtr<bool> mIsHit;
};

class ExecutePerceptionEmitNoise : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOnlyEnter;
    ParamPtr<float> mNoiseLevel;
    ParamPtr<void*> mTargetPerceptionID;
    ParamPtr<sead::Vector3f> mTargetLastPosition;
    ParamPtr<bool> mIsLoudNoise;
    ParamPtr<bool> mIsHighFrequency;
};

class OneShotRemoveFromBottle : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mBottle;
    ParamPtr<bool> mIsSell;
};

class OneShotSetMemoryActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mMemoryActor;
    ParamPtr<int32_t> mMemoryType;
};

class QueryGenericGetActorRotFromInput : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<void*> mActor;
    ParamPtr<void*> mRot;
};

class SeqQueryGetBoolFromGameBancParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mGameBancParam;
    StringParameter mParamName;
    ParamPtr<bool> mValue;
};

class QueryGenericIsValidActorFromInput : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<bool> mBool;
};

class QueryMathMulMat34fMat34fToMat34f : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<void*> mMat34f_A;
    ParamPtr<void*> mMat34f_B;
    ParamPtr<void*> mMat34F;
};

class QueryPerceptionCompareConditionParty_80a2e7c0 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mDescending;
    ParamPtr<void*> mAdditionalCompare;
    ParamPtr<void*> mCompare;
};

class OneShotPhysicsRigidBodyEntityApplyPointImpulse : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mTargetRigidBody;
    ParamPtr<sead::Vector3f> mImpulse;
    ParamPtr<sead::Vector3f> mPoint;
};

class AutoParamNode_80a491d0 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x88];
    ParamPtr<bool> mEnableCheckActorRootThrownToOnGround;
    ParamPtr<int32_t> mInterruptActionVerb;
    uint8_t mYesInterrupt;
    uint8_t mNoInterrupt;
    [[maybe_unused]] uint8_t mPad_0ba[0x2e];
    ParamPtr<bool> mIsCheckDown;
    ParamPtr<bool> mIsCheckSleepParalysisCheck;
    ParamPtr<bool> mIsCheckSongOfTheStormNoticeInside;
    ParamPtr<bool> mIsCheckSongOfTheStormNoticeOutside;
    ParamPtr<sead::Vector3f> mTargetPos;
    uint8_t mIsDown;
    uint8_t mIsSleepParalysis;
    uint8_t mExecuteInterruptAction;
    uint8_t mAIScheduleInterrupt;
};

class QueryGetReferenceLinkTransceiverId : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mActorInstanceName;
    ParamPtr<bool> mIsValid;
    ParamPtr<void*> mTransceiverID;
};

class QueryCurveInterpolate : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mCurvef;
    ParamPtr<float> mx;
    ParamPtr<int32_t> mInterpolateType;
    ParamPtr<float> mF32;
};

class binary_reference_80a80d50 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mIsDirect;
    [[maybe_unused]] uint8_t mPad_048[0x8];
    ParamPtr<void*> mValue;
};

class OneShotSetNonStructGameDataEnum : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<void*> mValue;
};

class ExecutePhysicsRigidBodySetVelocityToMove : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mMat34F;
    ParamPtr<void*> mRigidBody;
};

class SelectorChangeChildOnFinishResult : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mObservedChild;
    uint8_t mChildOnSuccess;
    uint8_t mChildOnFailure;
};

class QueryCameraGetTargetActor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    StringParameter mActorName;
    StringParameter mInstanceName;
    ParamPtr<void*> mActor;
    ParamPtr<void*> mPreActor;
};

class SelectorGrassIsShake : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x1];
    uint8_t mShake;
    uint8_t mNoShake;
};

class ExecuteBombchuScheduler : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    uint8_t mLifted;
    uint8_t mInAir;
    uint8_t mOnGround;
    uint8_t mTurnWallUp;
    uint8_t mTurnCliffDown;
    uint8_t mInWater;
    uint8_t mStop;
};

}  // namespace game::ai
