#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class SelectorPlayerGrabPushPull : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mGrabObjMoveState;
    ParamPtr<bool> mCanPlayPushPullFailEvent;
    ParamPtr<bool> mIsLeastOncePushPullInput;
    uint8_t mWaitSheathedChild;
    uint8_t mGrabChild;
    uint8_t mPushPullChild;
    uint8_t mPushPullForPushThroughChild;
    uint8_t mEventChild;
};

class SelectorPlayerSchedulerBackFlip : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x8];
    ParamPtr<bool> mIsForceChangeChild;
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mBackFlipChild;
    uint8_t mWaitChild;
    uint8_t mFallChild;
    uint8_t mSideStepChild;
    uint8_t mSlideChild;
    uint8_t mSwimChild;
    uint8_t mRideChild;
    uint8_t mJumpChild;
    uint8_t mRollingChild;
    uint8_t mBasicAttackChild;
    uint8_t mJumpAttackChild;
    uint8_t mLandChild;
    uint8_t mCancelActionChild;
};

class SelectorPlayerSchedulerBasicAttack : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x8];
    ParamPtr<bool> mIsForceChangeChild;
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mBasicAttackChild;
    uint8_t mWaitChild;
    uint8_t mChargeChild;
    uint8_t mFallChild;
    uint8_t mSwimChild;
    uint8_t mSlideChild;
    uint8_t mCancelActionChild;
};

class SelectorPlayerSchedulerChargeAttack : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForceChangeChild;
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mChargeAttackChild;
    uint8_t mWaitChild;
    uint8_t mFallChild;
    uint8_t mSwimChild;
    uint8_t mSlideChild;
    uint8_t mCancelActionChild;
};

class SelectorPlayerSchedulerClamber : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mClamberChild;
    uint8_t mWaitChild;
    uint8_t mWalkChild;
    uint8_t mSwimChild;
    uint8_t mLockOnMoveChild;
    uint8_t mLockOnWaitChild;
    uint8_t mCancelActionChild;
    uint8_t mStepOnChild;
};

class SelectorPlayerSchedulerCliffHold : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mCliffHoldChild;
    uint8_t mClimbChild;
    uint8_t mClimbLadderChild;
    uint8_t mSwimChild;
    uint8_t mLandChild;
    uint8_t mFallChild;
    uint8_t mWalkChild;
    uint8_t mWaitChild;
    uint8_t mCancelActionChild;
};

class SelectorPlayerSchedulerCliffHoldJump : public TypedParameterNode {
public:
    void bindParameters();

private:
    uint8_t mCliffHoldJumpChild;
    uint8_t mClamberChild;
    uint8_t mCliffHoldChild;
    uint8_t mWaitChild;
    uint8_t mWalkChild;
    uint8_t mLandChild;
    uint8_t mSwimChild;
    uint8_t mFallChild;
};

class SelectorPlayerSchedulerClimb : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mClimbChild;
    uint8_t mFallChild;
    uint8_t mWaitChild;
    uint8_t mWalkChild;
    uint8_t mSwimChild;
    uint8_t mClimbLadderChild;
    uint8_t mLockOnMoveChild;
    uint8_t mLockOnWaitChild;
    uint8_t mSideStepChild;
    uint8_t mBackFlipChild;
    uint8_t mCancelActionChild;
};

class SelectorPlayerSchedulerClimbLadder : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mClimbLadderChild;
    uint8_t mFallChild;
    uint8_t mWaitChild;
    uint8_t mWalkChild;
    uint8_t mSwimChild;
    uint8_t mLockOnMoveChild;
    uint8_t mLockOnWaitChild;
    uint8_t mCancelActionChild;
};

class SelectorPlayerSchedulerFall : public TypedParameterNode {
public:
    void bindParameters();

private:
    uint8_t mLandChild;
    uint8_t mFallChild;
    uint8_t mClimbChild;
    uint8_t mSwimChild;
    uint8_t mJumpAttackChild;
    uint8_t mClimbLadderChild;
    uint8_t mRideChild;
    uint8_t mAnimalGlideChild;
    uint8_t mClamberChild;
    uint8_t mCliffHoldChild;
    uint8_t mRollingChild;
};

class SelectorPlayerSchedulerGrabPushPull : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mGrabObjectMoveState;
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mGrabPushPullChild;
    uint8_t mWaitChild;
    uint8_t mWalkChild;
    uint8_t mSwimChild;
    uint8_t mFallChild;
    uint8_t mSlideChild;
    uint8_t mCancelActionChild;
};

