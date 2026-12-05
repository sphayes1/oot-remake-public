#include "game/param/gamebalance/AttackParamElement.h"

namespace pp {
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

pp::VisitResult AttackParamElement::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(AttackParamElementKeys::AttackType, getAttackType()))
        return pp::VisitResult::Stop;
    if (visitor.field(AttackParamElementKeys::WeaponDynamicEquipmentSlot, getWeaponDynamicEquipmentSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(AttackParamElementKeys::DamageMultiplier, getDamageMultiplier()))
        return pp::VisitResult::Stop;
    if (visitor.field(AttackParamElementKeys::DamageIntensity, getDamageIntensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(AttackParamElementKeys::DamageType, getDamageType()))
        return pp::VisitResult::Stop;
    if (visitor.field(AttackParamElementKeys::KnockbackIntensity, getKnockbackIntensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(AttackParamElementKeys::Impulse, getImpulse()))
        return pp::VisitResult::Stop;
    if (visitor.field(AttackParamElementKeys::IsIncrementAttackFilterID, getIsIncrementAttackFilterID()))
        return pp::VisitResult::Stop;
    if (visitor.field(AttackParamElementKeys::AttackIdentifier, getAttackIdentifier()))
        return pp::VisitResult::Stop;
    if (visitor.field(AttackParamElementKeys::AttackIdentifierHash, getAttackIdentifierHash()))
        return pp::VisitResult::Stop;
    if (visitor.field(AttackParamElementKeys::ForceOverwriteAffiliation, getForceOverwriteAffiliation()))
        return pp::VisitResult::Stop;
    if (visitor.field(AttackParamElementKeys::IsConsiderWeapon, getIsConsiderWeapon()))
        return pp::VisitResult::Stop;
    if (visitor.field(AttackParamElementKeys::HitStopType, getHitStopType()))
        return pp::VisitResult::Stop;
    if (visitor.field(AttackParamElementKeys::IsOwHitStopAffiliationType, getIsOwHitStopAffiliationType()))
        return pp::VisitResult::Stop;
    if (visitor.field(AttackParamElementKeys::OwHitStopTargetAffiliationType, getOwHitStopTargetAffiliationType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gamebalance
