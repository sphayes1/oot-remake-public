#include "game/player/enemyWanderSequences.h"

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeq_GuayWander> {
    using Type = game::bsa::ActionSeqBase;
};
template <> struct ParamParent<game::bsa::ActionSeq_QuadrupedWander> {
    using Type = game::bsa::ActionSeqBase;
};
template <> struct ParamParent<game::bsa::ActionSeq_FishMoveToAndAction> {
    using Type = game::bsa::ActionSeqBase;
};
extern template class ParamClassInfo<game::bsa::ActionSeqBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionVerb>;
extern template class TypedParam<game::bsa::TargetSlot>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_GuayWanderKeys {
inline constexpr char WanderRange[] = "WanderRange";
inline constexpr char MinOffsetY[] = "MinOffsetY";
inline constexpr char MaxOffsetY[] = "MaxOffsetY";
inline constexpr char MoveDistLimit[] = "MoveDistLimit";
inline constexpr char MoveIntervalMin[] = "MoveIntervalMin";
inline constexpr char MoveIntervalMax[] = "MoveIntervalMax";
inline constexpr char ContinuousMoveRatio[] = "ContinuousMoveRatio";
}  // namespace ActionSeq_GuayWanderKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_GuayWanderDefaults {
inline constexpr float WanderRange = 10.0f;
inline constexpr float MinOffsetY = -3.0f;
inline constexpr float MaxOffsetY = 2.0f;
inline constexpr float MoveDistLimit = 5.0f;
inline constexpr float MoveIntervalMin = 60.0f;
inline constexpr float MoveIntervalMax = 75.0f;
inline constexpr float ContinuousMoveRatio = 0.7f;
}  // namespace ActionSeq_GuayWanderDefaults

pp::VisitResult ActionSeq_GuayWander::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_GuayWanderKeys;
    namespace defaults = ActionSeq_GuayWanderDefaults;
    using Owner = ActionSeq_GuayWander;

    if (game::bsa::ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::WanderRange, mWanderRange,
                             &Owner::mWanderRangeOverride, 0, defaults::WanderRange))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::MinOffsetY, mMinOffsetY,
                             &Owner::mMinOffsetYOverride, 1, defaults::MinOffsetY))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::MaxOffsetY, mMaxOffsetY,
                             &Owner::mMaxOffsetYOverride, 2, defaults::MaxOffsetY))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::MoveDistLimit, mMoveDistLimit,
                             &Owner::mMoveDistLimitOverride, 3, defaults::MoveDistLimit))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::MoveIntervalMin, mMoveIntervalMin,
                             &Owner::mMoveIntervalMinOverride, 4, defaults::MoveIntervalMin))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::MoveIntervalMax, mMoveIntervalMax,
                             &Owner::mMoveIntervalMaxOverride, 5, defaults::MoveIntervalMax))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::ContinuousMoveRatio, mContinuousMoveRatio,
                             &Owner::mContinuousMoveRatioOverride, 6, defaults::ContinuousMoveRatio)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ActionSeq_QuadrupedWanderKeys {
inline constexpr char LimitRadius[] = "LimitRadius";
inline constexpr char ChangeWaitRate[] = "ChangeWaitRate";
inline constexpr char RadiusLimit[] = "RadiusLimit";
inline constexpr char DirRandomMinRatio[] = "DirRandomMinRatio";
inline constexpr char GoalDistanceTolerance[] = "GoalDistanceTolerance";
}  // namespace ActionSeq_QuadrupedWanderKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_QuadrupedWanderDefaults {
inline constexpr float LimitRadius = 15.0f;
inline constexpr float ChangeWaitRate = 0.7f;
inline constexpr float RadiusLimit = 15.0f;
inline constexpr float DirRandomMinRatio = 0.55f;
inline constexpr float GoalDistanceTolerance = 3.25f;
}  // namespace ActionSeq_QuadrupedWanderDefaults

pp::VisitResult ActionSeq_QuadrupedWander::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_QuadrupedWanderKeys;
    namespace defaults = ActionSeq_QuadrupedWanderDefaults;
    using Owner = ActionSeq_QuadrupedWander;

    if (game::bsa::ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::LimitRadius, mLimitRadius,
                             &Owner::mLimitRadiusOverride, 0, defaults::LimitRadius))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::ChangeWaitRate, mChangeWaitRate,
                             &Owner::mChangeWaitRateOverride, 1, defaults::ChangeWaitRate))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::RadiusLimit, mRadiusLimit,
                             &Owner::mRadiusLimitOverride, 2, defaults::RadiusLimit))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::DirRandomMinRatio, mDirRandomMinRatio,
                             &Owner::mDirRandomMinRatioOverride, 3, defaults::DirRandomMinRatio))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::GoalDistanceTolerance, mGoalDistanceTolerance,
                             &Owner::mGoalDistanceToleranceOverride, 4, defaults::GoalDistanceTolerance)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ActionSeq_FishMoveToAndActionKeys {
inline constexpr char ActionDist[] = "ActionDist";
inline constexpr char MoveStartDist[] = "MoveStartDist";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char MoveAction[] = "MoveAction";
inline constexpr char IsDoActionWait[] = "IsDoActionWait";
}  // namespace ActionSeq_FishMoveToAndActionKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_FishMoveToAndActionDefaults {
inline constexpr float ActionDist = 1.0f;
inline constexpr float MoveStartDist = 2.0f;
inline constexpr game::bsa::TargetSlot TargetSlot = static_cast<game::bsa::TargetSlot>(0);
inline constexpr game::bsa::ActionVerb MoveAction = static_cast<game::bsa::ActionVerb>(0);
inline constexpr bool IsDoActionWait = false;
}  // namespace ActionSeq_FishMoveToAndActionDefaults

pp::VisitResult ActionSeq_FishMoveToAndAction::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_FishMoveToAndActionKeys;
    namespace defaults = ActionSeq_FishMoveToAndActionDefaults;
    using Owner = ActionSeq_FishMoveToAndAction;

    if (game::bsa::ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::ActionDist, mActionDist,
                             &Owner::mActionDistOverride, 0, defaults::ActionDist))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::MoveStartDist, mMoveStartDist,
                             &Owner::mMoveStartDistOverride, 1, defaults::MoveStartDist))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::TargetSlot, mTargetSlot,
                             &Owner::mTargetSlotOverride, 2, defaults::TargetSlot))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::MoveAction, mMoveAction,
                             &Owner::mMoveActionOverride, 3, defaults::MoveAction))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::IsDoActionWait, mIsDoActionWait,
                             &Owner::mIsDoActionWaitOverride, 4, defaults::IsDoActionWait)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::bsa
