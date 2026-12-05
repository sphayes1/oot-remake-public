#include "game/param/bsa/ConditionHasLOSToTarget.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionHasLOSToTarget> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<bool>;
extern template class TypedParam<game::bsa::ConditionHasLOSToTargetTargetSlotValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionHasLOSToTargetKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char Suffix[] = "Suffix";
}

namespace ConditionHasLOSToTargetDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionHasLOSToTargetTargetSlotValue TargetSlot;
extern __attribute__((visibility("hidden"))) const bool Suffix;
}

pp::VisitResult ConditionHasLOSToTarget::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionHasLOSToTarget>(this, ConditionHasLOSToTargetKeys::TargetSlot, mTargetSlot, &ConditionHasLOSToTarget::mTargetSlotOverride, 0, ConditionHasLOSToTargetDefaults::TargetSlot))
        return pp::VisitResult::Stop;
    return visitor.field<ConditionHasLOSToTarget>(this, ConditionHasLOSToTargetKeys::Suffix, mSuffix, &ConditionHasLOSToTarget::mSuffixOverride, 1, ConditionHasLOSToTargetDefaults::Suffix) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionHasLOSToTarget::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionHasLOSToTargetKeys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionHasLOSToTargetKeys::Suffix, getSuffix()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
