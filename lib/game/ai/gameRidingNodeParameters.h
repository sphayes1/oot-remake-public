#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryRidableIsRidden : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mRidableIsAllSeat;
    ParamPtr<int32_t> mRidableSeatIndex;
    ParamPtr<bool> mCheckEnableAccess;
    ParamPtr<bool> mCheckRidableRider;
    ParamPtr<bool> mIsCheckRiderType;
    ParamPtr<int32_t> mRiderType;
    ParamPtr<bool> mIsRidden;
};

class QuadrupedCommon_MoveToModule : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x90];
    ParamPtr<bool> mIsRequestPath;
    ParamPtr<bool> mIsWaitAsyncQuery;
    ParamPtr<int32_t> mMinUseGear;
    ParamPtr<int32_t> mMaxUseGear;
    ParamPtr<int32_t> mUseGearType;
    ParamPtr<int32_t> mAutoStopAndTurnMode;
    ParamPtr<int32_t> mMinGearAtAutoGearDown;
    ParamPtr<float> mGoalDistanceTolerance;
    ParamPtr<bool> mCanUseRiderGearInput;
    ParamPtr<bool> mIsAutoGearDownEnabled;
    ParamPtr<bool> mHasToDecelerateNearGoal;
    ParamPtr<bool> mWaitUntilPathSucceed;
    ParamPtr<bool> mIsKeepGearLimit;
    ParamPtr<bool> mIsCheckSwitchingInGetSwitchableGear;
    ParamPtr<sead::Vector3f> mDestination;
    ParamPtr<bool> mIsDisableAvoidance;
};

class ExecuteBSAInvokeActionVerbForQuadrupedRunWithPath : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mResultPolicy;
    ParamPtr<int32_t> mActionSlot;
    ParamPtr<int32_t> mActionVerb;
    StringParameter mVariation;
    ParamPtr<int32_t> mUseGearType;
    ParamPtr<int32_t> mUseGear;
    ParamPtr<bool> mIsEnableGearDown;
    ParamPtr<int32_t> mMinGearAtGearDown;
    ParamPtr<bool> mIsEnableStopAndTurnMode;
    ParamPtr<bool> mIsDisableAvoidance;
};

class QueryRidableGetRiderInput : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mRidableSeatIndex;
    ParamPtr<bool> mIsValidForwardInput;
    ParamPtr<float> mForwardInput;
    ParamPtr<bool> mIsValidSteeringInput;
    ParamPtr<float> mSteeringInput;
    ParamPtr<bool> mIsValidTargetPos;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsValidDesiredGear;
    ParamPtr<int32_t> mDesiredGear;
    ParamPtr<bool> mIsValidChaseTargetSlot;
    ParamPtr<int32_t> mChaseTargetSlot;
    ParamPtr<bool> mIsValidDesiredDistance;
    ParamPtr<float> mDesiredDistance;
    ParamPtr<bool> mIsValidDesiredHeight;
    ParamPtr<float> mDesiredHeight;
    ParamPtr<bool> mIsValidCalmDownInput;
    ParamPtr<float> mCalmDownInput;
    ParamPtr<bool> mIsValidTargetRail;
    ParamPtr<bool> mIsValidMoveShiftInput;
    ParamPtr<sead::Vector3f> mMoveShiftInput;
};

class QueryQuadrupedCalcFollowTargetPos : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x10];
    ParamPtr<float> mSideOffset;
    ParamPtr<float> mForwardOffset;
    ParamPtr<bool> mIsTargetPosEqualToLeaderPos;
    ParamPtr<bool> mIsPrioritizeTargetFront;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<sead::Vector3f> mSelfPositionOffsetLocal;
    ParamPtr<float> mVelocityOffsetSec;
    ParamPtr<sead::Vector3f> mUseTargetPos;
    ParamPtr<float> mUseTargetDistance;
    ParamPtr<float> mTargetSpeed;
};

class ExecuteQuadrupedUpdateWindAgainst : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x10];
    ParamPtr<float> mLength;
    ParamPtr<float> mRadius;
    ParamPtr<sead::Vector3f> mOffset;
    ParamPtr<float> mWindSpeedGear1;
    ParamPtr<float> mWindSpeedGear2;
    ParamPtr<float> mWindSpeedGear3;
    ParamPtr<float> mWindSpeedGear4;
};

class QueryHorseCalcUseGearForFollow : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x8];
    ParamPtr<float> mWaitDistanceToTarget;
    ParamPtr<float> mGear1DistanceToTarget;
    ParamPtr<float> mGear2DistanceToTarget;
    ParamPtr<float> mGear3DistanceToTarget;
    ParamPtr<float> mDistanceFactorAtGearDown;
    ParamPtr<float> mWaitDistanceIncreaseDistance;
    ParamPtr<float> mWaitDistanceIncreasePerFrame;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsTargetPosEqualToLeaderPos;
    ParamPtr<bool> mCanUseHorseGearInput;
    ParamPtr<bool> mIsAutoGearDownEnabled;
    ParamPtr<bool> mIsKeepGearLimitByHorsePower;
    ParamPtr<float> mCurrentDistance;
    ParamPtr<float> mTargetSpeed;
    ParamPtr<int32_t> mUseGear;
    ParamPtr<int32_t> mUseGearBeforeGearDown;
};

