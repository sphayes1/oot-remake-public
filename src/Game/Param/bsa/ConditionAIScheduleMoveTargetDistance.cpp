#include "game/param/bsa/ConditionAIScheduleMoveTargetDistance.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionAIScheduleMoveTargetDistance> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionAIScheduleMoveTargetDistanceTargetSlotValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionAIScheduleMoveTargetDistanceKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
}

namespace ConditionAIScheduleMoveTargetDistanceDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionAIScheduleMoveTargetDistanceTargetSlotValue TargetSlot;
}

pp::VisitResult ConditionAIScheduleMoveTargetDistance::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ConditionAIScheduleMoveTargetDistance>(this, ConditionAIScheduleMoveTargetDistanceKeys::TargetSlot, mTargetSlot, &ConditionAIScheduleMoveTargetDistance::mTargetSlotOverride, 0, ConditionAIScheduleMoveTargetDistanceDefaults::TargetSlot) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionAIScheduleMoveTargetDistance::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionAIScheduleMoveTargetDistanceKeys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
