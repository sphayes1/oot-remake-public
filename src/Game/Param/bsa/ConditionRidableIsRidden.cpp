#include "game/param/bsa/ConditionRidableIsRidden.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionRidableIsRidden> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<bool>;
extern template class TypedParam<game::bsa::ConditionRidableIsRiddenTargetSlotValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionRidableIsRiddenKeys {
inline constexpr char IsTargetSlotUse[] = "IsTargetSlotUse";
inline constexpr char TargetSlot[] = "TargetSlot";
}

namespace ConditionRidableIsRiddenDefaults {
extern __attribute__((visibility("hidden"))) const bool IsTargetSlotUse;
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionRidableIsRiddenTargetSlotValue TargetSlot;
}

pp::VisitResult ConditionRidableIsRidden::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionRidableIsRidden>(this, ConditionRidableIsRiddenKeys::IsTargetSlotUse, mIsTargetSlotUse, &ConditionRidableIsRidden::mIsTargetSlotUseOverride, 0, ConditionRidableIsRiddenDefaults::IsTargetSlotUse))
        return pp::VisitResult::Stop;
    return visitor.field<ConditionRidableIsRidden>(this, ConditionRidableIsRiddenKeys::TargetSlot, mTargetSlot, &ConditionRidableIsRidden::mTargetSlotOverride, 1, ConditionRidableIsRiddenDefaults::TargetSlot) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionRidableIsRidden::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionRidableIsRiddenKeys::IsTargetSlotUse, getIsTargetSlotUse()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionRidableIsRiddenKeys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
