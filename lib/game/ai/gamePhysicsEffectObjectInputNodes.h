#pragma once

#include "game/ai/gameObjectParameterNode.h"

namespace game::ai {

class ExecuteChemicalActivateWindCapsule : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x10];
    ParamPtr<bool> mIsEmitEffectBySelf;
    ParamPtr<void*> mMat34F;
    ParamPtr<float> mLength;
    ParamPtr<float> mRadius;
    ParamPtr<float> mRadiusPlayer;
    ParamPtr<float> mSpeed;
    ParamPtr<bool> mIsActive;
    ParamPtr<bool> mIsCylinder;
    ParamPtr<bool> mIsExtendCylinderEdge;
    ParamPtr<bool> mIsCharaConActorForceBack;
    ParamPtr<bool> mIsDebugDraw;
};

class ExecuteClothRequestExtraWindTransition : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x8];
    ParamPtr<void*> mActor;
    ParamPtr<float> mAzimuthStart;
    ParamPtr<float> mAzimuthEnd;
    ParamPtr<float> mElevationStart;
    ParamPtr<float> mElevationEnd;
    ParamPtr<float> mSpeedStart;
    ParamPtr<float> mSpeedEnd;
    ParamPtr<float> mTransitionFrame;
    ParamPtr<bool> mLoop;
};

class ExecuteDebugEntryRigidBodyShape : public ObjectParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyConst;
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<void*> mRigidBodySensor;
    StringParameter mRigidBodyControllerName;
    ParamPtr<int32_t> mColor;
    ParamPtr<float> mAlpha;
    ParamPtr<int32_t> mDrawFrame;
};

class ExecuteSpoutLavaControlRigidBody : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x28];
    ParamPtr<float> mFirePillarMaxLength;
    ParamPtr<float> mCurrentIdealFirePillarLength;
    ParamPtr<float> mFirePillarShootSpeed;
    ParamPtr<bool> mIsControlBox;
    ParamPtr<bool> mShakeTiming;
    ParamPtr<void*> mShakeCurvX;
    ParamPtr<void*> mShakeCurvY;
    ParamPtr<void*> mShakeCurvZ;
    ParamPtr<bool> mWaitShakeTiming;
    ParamPtr<void*> mWaitShakeCurvX;
    ParamPtr<void*> mWaitShakeCurvY;
    ParamPtr<void*> mWaitShakeCurvZ;
    ParamPtr<float> mFirePillarLength;
    ParamPtr<bool> mIsContactAnything;
};

class OneShotXLinkEmitThunder : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x38];
    ParamPtr<float> mMinRadius;
    ParamPtr<float> mMaxRadius;
    ParamPtr<float> mForwardRadian;
    ParamPtr<float> mSoundEmitDistanceFromListener;
    ParamPtr<void*> mCameraRot;
    ParamPtr<sead::Vector3f> mCameraPos;
    ParamPtr<bool> mEnableBanArea;
    ParamPtr<bool> mEmitSoundInBanArea;
    ParamPtr<float> mBanAreaRangeEdgeMin;
    ParamPtr<float> mBanAreaRangeEdgeMax;
    ParamPtr<void*> mHandleSLink1;
    ParamPtr<void*> mHandleSLink2;
    ParamPtr<void*> mHandleSLink3;
    ParamPtr<void*> mHandleSLink4;
};

class OneshotCreateLocationalLight : public ObjectParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLocatioinalLightCreateType;
    ParamPtr<int32_t> mLightType;
    StringParameter mLightHash;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRot;
    ParamPtr<sead::Vector3f> mOffset;
    ParamPtr<sead::Vector3f> mDirection;
    ParamPtr<bool> mIsEnableRot;
    ParamPtr<float> mInnerAngle;
    ParamPtr<float> mOuterAngle;
};

class QueryPhysicsCastShapeEntityWithLayerHitMask : public ObjectParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDebugDraw;
    ParamPtr<bool> mIsCheckSelf;
    ParamPtr<void*> mRigidBodyForShape;
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mEndPos;
    ParamPtr<int32_t> mLayerHitMaskEntity;
    ParamPtr<int32_t> mThisLayerEntities;
    ParamPtr<int32_t> mThisSubLayerEntities;
    ParamPtr<int32_t> mSubLayerHitMaskEntity;
    ParamPtr<bool> mIsNotLayerDefaultError;
    ParamPtr<bool> mIsHit;
    ParamPtr<void*> mHitRigidBody;
    ParamPtr<sead::Vector3f> mHitPosition;
    ParamPtr<sead::Vector3f> mHitCastPosition;
    ParamPtr<sead::Vector3f> mHitNormal;
};

