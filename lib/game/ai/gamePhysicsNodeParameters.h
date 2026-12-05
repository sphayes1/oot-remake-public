#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryPhysicsRayCastEntity : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mDebugDraw;
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mEndPos;
    ParamPtr<bool> mIsSetSelfLayer;
    ParamPtr<int32_t> mSelfLayer;
    ParamPtr<int32_t> mSelfSubLayer;
    ParamPtr<int32_t> mLayerHitMask;
    ParamPtr<int32_t> mSubLayerHitMask;
    ParamPtr<bool> mIsSetEnableHitOverlap;
    ParamPtr<bool> mIsHit;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<sead::Vector3f> mNormal;
    ParamPtr<float> mDistance;
    ParamPtr<int32_t> mHitMaterial;
};

class CommonActionExecuteRagdollReactionModule : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x228];
    StringParameter mASStartCommand;
    StringParameter mASDownRecoverCommand;
    StringParameter mRagdollReactionParameter;
    ParamPtr<bool> mIsCctFollowRagdoll;
    ParamPtr<bool> mShouldSpeedBeConsideredForTimeOut;
    ParamPtr<float> mInAirTimeOutCounter;
    StringParameter mForceAnimationDriveName;
    ParamPtr<float> mExtraDownTime;
    StringParameter mASDownWaitCommand;
    ParamPtr<bool> mIsReReaction;
    ParamPtr<bool> mIsStartASWhenDamaged;
    StringParameter mASCommandWhenDamaged;
    ParamPtr<float> mTimeOutCount;
    ParamPtr<bool> mIsForceDown;
    ParamPtr<bool> mYRotateToASBB;
    ParamPtr<bool> mIsFromStealthHit;
    ParamPtr<float> mGroundTime;
    ParamPtr<bool> mIsCheckSafeRagdollOnEnter;
    ParamPtr<bool> mIsEndRagdollReactionWhenLeave;
    ParamPtr<bool> mIsDownRecover;
    ParamPtr<sead::Vector3f> mSmashRotate;
    ParamPtr<float> mVelScale;
    ParamPtr<bool> mIsStableRagdoll;
};

class QueryPhysicsRayCastDistanceToGround : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mCalcOnce;
    ParamPtr<bool> mIsIncludeWater;
    ParamPtr<bool> mIsOnlyGroundAndObjectAndWater;
    ParamPtr<float> mRayLength;
    ParamPtr<bool> mIsNoHitGroundObject;
    ParamPtr<bool> mIsRayHitGround;
    ParamPtr<float> mDistanceToGround;
    ParamPtr<float> mGroundHeight;
    ParamPtr<sead::Vector3f> mGroundHitPos;
    ParamPtr<sead::Vector3f> mGroundHitNormal;
    ParamPtr<int32_t> mHitMaterial;
    ParamPtr<bool> mIsLastMotionStatic;
};

class QueryPhysicsCctCalcDirAxisRotateToTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mRotateAngularSpeed;
    ParamPtr<float> mRotateBaseLerpRate;
    ParamPtr<float> mReachingThreshold;
    ParamPtr<sead::Vector3f> mRotateAxis;
    ParamPtr<sead::Vector3f> mRotateDirToTarget;
    ParamPtr<bool> mReachedToTarget;
};

class QueryPhysicsCctCalcDirRotateToTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x10];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mForceTurnDir;
    ParamPtr<float> mRotateAngularSpeed;
    ParamPtr<float> mMinRotateRate;
    ParamPtr<float> mRotateBaseLerpRate;
    ParamPtr<float> mReachingThreshold;
    ParamPtr<sead::Vector3f> mRotateDirToTarget;
    ParamPtr<bool> mReachedToTarget;
};

class QueryCalcKnockBackVelFromDamageTypeAndKnockBackInt : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mKnockBackVelSmallWeaponWeak;
    ParamPtr<float> mKnockBackVelSmallWeaponStrong;
    ParamPtr<float> mKnockBackVelLargeWeaponStrong;
    ParamPtr<float> mKnockBackVelLargeWeaponWeak;
    ParamPtr<float> mKnockBackVelThrustWeaponWeak;
    ParamPtr<float> mKnockBackVelThrustWeaponLarge;
    ParamPtr<float> mKnockBackSpd;
};

class QueryNaviMoveRayCast : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mDebugDraw;
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mEndPos;
    ParamPtr<bool> mIsSetEnableHitOverlap;
    ParamPtr<bool> mIsHitNpc;
    ParamPtr<bool> mIsValidPlayerPos;
    ParamPtr<sead::Vector3f> mPlayerPos;
    ParamPtr<bool> mIsHit;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<sead::Vector3f> mNormal;
    ParamPtr<float> mDistance;
    ParamPtr<int32_t> mHitMaterial;
    ParamPtr<bool> mIsHitPlayer;
    ParamPtr<sead::Vector3f> mCorrectPos;
};

