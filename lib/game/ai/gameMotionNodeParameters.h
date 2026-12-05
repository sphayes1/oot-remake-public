#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class CommonActionMovementModule : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0xb0];
    StringParameter mASCommand;
    StringParameter mASPartial;
    ParamPtr<float> mSpeedMps;
    ParamPtr<float> mSpeedApproachRatio;
    ParamPtr<float> mRotSpeed;
    ParamPtr<float> mRotApproachRatio;
    ParamPtr<float> mDistanceSuccess;
    ParamPtr<bool> mCalcMoveEndDistanceOnXZPlane;
    ParamPtr<bool> mUseAvoidPerceptionForFlying;
    ParamPtr<bool> mIsSetSpeedToASBlackboard;
    ParamPtr<bool> mIsNotAvoidPerceptionDie;
    ParamPtr<bool> mIsUseOverrideDesiredSpeedSet;
    ParamPtr<sead::Vector3f> mOverrideDesiredSpeed;
    ParamPtr<bool> mIsUseOverrideTargetPos;
    ParamPtr<sead::Vector3f> mOverrideTargetPos;
    ParamPtr<sead::Vector3f> mIsForwardDirY;
};

class QueryApproachDesiredRotation : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x10];
    ParamPtr<sead::Vector3f> mCurrent;
    ParamPtr<sead::Vector3f> mDesired;
    ParamPtr<float> mApproachRate;
    ParamPtr<float> mRotationSpeed;
    ParamPtr<float> mMinRotateRate;
    ParamPtr<float> mApproachedAngleThreshold;
    ParamPtr<sead::Vector3f> mResult;
    ParamPtr<bool> mIsReached;
};

class QueryMathAddCalcRotate : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mFromVector;
    ParamPtr<sead::Vector3f> mToVector;
    ParamPtr<float> mRate;
    ParamPtr<float> mMinAngleRad;
    ParamPtr<float> mMaxAngleRad;
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<bool> mIsReached;
};

class ExecuteASSetDirectionAngleToAttacker : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x8];
    ParamPtr<bool> mExecuteOnce;
    ParamPtr<bool> mIsXZ;
    StringParameter mBBKeyName;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsOverwriteTrackBone;
    StringParameter mBoneName;
    ParamPtr<int32_t> mFrontDir;
    ParamPtr<int32_t> mUpDir;
    ParamPtr<bool> mIsAttackDirection;
    ParamPtr<bool> mIsEnableASEvent;
};

class QueryMathApproachFrontDirToTargetDir : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mCalcOnXZPlane;
    ParamPtr<float> mRatio;
    ParamPtr<float> mMaxRotAngSpeed;
    ParamPtr<float> mReachingThreshold;
    ParamPtr<sead::Vector3f> mTargetPosition;
    ParamPtr<sead::Vector3f> mApproachedFrontVector;
    ParamPtr<bool> mReachedToTarget;
};

class ExecuteEventPlayerMove : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x50];
    ParamPtr<float> mMoveSpeed;
    ParamPtr<float> mDecSpeedDistance;
    ParamPtr<bool> mApplySlowMove;
    ParamPtr<sead::Vector3f> mWorldPos;
    ParamPtr<bool> mIsKeepSpeed;
    ParamPtr<int32_t> mRidableDesiredGear;
    ParamPtr<float> mRidableGoalDistanceTolerance;
    ParamPtr<float> mRidableTurnAngleToleranceDeg;
    ParamPtr<bool> mRidableHasToDecelerateNearGoal;
    ParamPtr<bool> mIsSheathed;
    StringParameter mFinishASCommand;
    ParamPtr<bool> mIsInertiaMove;
    ParamPtr<bool> mIsContinueMoveAnimeAfterFinish;
    ParamPtr<bool> mIsInterruptByHitWall;
};

class QueryMathApproachWithDeltaClampedToF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsUseVFR;
    ParamPtr<float> mCurrent;
    ParamPtr<float> mTarget;
    ParamPtr<float> mRatio;
    ParamPtr<float> mMinDelta;
    ParamPtr<float> mMaxDelta;
    ParamPtr<float> mF32;
};

class QueryApproachDesiredRotationAxis : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x10];
    ParamPtr<sead::Vector3f> mCurrent;
    ParamPtr<sead::Vector3f> mDesired;
    ParamPtr<float> mApproachRate;
    ParamPtr<float> mRotationSpeed;
    ParamPtr<float> mMinRotateRate;
    ParamPtr<float> mApproachedAngleThreshold;
    ParamPtr<sead::Vector3f> mAxis;
    ParamPtr<sead::Vector3f> mResult;
    ParamPtr<bool> mIsReached;
};

class ExecuteMathCalcDirForCircularMove : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x20];
    ParamPtr<sead::Vector3f> mCenterPos;
    ParamPtr<float> mMoveRadius;
    ParamPtr<float> mMinRadius;
    ParamPtr<float> mLookAtDistance;
    ParamPtr<float> mAngleK;
    ParamPtr<float> mDesiredDirAngleDeltaSecMax;
    ParamPtr<float> mAngularSpeed;
    ParamPtr<bool> mUsingLOS;
    ParamPtr<float> mLinearSpeed;
    ParamPtr<sead::Vector3f> mDirection;
    ParamPtr<sead::Vector3f> mLookAt;
};

class QueryMathCalcDirForCircularMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mCenterPos;
    ParamPtr<float> mMoveRadius;
    ParamPtr<float> mMinRadius;
    ParamPtr<float> mLookAtDistance;
    ParamPtr<float> mAngleK;
    ParamPtr<float> mDesiredDirAngleDeltaSecMax;
    ParamPtr<float> mAngularSpeed;
    ParamPtr<sead::Vector3f> mDirection;
    ParamPtr<sead::Vector3f> mLookAt;
};

