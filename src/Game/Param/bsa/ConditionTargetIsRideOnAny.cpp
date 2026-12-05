#include "game/param/bsa/ConditionTargetIsRideOnAny.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionTargetIsRideOnAny> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionTargetIsRideOnAnyTargetSlotValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionTargetIsRideOnAnyKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
}

namespace ConditionTargetIsRideOnAnyDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionTargetIsRideOnAnyTargetSlotValue TargetSlot;
}

pp::VisitResult ConditionTargetIsRideOnAny::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ConditionTargetIsRideOnAny>(this, ConditionTargetIsRideOnAnyKeys::TargetSlot, mTargetSlot, &ConditionTargetIsRideOnAny::mTargetSlotOverride, 0, ConditionTargetIsRideOnAnyDefaults::TargetSlot) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionTargetIsRideOnAny::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionTargetIsRideOnAnyKeys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