class SelectorPlayerSchedulerHookshotShoot : public TypedParameterNode {
public:
    void bindParameters();

private:
    uint8_t mHookshotShootChild;
    uint8_t mWaitChild;
    uint8_t mWalkChild;
    uint8_t mLockOnMoveChild;
    uint8_t mLockOnWaitChild;
    uint8_t mSwimChild;
    uint8_t mFallChild;
    uint8_t mSlideChild;
    uint8_t mJumpAttackChild;
    uint8_t mClimbChild;
    uint8_t mClimbLadderChild;
};

class SelectorPlayerSchedulerJump : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x2];
    uint8_t mJumpChild;
    uint8_t mLandChild;
    uint8_t mFallChild;
    uint8_t mClamberChild;
    uint8_t mCliffHoldChild;
    uint8_t mSlideChild;
    uint8_t mClimbChild;
    uint8_t mSwimChild;
    uint8_t mJumpAttackChild;
    uint8_t mClimbLadderChild;
    uint8_t mRideChild;
    uint8_t mAnimalGlideChild;
};

class SelectorPlayerSchedulerJumpAttack : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mJumpAttackChild;
    uint8_t mFallChild;
    uint8_t mSwimChild;
    uint8_t mSlideChild;
    uint8_t mWaitChild;
    uint8_t mLandChild;
    uint8_t mCancelActionChild;
};

class SelectorPlayerSchedulerLand : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x8];
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mWaitChild;
    uint8_t mJumpChild;
    uint8_t mLandChild;
    uint8_t mSlideChild;
    uint8_t mSwimChild;
    uint8_t mSideStepChild;
    uint8_t mBackFlipChild;
    uint8_t mFallChild;
    uint8_t mRollingChild;
    uint8_t mCliffHoldChild;
    uint8_t mCancelActionChild;
    uint8_t mStepOnChild;
};

class SelectorPlayerSchedulerRangedAttack : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForceChangeChild;
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mRangedAttackChild;
    uint8_t mWaitChild;
    uint8_t mSwimChild;
    uint8_t mFallChild;
    uint8_t mSlideChild;
    uint8_t mCancelActionChild;
};

class SelectorPlayerSchedulerRideJump : public TypedParameterNode {
public:
    void bindParameters();

private:
    uint8_t mRideJumpChild;
    uint8_t mLandChild;
    uint8_t mFallChild;
    uint8_t mClamberChild;
    uint8_t mSlideChild;
    uint8_t mClimbChild;
    uint8_t mSwimChild;
    uint8_t mClimbLadderChild;
    uint8_t mRideChild;
};

class SelectorPlayerSchedulerRolling : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x10];
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mRollingChild;
    uint8_t mSwimChild;
    uint8_t mWaitChild;
    uint8_t mBasicAttackChargeChild;
    uint8_t mBasicAttackChild;
    uint8_t mChargeAttackChild;
    uint8_t mSlideChild;
    uint8_t mJumpChild;
    uint8_t mStepOnChild;
    uint8_t mClimbChild;
    uint8_t mClimbLadderChild;
    uint8_t mFallChild;
    uint8_t mCancelActionChild;
};

class SelectorPlayerSchedulerSwim : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mSwimChild;
    uint8_t mWaitChild;
    uint8_t mWalkChild;
    uint8_t mFallChild;
    uint8_t mClimbChild;
    uint8_t mClimbLadderChild;
    uint8_t mLandChild;
    uint8_t mCliffHoldChild;
    uint8_t mCancelActionChild;
    uint8_t mSlideChild;
};

class SelectorPlayerSchedulerUseEmptyBottle : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x8];
    ParamPtr<bool> mIsForceChangeChild;
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mUseEmptyBottleChild;
    uint8_t mWaitChild;
    uint8_t mFallChild;
    uint8_t mSwimChild;
    uint8_t mSlideChild;
    uint8_t mCancelActionChild;
};

class SelectorPlayerSchedulerWallJump : public TypedParameterNode {
public:
    void bindParameters();

private:
    uint8_t mWallJumpChild;
    uint8_t mLandChild;
    uint8_t mFallChild;
    uint8_t mClamberChild;
    uint8_t mSlideChild;
    uint8_t mClimbChild;
    uint8_t mSwimChild;
    uint8_t mJumpAttackChild;
    uint8_t mClimbLadderChild;
    uint8_t mRideChild;
};

}  // namespace game::ai