class QueryPhysicsGetMainRigidBodyBoundingBoxWorldInfoFromActorLink : public ObjectParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<bool> mIsOutputValid;
    ParamPtr<sead::Vector3f> mCenter;
    ParamPtr<float> mHalfSizeX;
    ParamPtr<float> mHalfSizeY;
    ParamPtr<float> mHalfSizeZ;
    ParamPtr<float> mSizeX;
    ParamPtr<float> mSizeY;
    ParamPtr<float> mSizeZ;
};

class QueryPhysicsHasContactWithinCertainAngle : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x10];
    ParamPtr<int32_t> mNormalTargetMode;
    ParamPtr<int32_t> mCheckLayerHitMaskEntity;
    ParamPtr<int32_t> mCheckLayerHitMasksensor;
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<void*> mRigidBodySensor;
    ParamPtr<float> mAngle;
    ParamPtr<sead::Vector3f> mBaseNormal;
    ParamPtr<bool> mBool;
    ParamPtr<sead::Vector3f> mNormal;
};

class QueryPhysicsHasContactWithinCertainAngleAndGetImpulse : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x10];
    ParamPtr<int32_t> mNormalTargetMode;
    ParamPtr<int32_t> mCheckLayerHitMaskEntity;
    ParamPtr<int32_t> mCheckLayerHitMasksensor;
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<void*> mRigidBodySensor;
    ParamPtr<float> mAngle;
    ParamPtr<sead::Vector3f> mBaseNormal;
    ParamPtr<bool> mBool;
    ParamPtr<float> mImpulse;
};

class QueryPhysicsHasContactWithinCertainAngle_JabuElevator : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x10];
    ParamPtr<int32_t> mNormalTargetMode;
    ParamPtr<int32_t> mCheckLayerHitMaskEntity;
    ParamPtr<int32_t> mCheckLayerHitMasksensor;
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<void*> mRigidBodySensor;
    ParamPtr<float> mAngle;
    ParamPtr<sead::Vector3f> mBaseNormal;
    ParamPtr<bool> mBool;
    ParamPtr<sead::Vector3f> mNormal;
    ParamPtr<sead::Vector3f> mOtherRigidBodyPos;
};

class QueryPhysicsIsEntityHitSpecific : public ObjectParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<int32_t> mLayerHitMaskEntity;
    ParamPtr<sead::Vector3f> mCheckNormal;
    ParamPtr<float> mNormalThreshold;
    ParamPtr<bool> mIsHit;
    ParamPtr<sead::Vector3f> mHitPos;
    ParamPtr<sead::Vector3f> mHitNormal;
};

class QueryRollingRockSpeedDecayCalcMoveSpeed : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x8];
    ParamPtr<float> mMinMoveSpeed;
    ParamPtr<float> mAcceleration;
    ParamPtr<float> mDecelerationDistance;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mTargetMoveSpeed;
    ParamPtr<int32_t> mCurrentTargetIndex;
    ParamPtr<int32_t> mNextTargetIndex;
    ParamPtr<int32_t> mStartIndex;
    ParamPtr<int32_t> mEndIndex;
    ParamPtr<void*> mDecelerationCurv;
    ParamPtr<sead::Vector3f> mLinearVelocity;
};

class RigidBodyCheckRotateModule : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x10];
    ParamPtr<float> mRotateStartDegree;
    ParamPtr<float> mRotateEndDegree;
    ParamPtr<int32_t> mRotateAxis;
    ParamPtr<float> mThresholdWaitCounter;
    ParamPtr<bool> mUseConstraintPivotRelativeVelocity;
    ParamPtr<void*> mRigidBody;
    StringParameter mInConstraintName;
    ParamPtr<float> mAngularSpeed;
    uint8_t mRotateChild;
    uint8_t mReverseRotateChild;
    uint8_t mWaitChild;
};

}  // namespace game::ai
