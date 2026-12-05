#include "game/ai/gamePlayerReactionBindings.h"

namespace game::ai {

namespace childBindingKeys {
inline constexpr char kBackFlip[] = "BackFlip";
inline constexpr char kCancelAction[] = "CancelAction";
inline constexpr char kCancelActionVerb[] = "CancelActionVerb";
inline constexpr char kCliffHold[] = "CliffHold";
inline constexpr char kCrouch[] = "Crouch";
inline constexpr char kCrouchGuard[] = "CrouchGuard";
inline constexpr char kFall[] = "Fall";
inline constexpr char kGuard[] = "Guard";
inline constexpr char kGuardBeam[] = "GuardBeam";
inline constexpr char kGustKnockBack[] = "GustKnockBack";
inline constexpr char kRolling[] = "Rolling";
inline constexpr char kSideStep[] = "SideStep";
inline constexpr char kSlide[] = "Slide";
inline constexpr char kSwim[] = "Swim";
inline constexpr char kWait[] = "Wait";
}  // namespace childBindingKeys

void SelectorPlayerSchedulerReactionCrouchGuard::bindParameters() {
    bindIntOutput(childBindingKeys::kCancelActionVerb, mCancelActionVerb);
    mCrouchGuardChild = findChildIndex(childBindingKeys::kCrouchGuard, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mSlideChild = findChildIndex(childBindingKeys::kSlide, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mCliffHoldChild = findChildIndex(childBindingKeys::kCliffHold, true);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mCrouchChild = findChildIndex(childBindingKeys::kCrouch, true);
    mCancelActionChild = findChildIndex(childBindingKeys::kCancelAction, true);
}

void SelectorPlayerSchedulerReactionGuard::bindParameters() {
    bindIntOutput(childBindingKeys::kCancelActionVerb, mCancelActionVerb);
    mGuardChild = findChildIndex(childBindingKeys::kGuard, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mSlideChild = findChildIndex(childBindingKeys::kSlide, true);
    mCliffHoldChild = findChildIndex(childBindingKeys::kCliffHold, true);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mCrouchChild = findChildIndex(childBindingKeys::kCrouch, true);
    mCancelActionChild = findChildIndex(childBindingKeys::kCancelAction, true);
}

void SelectorPlayerSchedulerReactionGuardBeam::bindParameters() {
    bindIntOutput(childBindingKeys::kCancelActionVerb, mCancelActionVerb);
    mGuardBeamChild = findChildIndex(childBindingKeys::kGuardBeam, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mSlideChild = findChildIndex(childBindingKeys::kSlide, true);
    mSideStepChild = findChildIndex(childBindingKeys::kSideStep, true);
    mBackFlipChild = findChildIndex(childBindingKeys::kBackFlip, true);
    mRollingChild = findChildIndex(childBindingKeys::kRolling, true);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mCancelActionChild = findChildIndex(childBindingKeys::kCancelAction, true);
}

void SelectorPlayerSchedulerReactionGustKnockBack::bindParameters() {
    bindIntOutput(childBindingKeys::kCancelActionVerb, mCancelActionVerb);
    mGustKnockBackChild = findChildIndex(childBindingKeys::kGustKnockBack, true);
    mCliffHoldChild = findChildIndex(childBindingKeys::kCliffHold, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mSlideChild = findChildIndex(childBindingKeys::kSlide, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mCancelActionChild = findChildIndex(childBindingKeys::kCancelAction, true);
}

void SelectorPlayerSchedulerReactionStrongGustKnockBack::bindParameters() {
    bindIntOutput(childBindingKeys::kCancelActionVerb, mCancelActionVerb);
    mGustKnockBackChild = findChildIndex(childBindingKeys::kGustKnockBack, true);
    mCliffHoldChild = findChildIndex(childBindingKeys::kCliffHold, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mSlideChild = findChildIndex(childBindingKeys::kSlide, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mCancelActionChild = findChildIndex(childBindingKeys::kCancelAction, true);
}

void SelectorPlayerSchedulerReactionWeakGustKnockBack::bindParameters() {
    bindIntOutput(childBindingKeys::kCancelActionVerb, mCancelActionVerb);
    mGustKnockBackChild = findChildIndex(childBindingKeys::kGustKnockBack, true);
    mCliffHoldChild = findChildIndex(childBindingKeys::kCliffHold, true);
    mFallChild = findChildIndex(childBindingKeys::kFall, true);
    mSlideChild = findChildIndex(childBindingKeys::kSlide, true);
    mSwimChild = findChildIndex(childBindingKeys::kSwim, true);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mCancelActionChild = findChildIndex(childBindingKeys::kCancelAction, true);
}

}  // namespace game::ai
