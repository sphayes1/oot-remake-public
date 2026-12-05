#pragma once

#include "game/ai/gameObjectParameterNode.h"

namespace game::ai {

class ExecuteBasedOnLookAtCamera : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x40];
    ParamPtr<void*> mTargetActorLink;
    ParamPtr<void*> mTargetPreActor;
    StringParameter mLookAtActorBone;
    ParamPtr<bool> mLookAtActorBoneApplyY;
    ParamPtr<sead::Vector3f> mLookAtOffset;
    ParamPtr<float> mIdealDistance;
    ParamPtr<float> mToleranceDistance;
    ParamPtr<int32_t> mLookAtVectorXZ;
    ParamPtr<float> mToleranceXZAngle;
    ParamPtr<int32_t> mLookAtVectorY;
    ParamPtr<float> mToleranceYUpwardAngle;
    ParamPtr<float> mToleranceYDownwardAngle;
    ParamPtr<int32_t> mMoveTime;
    ParamPtr<float> mStartAccelerateRate;
    ParamPtr<float> mEndRecelerateRate;
    ParamPtr<bool> mIsLinearMove;
    ParamPtr<bool> mIsOutputTargetPos;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class ExecuteBasedOnPosCamera : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x30];
    ParamPtr<void*> mPosTargetActorLink;
    ParamPtr<void*> mPosTargetPreActor;
    ParamPtr<int32_t> mPosVectorSetType;
    ParamPtr<sead::Vector3f> mPosVector;
    ParamPtr<float> mPosToLookAtZOffset;
    ParamPtr<void*> mAtTargetActorLink;
    ParamPtr<void*> mAtTargetPreActor;
    ParamPtr<int32_t> mAtVectorSetType;
    ParamPtr<sead::Vector3f> mAtVector;
    ParamPtr<float> mAtDis;
    ParamPtr<float> mToleranceXZAngle;
    ParamPtr<float> mToleranceYUpwardAngle;
    ParamPtr<float> mToleranceYDownwardAngle;
    ParamPtr<float> mLerpRate;
    ParamPtr<int32_t> mMoveTotargetPosType;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<sead::Vector3f> mAt;
};

class ExecuteCameraAbyss : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x18];
    ParamPtr<void*> mTargetActor;
    ParamPtr<float> mMinRadius;
    ParamPtr<float> mFovy;
    ParamPtr<bool> mIsReferenceTargetPosOnce;
    ParamPtr<float> mJudgeTooCloseHeight;
    ParamPtr<float> mLatitudeCushionRate;
    ParamPtr<float> mTargetApproachRate;
    ParamPtr<float> mFovyApproachRate;
};

class ExecuteCameraMoveToTargetPos : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x80];
    ParamPtr<void*> mActor1Actor;
    ParamPtr<void*> mActor1PreActor;
    StringParameter mActor1ActorBone;
    ParamPtr<void*> mActor2Actor;
    ParamPtr<void*> mActor2PreActor;
    ParamPtr<int32_t> mPosVectorSetType;
    ParamPtr<bool> mIsIgnorePosVectorReferenceActorRot;
    ParamPtr<bool> mIsPosVectorReferenceActorPosOnce;
    ParamPtr<sead::Vector3f> mPosVector;
    ParamPtr<int32_t> mAtVectorSetType;
    ParamPtr<bool> mIsIgnoreAtVectorReferenceActorRot;
    ParamPtr<bool> mIsAtVectorReferenceActorPosOnce;
    ParamPtr<sead::Vector3f> mAtVector;
    ParamPtr<float> mLookAtDis;
    ParamPtr<int32_t> mMoveToTargetPosCalcMode;
    ParamPtr<float> mLerpRate;
    ParamPtr<float> mLerpRateLater;
    ParamPtr<int32_t> mMoveTotargetPosType;
    ParamPtr<int32_t> mCameraCollisionLookAtActor;
    ParamPtr<sead::Vector3f> mCameraCollisionLookAtActorOffset;
    ParamPtr<float> mLatShiftRange;
    ParamPtr<float> mLongShiftRange;
    ParamPtr<float> mOnetimeShiftRange;
    ParamPtr<bool> mExtraCheckSaftyPos;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<sead::Vector3f> mAt;
    ParamPtr<sead::Vector3f> mUp;
    ParamPtr<void*> mAtTargetActor;
};

class ExecuteChasePlayerCameraForDoor : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x60];
    ParamPtr<void*> mPlayerActor;
    ParamPtr<void*> mDoorActor;
    ParamPtr<sead::Vector3f> mLookAtOffset;
    ParamPtr<float> mLookAtDis;
    ParamPtr<float> mLatitude;
    ParamPtr<float> mFovy;
    ParamPtr<float> mLerpFrame;
};

class OneShotGenericSendPlayerCameraMessage : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x20];
    ParamPtr<int32_t> mSetType;
    ParamPtr<void*> mActorLink;
    ParamPtr<float> mCameraResetInterpolateCountScale;
    ParamPtr<int32_t> mCameraType;
    ParamPtr<bool> mIsChangeToManualModeAfterEvent;
    ParamPtr<float> mKeepManualModeFrame;
    ParamPtr<int32_t> mCameraResetPolicy;
    ParamPtr<bool> mIsKeepWithRelativePos;
    ParamPtr<bool> mIsImmediateChange;
};

class QueryCameraCheckOcclusionToTarget : public ObjectParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mTargetActor1;
    ParamPtr<void*> mTargetPreActor1;
    ParamPtr<int32_t> mVectorSetType1;
    ParamPtr<bool> mIsIgnoreVectorReferenceActorRot1;
    ParamPtr<sead::Vector3f> mVector1;
    ParamPtr<void*> mTargetActor2;
    ParamPtr<void*> mTargetPreActor2;
    ParamPtr<int32_t> mVectorSetType2;
    ParamPtr<bool> mIsIgnoreVectorReferenceActorRot2;
    ParamPtr<sead::Vector3f> mVector2;
    ParamPtr<bool> mIsEnableSpaceCheck;
    ParamPtr<float> mSpaceCheckRadius;
    ParamPtr<bool> mIsEnableCameraBodyCheck;
    ParamPtr<bool> mIsConsiderWater;
    ParamPtr<bool> mIsHit;
};

class QueryGenericGetCameraCollisionLookAtActor : public ObjectParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mStarter;
    ParamPtr<void*> mActor1;
    ParamPtr<void*> mActor2;
    ParamPtr<int32_t> mCameraCollisionLookAtActor;
    ParamPtr<int32_t> mCameraCollisionLookAtActorOnAuto;
    ParamPtr<void*> mActor;
};

}  // namespace game::ai
