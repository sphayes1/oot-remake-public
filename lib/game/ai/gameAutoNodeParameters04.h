#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class SelectorStackNode : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mStackTriggerResult;
    ParamPtr<int32_t> mResultPolicy;
};

class ExecuteGenericBoolForceResult : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTrueResult;
    ParamPtr<int32_t> mFalseResult;
    ParamPtr<bool> mBool;
};

class QueryGetDamagePos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<bool> misValid;
};

class QueryDamageCalculatorIsAttackedFromOnlyUnTargetAffiliation : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsAttackedFromOnlyUnTargetAffiliation;
    ParamPtr<sead::Vector3f> mAttackerPos;
};

class QueryPhysicsIsAnyHitSensorCheckLayer : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<sead::Vector3f> mOtherSurfacePos;
    ParamPtr<int32_t> mLayer;
};

class QueryNpcCheckPlayerNearDoor : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mBool;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class QueryAIScheduleGetGatherLookTargetPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryCameraGetGameCameraWorldPosition : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<sead::Vector3f> mDIrZ;
    ParamPtr<bool> mIsValid;
};

class QueryAIScheduleGetRailTraceTargetPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mIsValidRail;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class QueryPhysicsGetActorVelocity : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mAngularVelocity;
    ParamPtr<sead::Vector3f> mLinearVelocity;
};

class QueryGetGetDemoItemOffsetPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsChild;
    ParamPtr<sead::Vector3f> mVector;
};

class QueryASCalcAnimeDrivenDeltaPosAndRot : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mSlotIdx;
    StringParameter mPartialName;
    ParamPtr<bool> mIsTransMeterPerSec;
    ParamPtr<sead::Vector3f> mDeltaPos;
    ParamPtr<sead::Vector3f> mDeltaRot;
};

class QueryRiderGetRidingTargetInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsRiding;
    ParamPtr<int32_t> mRidingTargetType;
    ParamPtr<int32_t> mRidingMode;
    ParamPtr<sead::Vector3f> mLastLinearVelocity;
    ParamPtr<sead::Vector3f> mLastAngularVelocity;
    ParamPtr<sead::Vector3f> mLastPosition;
    ParamPtr<sead::Vector3f> mLastRotation;
};

class QueryXYZVectorToXZVector : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mInput;
    ParamPtr<sead::Vector3f> mOutput;
};

class QueryBSAGetActionVerb : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActionSlot;
    ParamPtr<int32_t> mActionVerb;
};

class QueryASCheckEnableAndSearchPartialSlot : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mPartialName;
    ParamPtr<bool> mIsEnable;
    ParamPtr<int32_t> mSlot;
};

class QueryASSearchPartialSlot : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mPartial;
    ParamPtr<int32_t> mSlot;
};

class QueryBSAGetActionVerbStatus : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActionSlot;
    ParamPtr<int32_t> mActionVerb;
    ParamPtr<int32_t> mActionVerbStatus;
};

class QueryModelSearchBoneIndex : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBoneName;
    ParamPtr<int32_t> mBoneIndex;
};

class QueryBSAGetBrainVerb : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBrainVerb;
    ParamPtr<bool> mIsNewBrainVerbThisFrame;
    ParamPtr<int32_t> mBrainVerbStatus;
};

class QueryGetPouchContentCategoryByName : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<int32_t> mPouchCategory;
};

class QueryGetBundleActorNum : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActor;
    ParamPtr<int32_t> mNum;
};

class QueryDeathIsDead : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDead;
    ParamPtr<int32_t> mDeathReason;
    ParamPtr<int32_t> mSubDeathReason;
};

class QueryQuadrupedGetCurrentGear : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCurrentGear;
    ParamPtr<int32_t> mCurrentGearType;
};

class QueryMathAddS32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mInputA;
    ParamPtr<int32_t> mInputB;
    ParamPtr<int32_t> mResult;
};

class QueryAvoidDuplicationRandomChoice : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<int32_t> mChoiceNum;
    ParamPtr<int32_t> mChoiceNo;
};

class QueryActorLife : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mNow;
    ParamPtr<int32_t> mMax;
    ParamPtr<float> mRemainingPercent;
};

class QueryAIScheduleGetLastRailPointIndex : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    StringParameter mInstanceName;
    ParamPtr<int32_t> mLastRailPointIndex;
};

class QueryMathLerpVectorByPlug : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mFromVec3f;
    ParamPtr<sead::Vector3f> mToVec3f;
    ParamPtr<float> mRate;
    ParamPtr<sead::Vector3f> mVector;
};

class ExecutePhysicsCctSetForwardAndSideRate : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mForwardSpeedRate;
    ParamPtr<float> mSideSpeedRate;
};

class ExecuteMenuActorRotate : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x90];
    ParamPtr<float> mSpeed;
    ParamPtr<bool> mIsReset;
};

class OneshotXLinkSetPropertyF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<float> mValue;
};

class ExecutePhysicsCctReduceVerticalGravityPositionVelocity : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mRatio;
    ParamPtr<sead::Vector3f> mGravity;
};

class EnemyCommonPatrolModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x78];
    ParamPtr<bool> mIsValidRailNoError;
    ParamPtr<int32_t> mRailIndex;
    ParamPtr<float> mCalcRateRange;
};

class QueryPhysicsCctIsFalling : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mFallResponseTime;
    ParamPtr<bool> mBool;
};

class QueryPathFindingCalcPathLength : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mLengthBreak;
    ParamPtr<float> mF32;
};

class OneShotPathfindingRequestPathWithLimitedAngle : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mDesiredCenterDir;
    ParamPtr<float> mDirRangeDeg;
    ParamPtr<float> mRadiusLimit;
    ParamPtr<float> mDirRandomRatio;
    ParamPtr<float> mForwardDirDistCoefficient;
    ParamPtr<float> mRejectDistRatio;
};

class ExecuteSetStrafeDir : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<int32_t> mSlot;
    ParamPtr<float> mRotLimit;
};

class QueryGetNavMeshPosByTargetPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mRayDistance;
    ParamPtr<float> mSearchRadius;
    ParamPtr<bool> mIsFound;
    ParamPtr<sead::Vector3f> mPos;
};

class QueryMathCosF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mInput;
    ParamPtr<float> mResult;
};

}  // namespace game::ai
