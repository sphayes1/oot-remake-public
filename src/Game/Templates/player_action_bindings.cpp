#include "game/ai/gamePlayerActionBindings.h"

namespace game::ai {

namespace childBindingKeys {
inline constexpr char kAnimalGlide[] = "AnimalGlide";
inline constexpr char kBackFlip[] = "BackFlip";
inline constexpr char kBasicAttack[] = "BasicAttack";
inline constexpr char kBasicAttackCharge[] = "BasicAttackCharge";
inline constexpr char kCanPlayPushPullFailEvent[] = "CanPlayPushPullFailEvent";
inline constexpr char kCancelAction[] = "CancelAction";
inline constexpr char kCancelActionVerb[] = "CancelActionVerb";
inline constexpr char kCharge[] = "Charge";
inline constexpr char kChargeAttack[] = "ChargeAttack";
inline constexpr char kClamber[] = "Clamber";
inline constexpr char kCliffHold[] = "CliffHold";
inline constexpr char kCliffHoldJump[] = "CliffHoldJump";
inline constexpr char kClimb[] = "Climb";
inline constexpr char kClimbLadder[] = "ClimbLadder";
inline constexpr char kEvent[] = "Event";
inline constexpr char kFall[] = "Fall";
inline constexpr char kGrab[] = "Grab";
inline constexpr char kGrabObjMoveState[] = "GrabObjMoveState";
inline constexpr char kGrabObjectMoveState[] = "GrabObjectMoveState";
inline constexpr char kGrabPushPull[] = "GrabPushPull";
inline constexpr char kHookshotShoot[] = "HookshotShoot";
inline constexpr char kIsForceChangeChild[] = "IsForceChangeChild";
inline constexpr char kIsLeastOncePushPullInput[] = "IsLeastOncePushPullInput";
inline constexpr char kJump[] = "Jump";
inline constexpr char kJumpAttack[] = "JumpAttack";
inline constexpr char kLand[] = "Land";
inline constexpr char kLockOnMove[] = "LockOnMove";
inline constexpr char kLockOnWait[] = "LockOnWait";
inline constexpr char kPushPull[] = "PushPull";
inline constexpr char kPushPullForPushThrough[] = "PushPullForPushThrough";
inline constexpr char kRangedAttack[] = "RangedAttack";
inline constexpr char kRide[] = "Ride";
inline constexpr char kRideJump[] = "RideJump";
inline constexpr char kRolling[] = "Rolling";
inline constexpr char kSideStep[] = "SideStep";
inline constexpr char kSlide[] = "Slide";
inline constexpr char kStepOn[] = "StepOn";
inline constexpr char kSwim[] = "Swim";
inline constexpr char kUseEmptyBottle[] = "UseEmptyBottle";
inline constexpr char kWait[] = "Wait";
inline constexpr char kWaitSheathed[] = "WaitSheathed";
inline constexpr char kWalk[] = "Walk";
inline constexpr char kWallJump[] = "WallJump";
}  // namespace childBindingKeys

void SelectorPlayerGrabPushPull::bindParameters() {
    bindIntInput(childBindingKeys::kGrabObjMoveState, mGrabObjMoveState);
    bindBoolInput(childBindingKeys::kCanPlayPushPullFailEvent, mCanPlayPushPullFailEvent);
    bindBoolInput(childBindingKeys::kIsLeastOncePushPullInput, mIsLeastOncePushPullInput);
    mWaitSheathedChild = findChildIndex(childBindingKeys::kWaitSheathed, true);
    mGrabChild = findChildIndex(childBindingKeys::kGrab, true);
    mPushPullChild = findChildIndex(childBindingKeys::kPushPull, true);
    mPushPullForPushThroughChild = findChildIndex(childBindingKeys::kPushPullForPushThrough, true);
    mEventChild = findChildIndex(childBindingKeys::kEvent, true);
}

void SelectorPlayerSchedulerBackFlip::bindParameters() {
    bindBoolOutput(childBindingKeys::kIsForceChangeChild, mIsForceChangeChild);
    bindIntOutput(childBindingKeys::kCancelActionVerb, mCancelActionVerb);
    mBackFlipChild = findChildIndex(childBindingKeys::kBackFlip, true);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mSideStepChild = findChildIndex(childBindingKeys::kSideStep, true);
    mSlideChild = findChildIndex(childBindingKeys::kSlide, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mRideChild = findChildIndex(childBindingKeys::kRide, true);
    mJumpChild = findChildIndex(childBindingKeys::kJump, true);
    mRollingChild = findChildIndex(childBindingKeys::kRolling, true);
    mBasicAttackChild = findChildIndex(childBindingKeys::kBasicAttack, true);
    mJumpAttackChild = findChildIndex(childBindingKeys::kJumpAttack, true);
    mLandChild = findChildIndex(childBindingKeys::kLand, true);
    mCancelActionChild = findChildIndex(childBindingKeys::kCancelAction, true);
}

void SelectorPlayerSchedulerBasicAttack::bindParameters() {
    bindBoolOutput(childBindingKeys::kIsForceChangeChild, mIsForceChangeChild);
    bindIntOutput(childBindingKeys::kCancelActionVerb, mCancelActionVerb);
    mBasicAttackChild = findChildIndex(childBindingKeys::kBasicAttack, true);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mChargeChild = findChildIndex(childBindingKeys::kCharge, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mSlideChild = findChildIndex(childBindingKeys::kSlide, true);
    mCancelActionChild = findChildIndex(childBindingKeys::kCancelAction, true);
}

void SelectorPlayerSchedulerChargeAttack::bindParameters() {
    bindBoolOutput(childBindingKeys::kIsForceChangeChild, mIsForceChangeChild);
    bindIntOutput(childBindingKeys::kCancelActionVerb, mCancelActionVerb);
    mChargeAttackChild = findChildIndex(childBindingKeys::kChargeAttack, true);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mSlideChild = findChildIndex(childBindingKeys::kSlide, true);
    mCancelActionChild = findChildIndex(childBindingKeys::kCancelAction, true);
}

void SelectorPlayerSchedulerClamber::bindParameters() {
    bindIntOutput(childBindingKeys::kCancelActionVerb, mCancelActionVerb);
    mClamberChild = findChildIndex(childBindingKeys::kClamber, true);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mWalkChild = findChildIndex(childBindingKeys::kWalk, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mLockOnMoveChild = findChildIndex(childBindingKeys::kLockOnMove, true);
    mLockOnWaitChild = findChildIndex(childBindingKeys::kLockOnWait, true);
    mCancelActionChild = findChildIndex(childBindingKeys::kCancelAction, true);
    mStepOnChild = findChildIndex(childBindingKeys::kStepOn, true);
}

void SelectorPlayerSchedulerCliffHold::bindParameters() {
    bindIntOutput(childBindingKeys::kCancelActionVerb, mCancelActionVerb);
    mCliffHoldChild = findChildIndex(childBindingKeys::kCliffHold, true);
    mClimbChild = findChildIndex(childBindingKeys::kClimb, true);
    mClimbLadderChild = findChildIndex(childBindingKeys::kClimbLadder, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mLandChild = findChildIndex(childBindingKeys::kLand, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mWalkChild = findChildIndex(childBindingKeys::kWalk, true);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mCancelActionChild = findChildIndex(childBindingKeys::kCancelAction, true);
}

void SelectorPlayerSchedulerCliffHoldJump::bindParameters() {
    mCliffHoldJumpChild = findChildIndex(childBindingKeys::kCliffHoldJump, true);
    mClamberChild = findChildIndex(childBindingKeys::kClamber, true);
    mCliffHoldChild = findChildIndex(childBindingKeys::kCliffHold, true);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mWalkChild = findChildIndex(childBindingKeys::kWalk, true);
    mLandChild = findChildIndex(childBindingKeys::kLand, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
}

void SelectorPlayerSchedulerClimb::bindParameters() {
    bindIntOutput(childBindingKeys::kCancelActionVerb, mCancelActionVerb);
    mClimbChild = findChildIndex(childBindingKeys::kClimb, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mWalkChild = findChildIndex(childBindingKeys::kWalk, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mClimbLadderChild = findChildIndex(childBindingKeys::kClimbLadder, true);
    mLockOnMoveChild = findChildIndex(childBindingKeys::kLockOnMove, true);
    mLockOnWaitChild = findChildIndex(childBindingKeys::kLockOnWait, true);
    mSideStepChild = findChildIndex(childBindingKeys::kSideStep, true);
    mBackFlipChild = findChildIndex(childBindingKeys::kBackFlip, true);
    mCancelActionChild = findChildIndex(childBindingKeys::kCancelAction, true);
}

void SelectorPlayerSchedulerClimbLadder::bindParameters() {
    bindIntOutput(childBindingKeys::kCancelActionVerb, mCancelActionVerb);
    mClimbLadderChild = findChildIndex(childBindingKeys::kClimbLadder, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mWalkChild = findChildIndex(childBindingKeys::kWalk, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mLockOnMoveChild = findChildIndex(childBindingKeys::kLockOnMove, true);
    mLockOnWaitChild = findChildIndex(childBindingKeys::kLockOnWait, true);
    mCancelActionChild = findChildIndex(childBindingKeys::kCancelAction, true);
}

void SelectorPlayerSchedulerFall::bindParameters() {
    mLandChild = findChildIndex(childBindingKeys::kLand, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mClimbChild = findChildIndex(childBindingKeys::kClimb, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mJumpAttackChild = findChildIndex(childBindingKeys::kJumpAttack, true);
    mClimbLadderChild = findChildIndex(childBindingKeys::kClimbLadder, true);
    mRideChild = findChildIndex(childBindingKeys::kRide, true);
    mAnimalGlideChild = findChildIndex(childBindingKeys::kAnimalGlide, true);
    mClamberChild = findChildIndex(childBindingKeys::kClamber, true);
    mCliffHoldChild = findChildIndex(childBindingKeys::kCliffHold, true);
    mRollingChild = findChildIndex(childBindingKeys::kRolling, true);
}

void SelectorPlayerSchedulerGrabPushPull::bindParameters() {
    bindIntInput(childBindingKeys::kGrabObjectMoveState, mGrabObjectMoveState);
    bindIntOutput(childBindingKeys::kCancelActionVerb, mCancelActionVerb);
    mGrabPushPullChild = findChildIndex(childBindingKeys::kGrabPushPull, true);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mWalkChild = findChildIndex(childBindingKeys::kWalk, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mSlideChild = findChildIndex(childBindingKeys::kSlide, true);
    mCancelActionChild = findChildIndex(childBindingKeys::kCancelAction, true);
}

void SelectorPlayerSchedulerHookshotShoot::bindParameters() {
    mHookshotShootChild = findChildIndex(childBindingKeys::kHookshotShoot, true);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mWalkChild = findChildIndex(childBindingKeys::kWalk, true);
    mLockOnMoveChild = findChildIndex(childBindingKeys::kLockOnMove, true);
    mLockOnWaitChild = findChildIndex(childBindingKeys::kLockOnWait, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mSlideChild = findChildIndex(childBindingKeys::kSlide, true);
    mJumpAttackChild = findChildIndex(childBindingKeys::kJumpAttack, true);
    mClimbChild = findChildIndex(childBindingKeys::kClimb, true);
    mClimbLadderChild = findChildIndex(childBindingKeys::kClimbLadder, true);
}

void SelectorPlayerSchedulerJump::bindParameters() {
    mJumpChild = findChildIndex(childBindingKeys::kJump, true);
    mLandChild = findChildIndex(childBindingKeys::kLand, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mClamberChild = findChildIndex(childBindingKeys::kClamber, true);
    mCliffHoldChild = findChildIndex(childBindingKeys::kCliffHold, true);
    mSlideChild = findChildIndex(childBindingKeys::kSlide, true);
    mClimbChild = findChildIndex(childBindingKeys::kClimb, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mJumpAttackChild = findChildIndex(childBindingKeys::kJumpAttack, true);
    mClimbLadderChild = findChildIndex(childBindingKeys::kClimbLadder, true);
    mRideChild = findChildIndex(childBindingKeys::kRide, true);
    mAnimalGlideChild = findChildIndex(childBindingKeys::kAnimalGlide, true);
}

void SelectorPlayerSchedulerJumpAttack::bindParameters() {
    bindIntOutput(childBindingKeys::kCancelActionVerb, mCancelActionVerb);
    mJumpAttackChild = findChildIndex(childBindingKeys::kJumpAttack, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mSlideChild = findChildIndex(childBindingKeys::kSlide, true);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mLandChild = findChildIndex(childBindingKeys::kLand, true);
    mCancelActionChild = findChildIndex(childBindingKeys::kCancelAction, true);
}

void SelectorPlayerSchedulerLand::bindParameters() {
    bindIntOutput(childBindingKeys::kCancelActionVerb, mCancelActionVerb);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mJumpChild = findChildIndex(childBindingKeys::kJump, true);
    mLandChild = findChildIndex(childBindingKeys::kLand, true);
    mSlideChild = findChildIndex(childBindingKeys::kSlide, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mSideStepChild = findChildIndex(childBindingKeys::kSideStep, true);
    mBackFlipChild = findChildIndex(childBindingKeys::kBackFlip, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mRollingChild = findChildIndex(childBindingKeys::kRolling, true);
    mCliffHoldChild = findChildIndex(childBindingKeys::kCliffHold, true);
    mCancelActionChild = findChildIndex(childBindingKeys::kCancelAction, true);
    mStepOnChild = findChildIndex(childBindingKeys::kStepOn, true);
}

void SelectorPlayerSchedulerRangedAttack::bindParameters() {
    bindBoolOutput(childBindingKeys::kIsForceChangeChild, mIsForceChangeChild);
    bindIntOutput(childBindingKeys::kCancelActionVerb, mCancelActionVerb);
    mRangedAttackChild = findChildIndex(childBindingKeys::kRangedAttack, true);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mSlideChild = findChildIndex(childBindingKeys::kSlide, true);
    mCancelActionChild = findChildIndex(childBindingKeys::kCancelAction, true);
}

void SelectorPlayerSchedulerRideJump::bindParameters() {
    mRideJumpChild = findChildIndex(childBindingKeys::kRideJump, true);
    mLandChild = findChildIndex(childBindingKeys::kLand, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mClamberChild = findChildIndex(childBindingKeys::kClamber, true);
    mSlideChild = findChildIndex(childBindingKeys::kSlide, true);
    mClimbChild = findChildIndex(childBindingKeys::kClimb, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mClimbLadderChild = findChildIndex(childBindingKeys::kClimbLadder, true);
    mRideChild = findChildIndex(childBindingKeys::kRide, true);
}

void SelectorPlayerSchedulerRolling::bindParameters() {
    bindIntOutput(childBindingKeys::kCancelActionVerb, mCancelActionVerb);
    mRollingChild = findChildIndex(childBindingKeys::kRolling, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mBasicAttackChargeChild = findChildIndex(childBindingKeys::kBasicAttackCharge, true);
    mBasicAttackChild = findChildIndex(childBindingKeys::kBasicAttack, true);
    mChargeAttackChild = findChildIndex(childBindingKeys::kChargeAttack, true);
    mSlideChild = findChildIndex(childBindingKeys::kSlide, true);
    mJumpChild = findChildIndex(childBindingKeys::kJump, true);
    mStepOnChild = findChildIndex(childBindingKeys::kStepOn, true);
    mClimbChild = findChildIndex(childBindingKeys::kClimb, true);
    mClimbLadderChild = findChildIndex(childBindingKeys::kClimbLadder, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mCancelActionChild = findChildIndex(childBindingKeys::kCancelAction, true);
}

void SelectorPlayerSchedulerSwim::bindParameters() {
    bindIntOutput(childBindingKeys::kCancelActionVerb, mCancelActionVerb);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mWalkChild = findChildIndex(childBindingKeys::kWalk, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mClimbChild = findChildIndex(childBindingKeys::kClimb, true);
    mClimbLadderChild = findChildIndex(childBindingKeys::kClimbLadder, true);
    mLandChild = findChildIndex(childBindingKeys::kLand, true);
    mCliffHoldChild = findChildIndex(childBindingKeys::kCliffHold, true);
    mCancelActionChild = findChildIndex(childBindingKeys::kCancelAction, true);
    mSlideChild = findChildIndex(childBindingKeys::kSlide, true);
}

void SelectorPlayerSchedulerUseEmptyBottle::bindParameters() {
    bindBoolOutput(childBindingKeys::kIsForceChangeChild, mIsForceChangeChild);
    bindIntOutput(childBindingKeys::kCancelActionVerb, mCancelActionVerb);
    mUseEmptyBottleChild = findChildIndex(childBindingKeys::kUseEmptyBottle, true);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mSlideChild = findChildIndex(childBindingKeys::kSlide, true);
    mCancelActionChild = findChildIndex(childBindingKeys::kCancelAction, true);
}

void SelectorPlayerSchedulerWallJump::bindParameters() {
    mWallJumpChild = findChildIndex(childBindingKeys::kWallJump, true);
    mLandChild = findChildIndex(childBindingKeys::kLand, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mClamberChild = findChildIndex(childBindingKeys::kClamber, true);
    mSlideChild = findChildIndex(childBindingKeys::kSlide, true);
    mClimbChild = findChildIndex(childBindingKeys::kClimb, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mJumpAttackChild = findChildIndex(childBindingKeys::kJumpAttack, true);
    mClimbLadderChild = findChildIndex(childBindingKeys::kClimbLadder, true);
    mRideChild = findChildIndex(childBindingKeys::kRide, true);
}

}  // namespace game::ai
