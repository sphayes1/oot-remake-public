#include "game/param/bsa/ConditionTargetLifterIsLifted.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionTargetLifterIsLifted> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionTargetLifterIsLiftedTargetSlotValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionTargetLifterIsLiftedKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
}

namespace ConditionTargetLifterIsLiftedDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionTargetLifterIsLiftedTargetSlotValue TargetSlot;
}

pp::VisitResult ConditionTargetLifterIsLifted::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ConditionTargetLifterIsLifted>(this, ConditionTargetLifterIsLiftedKeys::TargetSlot, mTargetSlot, &ConditionTargetLifterIsLifted::mTargetSlotOverride, 0, ConditionTargetLifterIsLiftedDefaults::TargetSlot) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionTargetLifterIsLifted::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionTargetLifterIsLiftedKeys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