class QueryMathCalcDirForFigureEight : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x8];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mUseMinRadius;
    ParamPtr<float> mMinRadius;
    ParamPtr<float> mDesiredDirAngleDeltaSecMax;
    ParamPtr<float> mAngularSpeed;
    ParamPtr<float> mLookAtDistance;
    ParamPtr<float> mLookAtTorelance;
    ParamPtr<sead::Vector3f> mDirection;
    ParamPtr<sead::Vector3f> mLookAt;
};

class ExecuteCameraMoveCameraAnimationInstructions : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x40];
    ParamPtr<float> mFrame;
    ParamPtr<float> mOverwriteStartFrame;
    ParamPtr<float> mOverwriteEndFrame;
    ParamPtr<bool> mIsLoop;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<void*> mPosF64;
    ParamPtr<sead::Vector3f> mAt;
    ParamPtr<void*> mAtF64;
    ParamPtr<sead::Vector3f> mUp;
    ParamPtr<float> mFovy;
    ParamPtr<sead::Vector3f> mLocalPos;
    ParamPtr<sead::Vector3f> mLocalAt;
};

class ExecuteEventPlayerFreeMove : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x48];
    ParamPtr<int32_t> mPositionType;
    ParamPtr<sead::Vector3f> mTargetPos;
    StringParameter mASKeyName;
    ParamPtr<float> mInitialVelocity;
    ParamPtr<float> mAccelerationDistance;
    ParamPtr<float> mTargetVelocity;
    ParamPtr<float> mDecelerationDistance;
    ParamPtr<bool> mIsCalcAngularVelocity;
    ParamPtr<int32_t> mRotationType;
    ParamPtr<float> mRotParam;
    ParamPtr<float> mRotTargetDeg;
    ParamPtr<bool> mIsKeepAnm;
};

class ExecuteSetBoomerangLinearVelocity : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0xe0];
    ParamPtr<sead::Vector3f> mFirstThrowPos;
    ParamPtr<float> mChaseStartAngle;
    ParamPtr<float> mRotateRate;
    ParamPtr<float> mSpeed;
    ParamPtr<bool> mIsHitGround;
    ParamPtr<bool> mIsRefected;
    ParamPtr<bool> mIsThroughGround;
};

class ExecuteSinkFloorMove : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x58];
    StringParameter mASCommand;
    StringParameter mBoneName;
    ParamPtr<sead::Vector3f> mLinearVelocity;
    ParamPtr<bool> mIsHit;
    ParamPtr<bool> mIsEnableRise;
    ParamPtr<float> mMaxMoveDistance;
    ParamPtr<float> mSinkMaxFrame;
};

class QueryCalcMathTargetPosAndSpeedToVelocity : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCalcXZ;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mCurrentPos;
    ParamPtr<float> mMoveSpeed;
    ParamPtr<float> mArriveThreshold;
    ParamPtr<sead::Vector3f> mVelocity;
    ParamPtr<bool> mIsArrive;
};

class QueryCalcTargetVectorOnPlane : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mShowDebugInfo;
    ParamPtr<sead::Vector3f> mPlaneNormal;
    ParamPtr<sead::Vector3f> mPlanePos;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<int32_t> mDebugIntersectSphereColor;
    StringParameter mDebugIntersectPosMsg;
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mTargetVectorOnPlane;
    ParamPtr<float> mSign;
};

class QueryInsideVHDistDirBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsXZPlane;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mVerticalDist;
    ParamPtr<float> mHorizonalDist;
    ParamPtr<bool> mBool;
    ParamPtr<float> mActualVerticalDist;
    ParamPtr<float> mActualHorizonalDist;
};

class QueryMathCalcVelocityToHitTargetInUniformLinearMotion : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mShootPos;
    ParamPtr<sead::Vector3f> mTargetVelocity;
    ParamPtr<float> mShootSpeedMps;
    ParamPtr<bool> mCanHit;
    ParamPtr<sead::Vector3f> mShootVelocity;
    ParamPtr<float> mHitTimeSecond;
};

class QueryMathEaseInF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x10];
    ParamPtr<float> mFrame;
    ParamPtr<float> mRandomMaxFrame;
    ParamPtr<float> mA;
    ParamPtr<float> mB;
    ParamPtr<bool> mIsPause;
    ParamPtr<bool> mIsDebugDraw;
    ParamPtr<bool> mIsFinish;
    ParamPtr<float> mOutPut;
};

class QueryObjCapstanCalcNextMoveAngle : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mConstraintName;
    ParamPtr<float> mCurrentAngle;
    ParamPtr<int32_t> mCurrentDirIndex;
    ParamPtr<int32_t> mPushPerLap;
    ParamPtr<bool> mIsMoveClockwise;
    ParamPtr<float> mTargetAngle;
    ParamPtr<int32_t> mCalcedDirIndex;
    ParamPtr<bool> mIsArrived;
    ParamPtr<float> mTotalMoveAngle;
    ParamPtr<float> mRemainAngle;
    ParamPtr<float> mMovedAngle;
    ParamPtr<int32_t> mTargetIndex;
};

class QueryParabolaVelocity : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mStart;
    ParamPtr<float> mEnd;
    ParamPtr<float> mHeightOffset;
    ParamPtr<float> mCurrentFrameTime;
    ParamPtr<float> mPreFrame;
    ParamPtr<float> mTotalFrameTime;
    ParamPtr<float> mVelocity;
};

class QueryParabolicGetVerticalSpeedTo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mHorizontalSpeed;
    ParamPtr<float> mGravity;
    ParamPtr<float> mVerticalSpeed;
    ParamPtr<float> mHeight;
    ParamPtr<float> mTime;
};

}  // namespace game::ai
