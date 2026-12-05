#include "game/param/bsa/ConditionTargetLiftableIsBindState.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionTargetLiftableIsBindState> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionTargetLiftableIsBindStateTargetSlotValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionTargetLiftableIsBindStateKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
}

namespace ConditionTargetLiftableIsBindStateDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionTargetLiftableIsBindStateTargetSlotValue TargetSlot;
}

pp::VisitResult ConditionTargetLiftableIsBindState::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ConditionTargetLiftableIsBindState>(this, ConditionTargetLiftableIsBindStateKeys::TargetSlot, mTargetSlot, &ConditionTargetLiftableIsBindState::mTargetSlotOverride, 0, ConditionTargetLiftableIsBindStateDefaults::TargetSlot) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionTargetLiftableIsBindState::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionTargetLiftableIsBindStateKeys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