class KokkoRunandwalkmovetotargetModule : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0xd0];
    ParamPtr<float> mWalkRange;
    ParamPtr<float> mTarget;
    ParamPtr<bool> mUsePathFinding;
    ParamPtr<bool> mUsePerceptionAvoidance;
    ParamPtr<bool> mUseNavMeshCharacterAvoidance;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mDesiredVelocity;
    ParamPtr<int32_t> mTargetSlot;
};

class ExecuteHorseFindSafePos : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x10];
    ParamPtr<float> mSearchRadius;
    ParamPtr<float> mAreaThreshold;
    ParamPtr<float> mResolvePenetrationRadiusScale;
    ParamPtr<float> mResolvePenetrationSearchRadius;
    ParamPtr<bool> mSetEndIfCurrentFaceIsSafe;
    ParamPtr<sead::Vector3f> mDestination;
    ParamPtr<bool> mIsFinded;
    ParamPtr<bool> mIsFailed;
};

class ExecuteHorseEmitTerror : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mGear0Level;
    ParamPtr<int32_t> mGear1Level;
    ParamPtr<int32_t> mGear2Level;
    ParamPtr<int32_t> mGear3Level;
    ParamPtr<int32_t> mGear4Level;
    ParamPtr<int32_t> mMoveShiftLevel;
    ParamPtr<float> mOffsetDistanceSec;
    ParamPtr<float> mRadius;
};

class ExecuteFakeCuccoMove : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x10];
    ParamPtr<bool> mIsCalcXZ;
    ParamPtr<float> mSlopeRotateAngularVel;
    ParamPtr<float> mEdgeAdosorptionDis;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mMoveSpeed;
    ParamPtr<float> mReactionHorizontalRotateSpeed;
    ParamPtr<bool> mIsDamageRotating;
    ParamPtr<sead::Vector3f> mReactionEndPos;
};

class ExecuteHorseEatAction : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x18];
    ParamPtr<float> mTargetDirToStickX;
    ParamPtr<float> mTargetDistOffset;
    ParamPtr<float> mTargetDistToStickY;
    ParamPtr<float> mMaxStickXForEat;
    ParamPtr<float> mMaxStickYForEat;
    ParamPtr<float> mDelayFrames;
    ParamPtr<bool> mHasSeenPlayerCarryBox;
    ParamPtr<bool> mIsFoodValid;
};

class ExecuteHorseEmitNoise : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mNoiseWait;
    ParamPtr<float> mNoiseCourbette;
    ParamPtr<float> mNoiseDamage;
    ParamPtr<float> mNoiseMoveShift;
    ParamPtr<float> mNoiseMoveBack;
    ParamPtr<float> mNoiseGear1;
    ParamPtr<float> mNoiseGear2;
    ParamPtr<float> mNoiseGear3;
    ParamPtr<float> mNoiseGear4;
};

class ExecuteQuadrupedMoveToStraight : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x58];
    ParamPtr<int32_t> mActionVerb;
    StringParameter mVariation;
    ParamPtr<int32_t> mUseGearType;
    ParamPtr<int32_t> mMinUseGear;
    ParamPtr<int32_t> mMaxUseGear;
    ParamPtr<int32_t> mMinGearAtAutoGearDown;
    ParamPtr<float> mGoalDistanceTolerance;
    ParamPtr<bool> mCanUseRiderGearInput;
    ParamPtr<bool> mHasToDecelerateNearGoal;
    ParamPtr<sead::Vector3f> mDestination;
    ParamPtr<bool> mIsAutoGearDownEnabled;
    ParamPtr<float> mRotAnglePerFrame;
};

class ExecuteQuadrupedMoveToTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x10];
    ParamPtr<bool> mIsWaitAsyncQuery;
    ParamPtr<int32_t> mMovementActionVerb;
    ParamPtr<bool> mIsRequestPath;
    ParamPtr<int32_t> mMinUseGear;
    ParamPtr<int32_t> mMaxUseGear;
    ParamPtr<int32_t> mUseGearType;
    ParamPtr<int32_t> mMinGearAtAutoGearDown;
    ParamPtr<float> mGoalDistanceTolerance;
    ParamPtr<bool> mCanUseRiderGearInput;
    ParamPtr<bool> mIsAutoGearDownEnabled;
    ParamPtr<bool> mHasToDecelerateNearGoal;
    ParamPtr<bool> mWaitUntilPathSucceed;
    ParamPtr<sead::Vector3f> mDestination;
    ParamPtr<bool> mIsKeepGearLimit;
    ParamPtr<int32_t> mExecuteActionVerb;
    ParamPtr<int32_t> mUseGear;
};

class QuadrupedCommon_EscapeActionseqModule : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x1b8];
    ParamPtr<bool> mIsUseBeforeAction;
    ParamPtr<float> mShouldEscapeDistance;
    ParamPtr<float> mShouldEscapeDistanceRand;
    ParamPtr<float> mContainEscapeDistance;
    ParamPtr<int32_t> mMinUseGear;
    ParamPtr<int32_t> mMaxUseGear;
    ParamPtr<float> mFinishAngleRange;
    ParamPtr<bool> mIsClearTargetOnFinish;
    ParamPtr<bool> mIsCutGrass;
    ParamPtr<float> mNavMeshCharacterRadiusScale;
    ParamPtr<float> mNavMeshCharLocalSteeringScale;
    ParamPtr<bool> mIsEnableNavMeshCharacterOffset;
    ParamPtr<bool> mIsEmitTerrorWhenEscape;
    ParamPtr<int32_t> mAutoStopAndTurnMode;
};

}  // namespace game::ai
