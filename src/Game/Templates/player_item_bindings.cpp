#include "game/ai/gamePlayerItemBindings.h"

namespace game::ai {

namespace childBindingKeys {
inline constexpr char kBoomerangCatch[] = "BoomerangCatch";
inline constexpr char kBow[] = "Bow";
inline constexpr char kChangeLure[] = "ChangeLure";
inline constexpr char kDebugMove[] = "DebugMove";
inline constexpr char kDo[] = "Do";
inline constexpr char kDrawn[] = "Drawn";
inline constexpr char kFailAction[] = "FailAction";
inline constexpr char kHoldItem[] = "HoldItem";
inline constexpr char kHookshot[] = "Hookshot";
inline constexpr char kIsForceChangeChild[] = "IsForceChangeChild";
inline constexpr char kLift[] = "Lift";
inline constexpr char kLiftDrop[] = "LiftDrop";
inline constexpr char kMaskChange[] = "MaskChange";
inline constexpr char kNoReactionHit[] = "NoReactionHit";
inline constexpr char kNone[] = "None";
inline constexpr char kPutAway[] = "PutAway";
inline constexpr char kSheathed[] = "Sheathed";
inline constexpr char kSummon[] = "Summon";
}  // namespace childBindingKeys

void SelectorPlayerSpSchedulerMain::bindParameters() {
    mNoneChild = findChildIndex(childBindingKeys::kNone, true);
    mDoChild = findChildIndex(childBindingKeys::kDo, true);
    mDebugMoveChild = findChildIndex(childBindingKeys::kDebugMove, true);
    mNoReactionHitChild = findChildIndex(childBindingKeys::kNoReactionHit, true);
    mSummonChild = findChildIndex(childBindingKeys::kSummon, true);
    mBoomerangCatchChild = findChildIndex(childBindingKeys::kBoomerangCatch, true);
    mMaskChangeChild = findChildIndex(childBindingKeys::kMaskChange, true);
    mChangeLureChild = findChildIndex(childBindingKeys::kChangeLure, true);
}

void SelectorPlayerSubSchedulerDrawn::bindParameters() {
    bindBoolOutput(childBindingKeys::kIsForceChangeChild, mIsForceChangeChild);
    mNoneChild = findChildIndex(childBindingKeys::kNone, true);
    mDrawnChild = findChildIndex(childBindingKeys::kDrawn, true);
    mSheathedChild = findChildIndex(childBindingKeys::kSheathed, true);
    mBowChild = findChildIndex(childBindingKeys::kBow, true);
    mHookshotChild = findChildIndex(childBindingKeys::kHookshot, true);
    mLiftChild = findChildIndex(childBindingKeys::kLift, true);
    mHoldItemChild = findChildIndex(childBindingKeys::kHoldItem, true);
    mFailActionChild = findChildIndex(childBindingKeys::kFailAction, true);
}

void SelectorPlayerSubSchedulerFailAction::bindParameters() {
    bindBoolOutput(childBindingKeys::kIsForceChangeChild, mIsForceChangeChild);
    mFailActionChild = findChildIndex(childBindingKeys::kFailAction, true);
    mNoneChild = findChildIndex(childBindingKeys::kNone, true);
    mDrawnChild = findChildIndex(childBindingKeys::kDrawn, true);
    mSheathedChild = findChildIndex(childBindingKeys::kSheathed, true);
    mLiftChild = findChildIndex(childBindingKeys::kLift, true);
    mBowChild = findChildIndex(childBindingKeys::kBow, true);
    mHookshotChild = findChildIndex(childBindingKeys::kHookshot, true);
    mHoldItemChild = findChildIndex(childBindingKeys::kHoldItem, true);
}

void SelectorPlayerSubSchedulerMain::bindParameters() {
    mNoneChild = findChildIndex(childBindingKeys::kNone, true);
    mDrawnChild = findChildIndex(childBindingKeys::kDrawn, true);
    mSheathedChild = findChildIndex(childBindingKeys::kSheathed, true);
    mDebugMoveChild = findChildIndex(childBindingKeys::kDebugMove, true);
    mLiftChild = findChildIndex(childBindingKeys::kLift, true);
    mPutAwayChild = findChildIndex(childBindingKeys::kPutAway, true);
    mLiftDropChild = findChildIndex(childBindingKeys::kLiftDrop, true);
    mBowChild = findChildIndex(childBindingKeys::kBow, true);
    mHookshotChild = findChildIndex(childBindingKeys::kHookshot, true);
    mHoldItemChild = findChildIndex(childBindingKeys::kHoldItem, true);
    mFailActionChild = findChildIndex(childBindingKeys::kFailAction, true);
}

void SelectorPlayerSubSchedulerNone::bindParameters() {
    mNoneChild = findChildIndex(childBindingKeys::kNone, true);
    mDrawnChild = findChildIndex(childBindingKeys::kDrawn, true);
    mSheathedChild = findChildIndex(childBindingKeys::kSheathed, true);
    mLiftChild = findChildIndex(childBindingKeys::kLift, true);
    mBowChild = findChildIndex(childBindingKeys::kBow, true);
    mHookshotChild = findChildIndex(childBindingKeys::kHookshot, true);
    mHoldItemChild = findChildIndex(childBindingKeys::kHoldItem, true);
    mFailActionChild = findChildIndex(childBindingKeys::kFailAction, true);
}

void SelectorPlayerSubSchedulerPutAway::bindParameters() {
    mPutAwayChild = findChildIndex(childBindingKeys::kPutAway, true);
    mDrawnChild = findChildIndex(childBindingKeys::kDrawn, true);
    mBowChild = findChildIndex(childBindingKeys::kBow, true);
    mHookshotChild = findChildIndex(childBindingKeys::kHookshot, true);
    mHoldItemChild = findChildIndex(childBindingKeys::kHoldItem, true);
    mLiftChild = findChildIndex(childBindingKeys::kLift, true);
    mFailActionChild = findChildIndex(childBindingKeys::kFailAction, true);
    mNoneChild = findChildIndex(childBindingKeys::kNone, true);
}

}  // namespace game::ai