class QueryPhysicsCastShapeEntitySphereWithLayerHitMask : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x88];
    ParamPtr<bool> mIsDebugDraw;
    ParamPtr<bool> mIsCheckSelf;
    ParamPtr<bool> mIsCastZero;
    ParamPtr<float> mRadius;
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mEndPos;
    ParamPtr<int32_t> mSelfLayer;
    ParamPtr<int32_t> mSubLayer;
    ParamPtr<int32_t> mLayerHitMaskEntity;
    ParamPtr<int32_t> mSubLayerHitMaskEntity;
    ParamPtr<bool> mIsHit;
    ParamPtr<void*> mHitRigidBody;
    ParamPtr<sead::Vector3f> mHitPosition;
    ParamPtr<sead::Vector3f> mHitCastPosition;
    ParamPtr<sead::Vector3f> mHitNormal;
    ParamPtr<int32_t> mHitMaterial;
};

class QueryPhysicsCastZeroCylinderEntity : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSelfLayer;
    ParamPtr<int32_t> mLayerHitMask;
    ParamPtr<bool> mIsThroughSelf;
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mToEndPosVec;
    ParamPtr<float> mRadius;
    ParamPtr<bool> mIsEnableHitOverlap;
    ParamPtr<bool> mIsEnableDebugDraw;
    ParamPtr<bool> mIsHit;
    ParamPtr<sead::Vector3f> mHitPos;
    ParamPtr<sead::Vector3f> mHitRigidBodyPos;
};

class QueryPerimeterDetectorWallInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsManual;
    ParamPtr<bool> mIsManualBaseDir;
    StringParameter mKey;
    ParamPtr<sead::Vector3f> mDetectBaseDir;
    ParamPtr<bool> mIsHitWallFront;
    ParamPtr<sead::Vector3f> mHitWallPos;
    ParamPtr<sead::Vector3f> mHitWallNormal;
    ParamPtr<bool> mIsHitWallAround;
};

class QueryPhysicsRayCastEntityIgnoreReverseNormal : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mDebugDraw;
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mEndPos;
    ParamPtr<bool> mIsSetSelfLayer;
    ParamPtr<int32_t> mSelfLayer;
    ParamPtr<int32_t> mSelfSubLayer;
    ParamPtr<int32_t> mLayerHitMask;
    ParamPtr<int32_t> mSubLayerHitMask;
    ParamPtr<bool> mIsSetEnableHitOverlap;
    ParamPtr<bool> mIsHit;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<sead::Vector3f> mNormal;
    ParamPtr<float> mDistance;
    ParamPtr<int32_t> mHitMaterial;
};

class QueryPhysicsRayCastSensor : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mDebugDraw;
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mEndPos;
    ParamPtr<int32_t> mSelfLayer;
    ParamPtr<int32_t> mSelfSubLayer;
    ParamPtr<int32_t> mLayerHitMask;
    ParamPtr<int32_t> mSubLayerHitMask;
    ParamPtr<bool> mIsHit;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<sead::Vector3f> mNormal;
    ParamPtr<float> mDistance;
    ParamPtr<int32_t> mHitMaterial;
};

class ExecuteRagdollReactionProcess : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x78];
    ParamPtr<float> mDownTime;
    ParamPtr<bool> mIsCctFollowRagdoll;
    ParamPtr<bool> mShouldConsideredCounters;
    ParamPtr<float> mFinishTimeOutCount;
    ParamPtr<float> mOnGroundCounter;
    ParamPtr<float> mInWaterCounter;
    ParamPtr<float> mInAirCounter;
    ParamPtr<bool> mIsResetTimerWhenEnter;
    ParamPtr<float> mAddTimeBasedOnLife;
    ParamPtr<float> mInvalidStartTime;
    ParamPtr<float> mExtendDownTime;
    StringParameter mExtendDeathEmitKeyName;
    ParamPtr<bool> mBusyUntilFinished;
    ParamPtr<bool> mIsEndReactionWhenLeave;
    StringParameter mRagdollReactionParam;
    StringParameter mForceAnimationDriveKey;
    ParamPtr<sead::Vector3f> mRotation;
    ParamPtr<float> mVelScale;
    ParamPtr<bool> mIsForceDown;
    ParamPtr<bool> mIsEnableStable;
    ParamPtr<bool> mIsStable;
};

class QueryPhysicsIsAnyHitEntityOptionImpulseAndOverlap : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mDirectivityImpulseCheck;
    ParamPtr<sead::Vector3f> mDirectivityImpulseCheckDir;
    ParamPtr<bool> mIsCheckImpulse;
    ParamPtr<bool> mIsCheckOverlap;
    ParamPtr<bool> mAddCheckOverlapSand;
    ParamPtr<bool> mIsIgnoreContactSameDirectNormalAndMoveVector;
    ParamPtr<bool> mIsIgnoreHitWarp;
    ParamPtr<bool> mBool;
    ParamPtr<float> mTotalImpulse;
    ParamPtr<bool> mIsHitNormalSameDirectMoveVector;
};

