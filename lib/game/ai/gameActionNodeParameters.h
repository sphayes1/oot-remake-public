#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class ExecuteBSAInvokeActionVerbWithArgs : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mResultPolicy;
    ParamPtr<int32_t> mActionSlot;
    ParamPtr<int32_t> mActionVerb;
    StringParameter mActionVerbVariation;
    ParamPtr<bool> mUsePathfinding;
    ParamPtr<bool> mNotUseMoveControlSequence;
    ParamPtr<bool> mUsePerceptionAvoidance;
    ParamPtr<bool> mUseNavMeshCharacterAvoidance;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mAttackPos;
    ParamPtr<sead::Vector3f> mDesiredVelocity;
    ParamPtr<float> mDesiredDistanceFromTarget;
    ParamPtr<int32_t> mTargetSlot;
};

class ExecuteGenericCounterByPlug : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x10];
    ParamPtr<float> mPercentComplete;
    ParamPtr<float> mRemainingFrameTime;
    ParamPtr<float> mElapsedFrameTime;
    ParamPtr<float> mBaseFrameTime;
    ParamPtr<float> mRandomTimeMax;
    ParamPtr<int32_t> mResultBeforeFinish;
    ParamPtr<int32_t> mResultOnFinish;
};

class ExecuteGeneralCounterComponent : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x8];
    StringParameter mCounterKey;
    StringParameter mCounterValueKey;
    ParamPtr<int32_t> mResultBeforeFinish;
    ParamPtr<int32_t> mResultOnFinish;
    ParamPtr<bool> mForceReset;
    ParamPtr<float> mPercentComplete;
    ParamPtr<float> mRemainingTime;
    ParamPtr<float> mElapsedTime;
};

class QueryBSAGetActionVerbArgsBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsTargetPosValid;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsAttackPosValid;
    ParamPtr<sead::Vector3f> mAttackPos;
    ParamPtr<bool> mIsDesiredVeloctiyValid;
    ParamPtr<sead::Vector3f> mDesiredVelocity;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsUsePerceptionAvoidance;
    ParamPtr<bool> mIsUseNavMeshCharacterAvoidance;
};

class OneshotEditLocationalLight : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLocationalLightCreateType;
    StringParameter mLightHash;
    ParamPtr<bool> mEditColor;
    ParamPtr<sead::Vector3f> mColor;
    ParamPtr<bool> mEditIntensity;
    ParamPtr<float> mIntensity;
    ParamPtr<bool> mEditSourceRadius;
    ParamPtr<float> mSourceRadius;
    ParamPtr<bool> mIsFrameTtransition;
    ParamPtr<int32_t> mFrameTransitionCount;
};

class CommonRunandwalkmovetotargetModule : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x120];
    StringParameter mWalkActionVerbVariation;
    StringParameter mRunActionVerbVariation;
    ParamPtr<float> mWalkRange;
    ParamPtr<float> mTarget;
    ParamPtr<bool> mUsePathFinding;
    ParamPtr<bool> mUsePerceptionAvoidance;
    ParamPtr<bool> mUseNavMeshCharacterAvoidance;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mDesiredVelocity;
    ParamPtr<int32_t> mTargetSlot;
};

class OneShotRequestDestruction : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsReuse;
    ParamPtr<bool> mInitialVelocityOverwrite;
    ParamPtr<sead::Vector3f> mInitialVelocity;
    ParamPtr<sead::Vector3f> mInitialVelocityBasePoint;
    ParamPtr<bool> mIsOriginalModelVisible;
    ParamPtr<bool> mIsRemoveMainRigidBody;
    ParamPtr<bool> mIsUseReactionSystem;
    ParamPtr<int32_t> mReactionSystemInactiveReason;
};

class ExecuteSpiderWebControl : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0xb0];
    StringParameter mSliderConstraintName;
    ParamPtr<float> mSpringStiffnessMin;
    ParamPtr<float> mSpringStiffnessMax;
    ParamPtr<float> mSpringDampingMin;
    ParamPtr<float> mSpringDampingMax;
    ParamPtr<float> mReturnSec;
    ParamPtr<float> mValue;
    ParamPtr<float> mValueMin;
    ParamPtr<float> mValueMax;
    StringParameter mInteractiveFloorName;
    ParamPtr<float> mValueControlScale;
    ParamPtr<void*> mHandleSet;
};

class ExecuteChemicalActivateFireCapsule : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x8];
    ParamPtr<bool> mIsEnable;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<float> mSpeed;
    ParamPtr<float> mLength;
    ParamPtr<float> mRadius;
    ParamPtr<bool> mIsStrongFire;
    ParamPtr<int32_t> mAtDamage;
    ParamPtr<sead::Vector3f> mDir;
};

class ExecuteFountainControl : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0xa0];
    ParamPtr<bool> mIsActive;
    StringParameter mWaterControllerName;
    StringParameter mWaterRigidBodyName;
    StringParameter mRideControllerName;
    StringParameter mRideRigidBodyName;
    ParamPtr<float> mSafetyStopHeightMin;
    ParamPtr<float> mSafetyStopHeightMax;
    ParamPtr<bool> mIsOn;
    ParamPtr<float> mLength;
};

class ExecuteIceBlockFloorControl : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x28];
    ParamPtr<float> mUpDownIntervalTime;
    ParamPtr<float> mUpDownWidth;
    ParamPtr<float> mShakeImpulse;
    ParamPtr<bool> mIsAutoRotate;
    ParamPtr<float> mRotSpeed;
    ParamPtr<bool> mIsAutoRotateAnchor;
    ParamPtr<float> mRotSpeedAnchor;
};

class ExecuteRupeeCounterControl : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x2b8];
    ParamPtr<bool> mStart;
    ParamPtr<bool> mFirstTime;
    ParamPtr<bool> mIsAlreadyStarted;
    ParamPtr<bool> mIsVanish;
    ParamPtr<bool> mIsBeginEffect;
    ParamPtr<bool> mIsVisibleToken;
    ParamPtr<bool> mFirstGet;
    ParamPtr<int32_t> mRupeeRemain;
    ParamPtr<bool> mAllGet;
    ParamPtr<int32_t> mRupeePickRemain;
};

class OneShotLocalDepthShadowChangeLayCastLayerSetting : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsChangeLayer;
    ParamPtr<bool> mIsChangeSubLayer;
    ParamPtr<bool> mIsChangeLayerHitMask;
    ParamPtr<bool> mIsChangeSubLayerHitMask;
    ParamPtr<int32_t> mLayer;
    ParamPtr<int32_t> mSubLayer;
    ParamPtr<int32_t> mLayerHitMask;
    ParamPtr<int32_t> mSubLayerHitMask;
};

}  // namespace game::ai
