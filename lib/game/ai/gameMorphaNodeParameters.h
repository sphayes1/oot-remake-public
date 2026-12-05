#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class ExecuteMorphaRandomJump : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x38];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mJumpHight;
    ParamPtr<float> mLength;
    ParamPtr<int32_t> mSmallJumpCount;
    ParamPtr<float> mLongJumpHight;
    ParamPtr<float> mLongJumpLength;
    ParamPtr<float> mAvoidAngle;
};

class ExecuteMorphaRushAttack : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x70];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mRushAttackMoveSpeed;
    ParamPtr<float> mRushAttackApprochRate;
    ParamPtr<float> mRushAttackReturnSpeed;
    ParamPtr<float> mRushAttackReturnApprochRate;
    ParamPtr<float> mRushAttackReturnRotMaxSpeed;
    ParamPtr<bool> mIsRush;
    ParamPtr<bool> mIsRushEnd;
};

class ExecuteMorphaSpinMove : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0xe0];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mRotSpeed;
    ParamPtr<float> mShrinkWaitTime;
    ParamPtr<float> mShrinkTime;
    ParamPtr<float> mShrinkMinRatio;
    ParamPtr<float> mShrinkMaxRatio;
    ParamPtr<bool> mIsStop;
    ParamPtr<float> mRotStep;
    ParamPtr<float> mRotStopStep;
    ParamPtr<float> mRotInit;
    ParamPtr<bool> mEndRot;
    ParamPtr<sead::Vector3f> mMoveTarget;
    ParamPtr<sead::Vector3f> mForward;
};

class ExecuteMorphaSubTentaclePos : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x1d8];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mParentTargetPos;
    ParamPtr<int32_t> mIndex;
    ParamPtr<bool> mIsFixedMove;
    ParamPtr<int32_t> mSubMaxNum;
    ParamPtr<sead::Vector3f> mTargetVelocity;
    ParamPtr<sead::Vector3f> mTargetRot;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<bool> mIsValid;
    ParamPtr<void*> mRotation;
    ParamPtr<bool> mIsInBox;
    ParamPtr<sead::Vector3f> mCorePos;
    ParamPtr<void*> mCoreRot;
    ParamPtr<bool> mIsEdge;
    ParamPtr<bool> mCoreEdge;
};

class ExecuteMorphaSwarmRandomTentaclePos : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x170];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<int32_t> mIndex;
    ParamPtr<bool> mIsFixedMove;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRotation;
    ParamPtr<bool> mIsInBox;
    ParamPtr<bool> mIsEdge;
};

class ExecuteMorphaTentacleExtendAS : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x8];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mExtendRange;
    ParamPtr<bool> mShrinkMode;
    ParamPtr<bool> mRangeFix;
    ParamPtr<float> mApproachRatio;
    ParamPtr<float> mShrinkRatioMax;
    ParamPtr<float> mShrinkRatioMaxInnner;
    ParamPtr<bool> mIsShrinkEnd;
};

class ExecuteMorphaTentacleRideMove : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x128];
    ParamPtr<float> mSpeed;
    ParamPtr<float> mBoneStepTime;
    ParamPtr<float> mServiceTime;
    ParamPtr<int32_t> mRoundTripCount;
    ParamPtr<int32_t> mOppositionIndex;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mVelocity;
    ParamPtr<sead::Vector3f> mTargetPosition;
    ParamPtr<bool> mPreparationEnd;
    ParamPtr<bool> mIsPutOut;
    ParamPtr<bool> mIsSwipeChildAppear;
    ParamPtr<bool> mIsTransitionDesired;
    ParamPtr<bool> mIsAttentionEnable;
    ParamPtr<bool> mIsSubTentacleSummon;
    ParamPtr<bool> mIsSubTentacleSummonEmit;
};

class OneShotMorphaCalcNextAction : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsLastDamage;
    ParamPtr<float> mBoxSize;
    ParamPtr<float> mRandSlamWight;
    ParamPtr<float> mRandSwipWight;
    ParamPtr<float> mRandSlideWight;
    ParamPtr<float> mRandSpinWight;
    ParamPtr<int32_t> mAttackType;
};

class QueryMorphaGetTentaclePos : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x20];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mStageOffset;
    ParamPtr<float> mAddOffset;
    ParamPtr<int32_t> mNextTentacleAttack;
    ParamPtr<float> mTimeOut;
    ParamPtr<float> mNearDist;
    ParamPtr<bool> mFirstAction;
    ParamPtr<bool> mIsFixedMove;
    ParamPtr<bool> mIsHalfPhase;
    ParamPtr<sead::Vector3f> mTentaclePos;
};

class QueryMorphaGetTentacleSubPos : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x48];
    ParamPtr<sead::Vector3f> mParentPos;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<int32_t> mNextTentacleAttack;
    ParamPtr<float> mBoxSize;
    ParamPtr<sead::Vector3f> mTargetLinearVel;
    ParamPtr<sead::Vector3f> mPointA;
    ParamPtr<sead::Vector3f> mPointB;
    ParamPtr<void*> mPointARot;
    ParamPtr<void*> mPointBRot;
};

class QueryMorphaSpinSubPos : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x90];
    ParamPtr<sead::Vector3f> mPos01;
    ParamPtr<sead::Vector3f> mPos02;
    ParamPtr<sead::Vector3f> mPos03;
    ParamPtr<sead::Vector3f> mPos04;
    ParamPtr<void*> mRot01;
    ParamPtr<void*> mRot02;
    ParamPtr<void*> mRot03;
    ParamPtr<void*> mRot04;
};

}  // namespace game::ai
