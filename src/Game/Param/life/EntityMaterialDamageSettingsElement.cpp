#include "game/param/life/EntityMaterialDamageSettingsElement.h"

namespace pp {
template <> struct ParamParent<game::life::EntityMaterialDamageSettingsElement> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) EntityMaterialDamageSettingsElementDefaults {
extern const bool IsIncludeAllMaterials;  // retail default: false (@ 0x83f1f1cc)
extern const bool IsIncludeAllSubMaterials;  // retail default: false (@ 0x83f1f1cd)
extern const bool IsIncludeAllUserShapeTags;  // retail default: true (@ 0x83f1f1ce)
extern const EntityMaterialDamageSettingsElementDamageTypeValue DamageType;
extern const int DamageAmount;  // retail default: 5 (@ 0x83f1f1d4)
extern const EntityMaterialDamageSettingsElementDamageIntensityValue DamageIntensity;
extern const EntityMaterialDamageSettingsElementKnockbackIntensityValue KnockbackIntensity;
extern const bool IsUseStrongImpulseThreshold;  // retail default: false (@ 0x83f1f1e0)
extern const bool IsCheckRelativeVelocity;  // retail default: false (@ 0x83f1f1e1)
extern const bool IsUseNonImpulseContact;  // retail default: false (@ 0x83f1f1e2)
}  // namespace EntityMaterialDamageSettingsElementDefaults

pp::VisitResult EntityMaterialDamageSettingsElement::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, EntityMaterialDamageSettingsElementKeys::Key, m##Key, &EntityMaterialDamageSettingsElement::m##Key##Override, \
                             Index, EntityMaterialDamageSettingsElementDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EntityMaterialDamageSettingsElement, IsIncludeAllMaterials, 0);
    VISIT_FIELD(EntityMaterialDamageSettingsElement, IsIncludeAllSubMaterials, 2);
    VISIT_FIELD(EntityMaterialDamageSettingsElement, IsIncludeAllUserShapeTags, 4);
    VISIT_FIELD(EntityMaterialDamageSettingsElement, DamageType, 6);
    VISIT_FIELD(EntityMaterialDamageSettingsElement, DamageAmount, 8);
    VISIT_FIELD(EntityMaterialDamageSettingsElement, DamageIntensity, 9);
    VISIT_FIELD(EntityMaterialDamageSettingsElement, KnockbackIntensity, 10);
    VISIT_FIELD(EntityMaterialDamageSettingsElement, IsUseStrongImpulseThreshold, 11);
    VISIT_FIELD(EntityMaterialDamageSettingsElement, IsCheckRelativeVelocity, 12);
    VISIT_FIELD(EntityMaterialDamageSettingsElement, IsUseNonImpulseContact, 13);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::life
