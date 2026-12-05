#include "game/player/combatPickupSequence.h"

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeq_PickUp> {
    using Type = game::bsa::ActionSeqBase;
};
extern template class ParamClassInfo<game::bsa::ActionSeqBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::TargetSlot>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_PickUpKeys {
inline constexpr char PickUpRange[] = "PickUpRange";
inline constexpr char PickupUpperRange[] = "PickupUpperRange";
inline constexpr char PickupLowerRange[] = "PickupLowerRange";
inline constexpr char WalkRange[] = "WalkRange";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TimeoutFrames[] = "TimeoutFrames";
inline constexpr char IsSetAngryTarget[] = "IsSetAngryTarget";
inline constexpr char IsSetAngryTargetFromBattleTaget[] = "IsSetAngryTargetFromBattleTaget";
}  // namespace ActionSeq_PickUpKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_PickUpDefaults {
inline constexpr float PickUpRange = 1.0f;
inline constexpr float PickupUpperRange = 3.0f;
inline constexpr float PickupLowerRange = -0.5f;
inline constexpr float WalkRange = 3.0f;
inline constexpr game::bsa::TargetSlot TargetSlot = static_cast<game::bsa::TargetSlot>(3);
inline constexpr float TimeoutFrames = 300.0f;
inline constexpr bool IsSetAngryTarget = false;
inline constexpr bool IsSetAngryTargetFromBattleTaget = false;
}  // namespace ActionSeq_PickUpDefaults

pp::VisitResult ActionSeq_PickUp::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_PickUpKeys;
    namespace defaults = ActionSeq_PickUpDefaults;
    using Owner = ActionSeq_PickUp;

    if (game::bsa::ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::PickUpRange, mPickUpRange,
                             &Owner::mPickUpRangeOverride, 0, defaults::PickUpRange))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::PickupUpperRange, mPickupUpperRange,
                             &Owner::mPickupUpperRangeOverride, 1, defaults::PickupUpperRange))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::PickupLowerRange, mPickupLowerRange,
                             &Owner::mPickupLowerRangeOverride, 2, defaults::PickupLowerRange))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::WalkRange, mWalkRange,
                             &Owner::mWalkRangeOverride, 3, defaults::WalkRange))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::TargetSlot, mTargetSlot,
                             &Owner::mTargetSlotOverride, 4, defaults::TargetSlot))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::TimeoutFrames, mTimeoutFrames,
                             &Owner::mTimeoutFramesOverride, 5, defaults::TimeoutFrames))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsSetAngryTarget, mIsSetAngryTarget,
                             &Owner::mIsSetAngryTargetOverride, 6, defaults::IsSetAngryTarget))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::IsSetAngryTargetFromBattleTaget, mIsSetAngryTargetFromBattleTaget,
                             &Owner::mIsSetAngryTargetFromBattleTagetOverride, 7, defaults::IsSetAngryTargetFromBattleTaget)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::bsa
