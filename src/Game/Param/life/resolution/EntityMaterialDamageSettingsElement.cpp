#include "game/param/life/EntityMaterialDamageSettingsElement.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<game::life::EntityMaterialDamageSettingsElementDamageIntensityValue>;
extern template class TypedParam<game::life::EntityMaterialDamageSettingsElementDamageTypeValue>;
extern template class TypedParam<game::life::EntityMaterialDamageSettingsElementKnockbackIntensityValue>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) EntityMaterialDamageSettingsElementKeys {
inline constexpr char IsIncludeAllMaterials[] = "IsIncludeAllMaterials";
inline constexpr char IsIncludeAllSubMaterials[] = "IsIncludeAllSubMaterials";
inline constexpr char IsIncludeAllUserShapeTags[] = "IsIncludeAllUserShapeTags";
inline constexpr char DamageType[] = "DamageType";
inline constexpr char DamageAmount[] = "DamageAmount";
inline constexpr char DamageIntensity[] = "DamageIntensity";
inline constexpr char KnockbackIntensity[] = "KnockbackIntensity";
inline constexpr char IsUseStrongImpulseThreshold[] = "IsUseStrongImpulseThreshold";
inline constexpr char IsCheckRelativeVelocity[] = "IsCheckRelativeVelocity";
inline constexpr char IsUseNonImpulseContact[] = "IsUseNonImpulseContact";
}  // namespace EntityMaterialDamageSettingsElementKeys

pp::VisitResult EntityMaterialDamageSettingsElement::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EntityMaterialDamageSettingsElementKeys::IsIncludeAllMaterials, getIsIncludeAllMaterials())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(EntityMaterialDamageSettingsElementKeys::IsIncludeAllSubMaterials, getIsIncludeAllSubMaterials()))
        return pp::VisitResult::Stop;
    if (visitor.field(EntityMaterialDamageSettingsElementKeys::IsIncludeAllUserShapeTags, getIsIncludeAllUserShapeTags()))
        return pp::VisitResult::Stop;
    if (visitor.field(EntityMaterialDamageSettingsElementKeys::DamageType, getDamageType()))
        return pp::VisitResult::Stop;
    if (visitor.field(EntityMaterialDamageSettingsElementKeys::DamageAmount, getDamageAmount()))
        return pp::VisitResult::Stop;
    if (visitor.field(EntityMaterialDamageSettingsElementKeys::DamageIntensity, getDamageIntensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(EntityMaterialDamageSettingsElementKeys::KnockbackIntensity, getKnockbackIntensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(EntityMaterialDamageSettingsElementKeys::IsUseStrongImpulseThreshold, getIsUseStrongImpulseThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(EntityMaterialDamageSettingsElementKeys::IsCheckRelativeVelocity, getIsCheckRelativeVelocity()))
        return pp::VisitResult::Stop;
    if (visitor.field(EntityMaterialDamageSettingsElementKeys::IsUseNonImpulseContact, getIsUseNonImpulseContact()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life
