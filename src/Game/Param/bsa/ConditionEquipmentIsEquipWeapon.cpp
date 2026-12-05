#include "game/param/bsa/ConditionEquipmentIsEquipWeapon.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionEquipmentIsEquipWeapon> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionEquipmentIsEquipWeaponWeaponTypeValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionEquipmentIsEquipWeaponKeys {
inline constexpr char WeaponType[] = "WeaponType";
}

namespace ConditionEquipmentIsEquipWeaponDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionEquipmentIsEquipWeaponWeaponTypeValue WeaponType;
}

pp::VisitResult ConditionEquipmentIsEquipWeapon::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ConditionEquipmentIsEquipWeapon>(this, ConditionEquipmentIsEquipWeaponKeys::WeaponType, mWeaponType, &ConditionEquipmentIsEquipWeapon::mWeaponTypeOverride, 0, ConditionEquipmentIsEquipWeaponDefaults::WeaponType) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionEquipmentIsEquipWeapon::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionEquipmentIsEquipWeaponKeys::WeaponType, getWeaponType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
