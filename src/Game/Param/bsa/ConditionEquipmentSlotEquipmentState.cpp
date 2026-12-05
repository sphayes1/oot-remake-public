#include "game/param/bsa/ConditionEquipmentSlotEquipmentState.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionEquipmentSlotEquipmentState> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionEquipmentSlotEquipmentStateCheckDynamicEquipmentSlotValue>;
extern template class TypedParam<game::bsa::ConditionEquipmentSlotEquipmentStateEquipmentStateValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionEquipmentSlotEquipmentStateKeys {
inline constexpr char EquipmentState[] = "EquipmentState";
inline constexpr char CheckDynamicEquipmentSlot[] = "CheckDynamicEquipmentSlot";
}

namespace ConditionEquipmentSlotEquipmentStateDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionEquipmentSlotEquipmentStateEquipmentStateValue EquipmentState;
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionEquipmentSlotEquipmentStateCheckDynamicEquipmentSlotValue CheckDynamicEquipmentSlot;
}

pp::VisitResult ConditionEquipmentSlotEquipmentState::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionEquipmentSlotEquipmentState>(this, ConditionEquipmentSlotEquipmentStateKeys::EquipmentState, mEquipmentState, &ConditionEquipmentSlotEquipmentState::mEquipmentStateOverride, 0, ConditionEquipmentSlotEquipmentStateDefaults::EquipmentState))
        return pp::VisitResult::Stop;
    return visitor.field<ConditionEquipmentSlotEquipmentState>(this, ConditionEquipmentSlotEquipmentStateKeys::CheckDynamicEquipmentSlot, mCheckDynamicEquipmentSlot, &ConditionEquipmentSlotEquipmentState::mCheckDynamicEquipmentSlotOverride, 1, ConditionEquipmentSlotEquipmentStateDefaults::CheckDynamicEquipmentSlot) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionEquipmentSlotEquipmentState::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionEquipmentSlotEquipmentStateKeys::EquipmentState, getEquipmentState()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionEquipmentSlotEquipmentStateKeys::CheckDynamicEquipmentSlot, getCheckDynamicEquipmentSlot()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
