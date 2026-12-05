#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class SelectorPhysicsRigidBodyMotionTypeEntity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyEntity;
    uint8_t mNone;
    uint8_t mStatic;
    uint8_t mKinematic;
    uint8_t mDynamic;
};

class SelectorTargetIsInaccessible : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    uint8_t mIsInaccessible;
    uint8_t mIsAccessible;
};

class PathFindingUserSelectorDetermineCalcModule : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    uint8_t mNoCalc;
    uint8_t mNormalCalc;
};

class EnemyCommonSelectorCheckTerritoryModuleModule : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    uint8_t mInsideTerritory;
    uint8_t mIsOutOfTerritory;
};

class SeqSelectorScreenOpenCloseState : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mScreenName;
    uint8_t mOpening;
    uint8_t mOpened;
    uint8_t mClosing;
    uint8_t mClosed;
};

class SelectorGenericForceResultOneToOne : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mForceResultFromNone;
    ParamPtr<int32_t> mForceResultFromBusy;
    ParamPtr<int32_t> mForceResultFromSuccess;
    ParamPtr<int32_t> mForceResultFromFailure;
    uint8_t mExecute;
};

class SelectorAISchedulePathFindingType : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x4];
    uint8_t mUseTmpTargetPosWhenTerror;
    uint8_t mNotUseTmpTargetPosWhenTerror;
    uint8_t mUseTmpTargetPos;
    uint8_t mNotUseTmpTargetPos;
};

class SelectorMathLessOrEqualS32 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mS32;
    ParamPtr<int32_t> mS32Base;
    uint8_t mif_true;
    uint8_t mif_false;
};

class SelectorAIScheduleDoPathFinding : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mNot;
    uint8_t mDo;
};

class SelectorGenericChildResultTimeout : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mTimeoutTimeInSeconds;
    uint8_t mExecute;
    uint8_t mTimeout;
};

class SelectorGeneralCounterComponent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsLoop;
    StringParameter mCounterKey;
    StringParameter mCounterValueKey;
    uint8_t mNotFinish;
    uint8_t mFinish;
};

class SelectorScreenOpenCloseState : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mScreenName;
    uint8_t mOpening;
    uint8_t mOpened;
    uint8_t mClosing;
    uint8_t mClosed;
};

class EnemyCommonJudgeReturnToHomePositionModule : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIgnoreDistance;
    uint8_t mNeedToReturnToHomePosition;
    uint8_t mNoNeedToReturnToHomePosition;
};

class SelectorAttentionSenderIsReservedDoAction : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDoActionType;
    uint8_t mReserved;
    uint8_t mNotReserved;
};

class SelectorAIScheduleCheckPatrolDestPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOneWay;
    ParamPtr<sead::Vector3f> mTargetPos;
    uint8_t mOK;
    uint8_t mNGandCanNextPoint;
    uint8_t mNGandJumpToNextPoint;
    uint8_t mNGandWait;
};

class SelectorPathfindingStuckEndCheck : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<sead::Vector3f> mTargetPos;
    uint8_t mDoNothing;
    uint8_t mStuckEnd;
};

class SelectorNpcJudgeStagger : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mHitDirectionAngle;
    ParamPtr<float> mHitRelativeSpeed;
    uint8_t mStaggerUpper;
    uint8_t mStaggerUpperRun;
    uint8_t mStagger;
    uint8_t mNoStagger;
};

class SelectorTimeOutForceReturn : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x2];
    uint8_t mTimeOut;
    uint8_t mNormal;
};

class SelectorAIScheduleIsVeryCloseNotice : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIgnoreArrived;
    uint8_t mYes;
    uint8_t mNo;
};

class SelectorActorIsFacingTargetPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mAntiChatteringRatioIn;
    ParamPtr<float> mAntiChatteringRatioOut;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mMinAngleConsiderFacingDeg;
    uint8_t mFacing;
    uint8_t mNotFacing;
};

class ExecutePerceptionRequestTrackPerceiveData : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceiveData;
    ParamPtr<void*> mEmitterID;
};

class ExecuteBSASetActionVerbToActionVerbArg : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mArgPointer;
    ParamPtr<int32_t> mActionVerb;
    ParamPtr<bool> mIsForcedActionStatus;
    ParamPtr<int32_t> mForcedActionStatus;
};

class OneShotTargetSetFromActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<void*> mTargetActor;
    ParamPtr<int32_t> mSenseType;
    ParamPtr<bool> mIsUpdateFromActorLink;
};

class OneShotPerciveDataToMemory : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mperciveData;
    ParamPtr<int32_t> mmemoryType;
};

class QueryBSAGetActionVerbArgsFromPointer_805ba040 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mArgPointer;
    ParamPtr<void*> mArgPointerNotConst;
    ParamPtr<int32_t> mActionVerb;
    ParamPtr<bool> mIsTargetPosValid;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsAttackPosValid;
    ParamPtr<sead::Vector3f> mAttackPos;
    ParamPtr<bool> mIsDesiredVeloctiyValid;
    ParamPtr<sead::Vector3f> mDesiredVelocity;
    ParamPtr<bool> mIsUsePathFinding;
    ParamPtr<bool> mIsUseNavMeshCharacterAvoidance;
    ParamPtr<int32_t> mTargetSlot;
};

class QueryGenericGetActorPosFromInput : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<sead::Vector3f> mPos;
};

class QueryPerceptionCompareConditionTerrorEmitTypeForNPCPreference : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mDescending;
    ParamPtr<void*> mAdditionalCompare;
    ParamPtr<void*> mCompare;
};

class QueryPerceptionCompareConditionEmitLevel : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mDescending;
    ParamPtr<void*> mAdditionalCompare;
    ParamPtr<void*> mCompare;
    ParamPtr<int32_t> mSenseType;
};

class QueryGetPositionFromPerceptionData : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<void*> mPerceiveData;
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryGetSightCheckPosFromPerceptionData : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceiveData;
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryIsExistMemoryWithPerception : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceiveData;
    ParamPtr<void*> mPerceptionID;
    ParamPtr<int32_t> mMemoryType;
    ParamPtr<bool> mBool;
};

class OneShotBSASetTargetPosToActionVerbArg : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mArgPointer;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class QueryPerceptionCompareConditionDistance : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mDescending;
    ParamPtr<void*> mAdditionalCompare;
    ParamPtr<void*> mCompare;
};

class ExecutePhysicsChangeRigidBodyEnableLayerMaskByLayerHitMaskEntity : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<int32_t> mLayerHitMask;
};

class OneShotPhysicsChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodySensor;
    ParamPtr<int32_t> mLayerHitMask;
};

class OneShotActorHolderTryCancelSleepActor_805ba790 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForeachActor;
    StringParameter mKey;
    ParamPtr<int32_t> mIndex;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<void*> mRot;
    ParamPtr<sead::Vector3f> mScale;
    ParamPtr<void*> mOverwriteParam;
};

class QueryActorGetPosFromGameActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActorLink;
    ParamPtr<sead::Vector3f> mPosition;
};

class ExecuteLogicSetVoidPtr : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mPlugName;
    ParamPtr<void*> mVoidPtr;
};

class QueryPerceptionGetPerceiveDataFromList : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIndex;
    ParamPtr<void*> mPerceiveDataList;
    ParamPtr<void*> mPerceiveData;
    ParamPtr<bool> mIsValidData;
};

class QueryActorInputLinkIsValid : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<bool> mIsValid;
};

}  // namespace game::ai
