#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryTargetGetTargetInfoActorOrPosition : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsValidTargetInfo;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<bool> mIsValidRot;
    ParamPtr<void*> mRot;
    ParamPtr<bool> mIsValidVelocity;
    ParamPtr<sead::Vector3f> mVelocity;
};

class OneShotGenericActorPushPauseMask : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsPreCalc;
    ParamPtr<bool> mIsPostCalc;
    ParamPtr<bool> mIsPostSensor;
    ParamPtr<bool> mIsFrameEndCalc;
    ParamPtr<bool> mIsAI;
    ParamPtr<bool> mIsPhysics;
    ParamPtr<bool> mIsXLink;
    ParamPtr<bool> mIsCloth;
    ParamPtr<bool> mIsClothCalc;
    ParamPtr<bool> mIsHelperBone;
    ParamPtr<bool> mIsAS;
    StringParameter mMaskName;
};

class QueryAIScheduleCalcChaseTargetPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPlayerPos;
    ParamPtr<sead::Vector3f> mToPlayerDir;
    ParamPtr<float> mChaseDist;
    ParamPtr<float> mTargetDist;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsAlterTargetPos;
    ParamPtr<bool> mIsInValidPlayerPos;
};

class QueryGetDisguisedPos : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x28];
    StringParameter mActorName;
    StringParameter mInstanceName;
    ParamPtr<bool> mIsDisguised;
    ParamPtr<int32_t> mTarget;
    ParamPtr<sead::Vector3f> mWorldPos;
    ParamPtr<int32_t> mOffsetBase;
    ParamPtr<sead::Vector3f> mPosOffset;
    ParamPtr<float> mYAngle;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRot;
    ParamPtr<bool> mIsSuccess;
};

class QueryActorGetReferenceLinkDstActorInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x50];
    StringParameter mLinkName;
    StringParameter mLinkDstInstanceName;
    ParamPtr<bool> mIsValidPreActor;
    ParamPtr<sead::Vector3f> mPreActorPos;
    ParamPtr<sead::Vector3f> mPreActorRot;
    ParamPtr<void*> mPreActorRotMat33f;
    ParamPtr<bool> mPreActorIsDisableDisplay;
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<sead::Vector3f> mRotation;
    ParamPtr<void*> mRotationMat33f;
    ParamPtr<sead::Vector3f> mLastLinearVelocity;
    ParamPtr<sead::Vector3f> mLastAngularVelocity;
    ParamPtr<void*> mBaseProcID;
    ParamPtr<int32_t> mTransceiverID;
};

class QueryBlueFireFindTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x20];
    ParamPtr<float> mHitDistanceOffset;
    ParamPtr<bool> mIsUpdate;
    ParamPtr<float> mRange;
    ParamPtr<sead::Vector3f> mRayOffset;
    ParamPtr<bool> mIsOverwriteTargetPos;
    ParamPtr<sead::Vector3f> mOverwriteTargetPos;
    ParamPtr<bool> mIsAttentioned;
    ParamPtr<bool> mIsInRange;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<void*> mTargetActor;
    ParamPtr<void*> mTransceiverID;
};

class ExecuteHItTargetSymbolAdventOperate : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x248];
    ParamPtr<bool> mIsRandom;
    ParamPtr<float> mStartWaitTime;
    ParamPtr<float> mAdventInterval;
    ParamPtr<float> mHardStartWaitTime;
    ParamPtr<float> mHardAdventInterval;
    ParamPtr<bool> mIsPlaying;
    ParamPtr<bool> mRoundEnd[10];
    ParamPtr<int32_t> mAdventWaveNum;
    ParamPtr<bool> mIsStartWaiting;
    ParamPtr<bool> mRoundStart[10];
};

class QueryActorGetBreakTargetLinkInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x18];
    ParamPtr<bool> mIsValidActor;
    ParamPtr<sead::Vector3f> mActorPos;
    ParamPtr<sead::Vector3f> mAttackPos;
    ParamPtr<sead::Vector3f> mTargetCheckDir;
    ParamPtr<float> mHorizontalRestrictionDist;
    ParamPtr<float> mVerticalRestrictionDist;
    ParamPtr<bool> mIsActionOneTime;
    ParamPtr<void*> mActorLink;
};

class QueryGetTargetPosKeepTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x8];
    ParamPtr<int32_t> mTargetSlots;
    ParamPtr<float> mChangeTargetDist;
    ParamPtr<bool> mConsiderWeaponRange;
    ParamPtr<int32_t> mWeaponRangeCalcMethod;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<sead::Vector3f> mAttackPos;
    ParamPtr<bool> mIsValid;
};

}  // namespace game::ai