class QueryPhysicsIsDamagedEntityContactToSphere : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDebugDraw;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<float> mRadius;
    ParamPtr<int32_t> mSelfLayer;
    ParamPtr<int32_t> mSelfSubLayer;
    ParamPtr<int32_t> mLayerHitMask;
    ParamPtr<int32_t> mSubLayerHitMask;
    ParamPtr<bool> mIsContact;
    ParamPtr<sead::Vector3f> mContactPos;
};

class QueryPerimeterDetectorGroundHitInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsManual;
    ParamPtr<bool> mIsManualBasePos;
    ParamPtr<bool> mIsManualBaseDir;
    StringParameter mKey;
    ParamPtr<sead::Vector3f> mDetectBasePos;
    ParamPtr<sead::Vector3f> mDetectBaseDir;
    ParamPtr<bool> mIsHit;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<sead::Vector3f> mNormal;
    ParamPtr<float> mDistance;
    ParamPtr<int32_t> mHitMaterial;
};

class QueryPerimeterDetectorCliffCheck : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsManual;
    ParamPtr<bool> mIsManualBaseDir;
    ParamPtr<bool> mIsManualBasePos;
    StringParameter mKey;
    ParamPtr<sead::Vector3f> mDetectBaseDir;
    ParamPtr<sead::Vector3f> mDetectBasePos;
    ParamPtr<bool> mIsCliff;
    ParamPtr<sead::Vector3f> mCliffPos;
};

class ExecuteAvoidContactFire : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x20];
    ParamPtr<float> mAvoidAngle;
    ParamPtr<float> mForceBackDis;
    ParamPtr<bool> mIsValidAvoidDir;
    ParamPtr<bool> mIsContactFire;
    ParamPtr<sead::Vector3f> mDirToContactFire;
    ParamPtr<sead::Vector3f> mAvoidDir;
    ParamPtr<float> mBaseTime;
    ParamPtr<sead::Vector3f> mTargetDir;
    ParamPtr<bool> mIsForceBack;
    ParamPtr<sead::Vector3f> mBackDir;
};

class ExecuteControlSliderMotorObject : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x8];
    StringParameter mSliderConstraintName;
    ParamPtr<bool> mIsSetPositiveMotor;
    ParamPtr<float> mMoveLength;
    ParamPtr<float> mMoveSpeed;
    ParamPtr<float> mMoveForce;
    ParamPtr<float> mReachedThreshold;
    ParamPtr<bool> mIsChangeStaticIfStartPos;
    ParamPtr<bool> mIsDisableImpactPlayer;
    ParamPtr<bool> mIsRemoveSlider;
    ParamPtr<bool> mIsBlocked;
    ParamPtr<bool> mMoveReached;
    ParamPtr<bool> mBackMoveReached;
};

class OneShotPhysicsSetForceFieldParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDirForce;
    ParamPtr<sead::Vector3f> mForceDir;
    ParamPtr<float> mForceLength;
    ParamPtr<float> mForceTargetSpeed;
    ParamPtr<bool> mIsNormalForce;
    ParamPtr<float> mNormalForceLength;
    ParamPtr<float> mNormalForceTargetSpeed;
    ParamPtr<bool> mIsTowardLine;
    ParamPtr<sead::Vector3f> mTowardLineForceDir;
    ParamPtr<float> mTowardLineForceLength;
    ParamPtr<float> mTowardLineForceTargetSpeed;
};

class QueryASGetHoldEventFloorContact : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveHoldEvent;
    ParamPtr<bool> mIsPulseHoldEvent;
    ParamPtr<sead::SafeString> mBone;
    ParamPtr<sead::Vector3f> mVelocity;
    ParamPtr<sead::SafeString> mGroundType;
};

class QueryCheckCliffRayCast : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mEnableDebugDraw;
    ParamPtr<bool> mEnableWaterCheck;
    ParamPtr<sead::Vector3f> mCheckPos;
    ParamPtr<float> mCheckPosGrondDist;
    ParamPtr<float> mCliffHeight;
    ParamPtr<sead::Vector3f> mCheckDir;
    ParamPtr<float> mCheckDist;
    ParamPtr<bool> mIsCliff;
};

class QueryPerimeterDetectorHit : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsManual;
    ParamPtr<bool> mIsManualBaseDir;
    StringParameter mKey;
    ParamPtr<sead::Vector3f> mDetectBaseDir;
    ParamPtr<bool> mIsHit;
    ParamPtr<sead::Vector3f> mHitPos;
    ParamPtr<sead::Vector3f> mHitNormal;
};

class QueryPhysicsIsMaterialContactToSphere : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDebugDraw;
    ParamPtr<bool> mIsExceptMode;
    ParamPtr<int32_t> mDynamicsMaterial;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<float> mRadius;
    ParamPtr<int32_t> mSelfLayer;
    ParamPtr<int32_t> mSelfSubLayer;
    ParamPtr<int32_t> mLayerHitMask;
    ParamPtr<int32_t> mSubLayerHitMask;
    ParamPtr<bool> mIsContact;
    ParamPtr<sead::Vector3f> mContactPos;
};

}  // namespace game::ai
