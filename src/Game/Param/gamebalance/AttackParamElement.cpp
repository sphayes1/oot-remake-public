#include "game/param/gamebalance/AttackParamElement.h"

namespace pp {
template <> struct ParamParent<game::gamebalance::AttackParamElement> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::gamebalance::AttackParamElementAttackTypeValue>;
extern template class TypedParam<game::gamebalance::AttackParamElementDamageIntensityValue>;
extern template class TypedParam<game::gamebalance::AttackParamElementDamageTypeValue>;
extern template class TypedParam<game::gamebalance::AttackParamElementForceOverwriteAffiliationValue>;
extern template class TypedParam<game::gamebalance::AttackParamElementHitStopTypeValue>;
extern template class TypedParam<game::gamebalance::AttackParamElementKnockbackIntensityValue>;
extern template class TypedParam<game::gamebalance::AttackParamElementWeaponDynamicEquipmentSlotValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::gamebalance {

namespace __attribute__((visibility("hidden"))) AttackParamElementKeys {
inline constexpr char AttackType[] = "AttackType";
inline constexpr char WeaponDynamicEquipmentSlot[] = "WeaponDynamicEquipmentSlot";
inline constexpr char DamageMultiplier[] = "DamageMultiplier";
inline constexpr char DamageIntensity[] = "DamageIntensity";
inline constexpr char DamageType[] = "DamageType";
inline constexpr char KnockbackIntensity[] = "KnockbackIntensity";
inline constexpr char Impulse[] = "Impulse";
inline constexpr char IsIncrementAttackFilterID[] = "IsIncrementAttackFilterID";
inline constexpr char AttackIdentifier[] = "AttackIdentifier";
inline constexpr char AttackIdentifierHash[] = "AttackIdentifierHash";
inline constexpr char ForceOverwriteAffiliation[] = "ForceOverwriteAffiliation";
inline constexpr char IsConsiderWeapon[] = "IsConsiderWeapon";
inline constexpr char HitStopType[] = "HitStopType";
inline constexpr char IsOwHitStopAffiliationType[] = "IsOwHitStopAffiliationType";
inline constexpr char OwHitStopTargetAffiliationType[] = "OwHitStopTargetAffiliationType";
}  // namespace AttackParamElementKeys

namespace __attribute__((visibility("hidden"))) AttackParamElementDefaults {
extern const AttackParamElementAttackTypeValue AttackType;
extern const AttackParamElementWeaponDynamicEquipmentSlotValue WeaponDynamicEquipmentSlot;
extern const float DamageMultiplier;  // retail default: 1.0f (@ 0x83f21d78)
extern const AttackParamElementDamageIntensityValue DamageIntensity;
extern const AttackParamElementDamageTypeValue DamageType;
extern const AttackParamElementKnockbackIntensityValue KnockbackIntensity;
extern const float Impulse;  // retail default: 1000.0f (@ 0x83f21d88)
extern const bool IsIncrementAttackFilterID;  // retail default: false (@ 0x83f21d8c)
extern const sead::SafeString AttackIdentifier;
extern const unsigned int AttackIdentifierHash;  // retail default: 0u (@ 0x83f21d90)
extern const AttackParamElementForceOverwriteAffiliationValue ForceOverwriteAffiliation;
extern const bool IsConsiderWeapon;  // retail default: false (@ 0x83f21d98)
extern const AttackParamElementHitStopTypeValue HitStopType;
extern const bool IsOwHitStopAffiliationType;  // retail default: false (@ 0x83f21da0)
extern const AttackParamElementForceOverwriteAffiliationValue OwHitStopTargetAffiliationType;
}  // namespace AttackParamElementDefaults

pp::VisitResult AttackParamElement::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, AttackParamElementKeys::Key, m##Key, &AttackParamElement::m##Key##Override, \
                             Index, AttackParamElementDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(AttackParamElement, AttackType, 0);
    VISIT_FIELD(AttackParamElement, WeaponDynamicEquipmentSlot, 2);
    VISIT_FIELD(AttackParamElement, DamageMultiplier, 3);
    VISIT_FIELD(AttackParamElement, DamageIntensity, 4);
    VISIT_FIELD(AttackParamElement, DamageType, 5);
    VISIT_FIELD(AttackParamElement, KnockbackIntensity, 8);
    VISIT_FIELD(AttackParamElement, Impulse, 9);
    VISIT_FIELD(AttackParamElement, IsIncrementAttackFilterID, 10);
    VISIT_FIELD(AttackParamElement, AttackIdentifier, 11);
    VISIT_FIELD(AttackParamElement, AttackIdentifierHash, 12);
    VISIT_FIELD(AttackParamElement, ForceOverwriteAffiliation, 14);
    VISIT_FIELD(AttackParamElement, IsConsiderWeapon, 15);
    VISIT_FIELD(AttackParamElement, HitStopType, 16);
    VISIT_FIELD(AttackParamElement, IsOwHitStopAffiliationType, 17);
    VISIT_FIELD(AttackParamElement, OwHitStopTargetAffiliationType, 18);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gamebalance
