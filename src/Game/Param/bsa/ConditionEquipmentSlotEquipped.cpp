#include "game/param/bsa/ConditionEquipmentSlotEquipped.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionEquipmentSlotEquipped> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<bool>;
extern template class TypedParam<game::bsa::ConditionEquipmentSlotEquippedCheckDynamicEquipmentSlotValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionEquipmentSlotEquippedKeys {
inline constexpr char Equipped[] = "Equipped";
inline constexpr char CheckDynamicEquipmentSlot[] = "CheckDynamicEquipmentSlot";
}

namespace ConditionEquipmentSlotEquippedDefaults {
extern __attribute__((visibility("hidden"))) const bool Equipped;
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionEquipmentSlotEquippedCheckDynamicEquipmentSlotValue CheckDynamicEquipmentSlot;
}

pp::VisitResult ConditionEquipmentSlotEquipped::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionEquipmentSlotEquipped>(this, ConditionEquipmentSlotEquippedKeys::Equipped, mEquipped, &ConditionEquipmentSlotEquipped::mEquippedOverride, 0, ConditionEquipmentSlotEquippedDefaults::Equipped))
        return pp::VisitResult::Stop;
    return visitor.field<ConditionEquipmentSlotEquipped>(this, ConditionEquipmentSlotEquippedKeys::CheckDynamicEquipmentSlot, mCheckDynamicEquipmentSlot, &ConditionEquipmentSlotEquipped::mCheckDynamicEquipmentSlotOverride, 1, ConditionEquipmentSlotEquippedDefaults::CheckDynamicEquipmentSlot) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionEquipmentSlotEquipped::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionEquipmentSlotEquippedKeys::Equipped, getEquipped()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionEquipmentSlotEquippedKeys::CheckDynamicEquipmentSlot, getCheckDynamicEquipmentSlot()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
