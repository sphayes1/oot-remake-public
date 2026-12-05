#include "game/param/bsa/ConditionTargetIsFrozen.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionTargetIsFrozen> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionTargetIsFrozenTargetSlotValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionTargetIsFrozenKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
}

namespace ConditionTargetIsFrozenDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionTargetIsFrozenTargetSlotValue TargetSlot;
}

pp::VisitResult ConditionTargetIsFrozen::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ConditionTargetIsFrozen>(this, ConditionTargetIsFrozenKeys::TargetSlot, mTargetSlot, &ConditionTargetIsFrozen::mTargetSlotOverride, 0, ConditionTargetIsFrozenDefaults::TargetSlot) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionTargetIsFrozen::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionTargetIsFrozenKeys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
