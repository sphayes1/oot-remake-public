#include "engine/component/DestructionPhysicsSetting.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::component::DestructionPhysicsSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) DestructionPhysicsSettingKeys {
inline constexpr char EnableLayerHitMaskForDebri[] = "EnableLayerHitMaskForDebri";
inline constexpr char EnableSubLayerHitMaskForDebri[] = "EnableSubLayerHitMaskForDebri";
inline constexpr char LayerEntityForDebri[] = "LayerEntityForDebri";
inline constexpr char SubLayerEntityForDebri[] = "SubLayerEntityForDebri";
inline constexpr char EnableMotionPropertyForDebri[] = "EnableMotionPropertyForDebri";
inline constexpr char OverrideMass[] = "OverrideMass";
inline constexpr char OverrideBuoyancyDensity[] = "OverrideBuoyancyDensity";
inline constexpr char EnableCollisionAvoidance[] = "EnableCollisionAvoidance";
inline constexpr char EnableCollisionQualityDebri[] = "EnableCollisionQualityDebri";
inline constexpr char EnableContactCollectionFilter[] = "EnableContactCollectionFilter";
inline constexpr char SpParam[] = "SpParam";
}  // namespace DestructionPhysicsSettingKeys

namespace __attribute__((visibility("hidden"))) DestructionPhysicsSettingDefaults {
extern const sead::SafeString EnableLayerHitMaskForDebri;
extern const sead::SafeString EnableSubLayerHitMaskForDebri;
extern const sead::SafeString LayerEntityForDebri;
extern const sead::SafeString SubLayerEntityForDebri;
extern const sead::SafeString EnableMotionPropertyForDebri;
extern const float OverrideMass;
extern const float OverrideBuoyancyDensity;
extern const bool EnableCollisionAvoidance;
extern const bool EnableCollisionQualityDebri;
extern const sead::SafeString EnableContactCollectionFilter;
extern const int SpParam;
}  // namespace DestructionPhysicsSettingDefaults

pp::VisitResult DestructionPhysicsSetting::vfn_18(pp::ParamVisitor& visitor) {
    using Self = DestructionPhysicsSetting;
    using pp::visitRegisteredField;
    namespace keys = DestructionPhysicsSettingKeys;
    namespace defaults = DestructionPhysicsSettingDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::EnableLayerHitMaskForDebri, mEnableLayerHitMaskForDebri, &Self::mEnableLayerHitMaskForDebriOverride,
            0, defaults::EnableLayerHitMaskForDebri)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::EnableSubLayerHitMaskForDebri, mEnableSubLayerHitMaskForDebri, &Self::mEnableSubLayerHitMaskForDebriOverride,
            1, defaults::EnableSubLayerHitMaskForDebri)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::LayerEntityForDebri, mLayerEntityForDebri, &Self::mLayerEntityForDebriOverride,
            2, defaults::LayerEntityForDebri)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SubLayerEntityForDebri, mSubLayerEntityForDebri, &Self::mSubLayerEntityForDebriOverride,
            3, defaults::SubLayerEntityForDebri)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::EnableMotionPropertyForDebri, mEnableMotionPropertyForDebri, &Self::mEnableMotionPropertyForDebriOverride,
            4, defaults::EnableMotionPropertyForDebri)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::OverrideMass, mOverrideMass, &Self::mOverrideMassOverride,
            5, defaults::OverrideMass)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::OverrideBuoyancyDensity, mOverrideBuoyancyDensity, &Self::mOverrideBuoyancyDensityOverride,
            6, defaults::OverrideBuoyancyDensity)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::EnableCollisionAvoidance, mEnableCollisionAvoidance, &Self::mEnableCollisionAvoidanceOverride,
            7, defaults::EnableCollisionAvoidance)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::EnableCollisionQualityDebri, mEnableCollisionQualityDebri, &Self::mEnableCollisionQualityDebriOverride,
            8, defaults::EnableCollisionQualityDebri)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::EnableContactCollectionFilter, mEnableContactCollectionFilter, &Self::mEnableContactCollectionFilterOverride,
            10, defaults::EnableContactCollectionFilter)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SpParam, mSpParam, &Self::mSpParamOverride,
            11, defaults::SpParam)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
