#include "engine/reaction/CollisionReactionSystemSetting.h"
#include "pp/ppGuardedParamType.h"

namespace engine::reaction { class SystemSettingBase; }

namespace pp {
template <> struct ParamParent<engine::reaction::CollisionReactionSystemSetting> { using Type = engine::reaction::SystemSettingBase; };
extern template class ParamClassInfo<engine::reaction::SystemSettingBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace engine::reaction {

namespace __attribute__((visibility("hidden"))) CollisionReactionSystemSettingKeys {
inline constexpr char IsEnabledLand[] = "IsEnabledLand";
inline constexpr char VerticalSpeedDefaultThreshold[] = "VerticalSpeedDefaultThreshold";
inline constexpr char IsEnabledLandPropagation[] = "IsEnabledLandPropagation";
inline constexpr char IsEnabledDrag[] = "IsEnabledDrag";
inline constexpr char IsEnabledRoll[] = "IsEnabledRoll";
inline constexpr char IsEnabledRagdoll[] = "IsEnabledRagdoll";
inline constexpr char ContactCollectionQueueSize[] = "ContactCollectionQueueSize";
inline constexpr char PropertyNameMaterial[] = "PropertyNameMaterial";
inline constexpr char PropertyNameSubMaterial[] = "PropertyNameSubMaterial";
inline constexpr char PropertyNameEffectMaterial[] = "PropertyNameEffectMaterial";
inline constexpr char PropertyNameSoundMaterial[] = "PropertyNameSoundMaterial";
}  // namespace CollisionReactionSystemSettingKeys

namespace __attribute__((visibility("hidden"))) CollisionReactionSystemSettingDefaults {
extern const bool IsEnabledLand;
extern const float VerticalSpeedDefaultThreshold;
extern const bool IsEnabledLandPropagation;
extern const bool IsEnabledDrag;
extern const bool IsEnabledRoll;
extern const bool IsEnabledRagdoll;
extern const unsigned int ContactCollectionQueueSize;
extern const sead::SafeString PropertyNameMaterial;
extern const sead::SafeString PropertyNameSubMaterial;
extern const sead::SafeString PropertyNameEffectMaterial;
extern const sead::SafeString PropertyNameSoundMaterial;
}  // namespace CollisionReactionSystemSettingDefaults

pp::VisitResult CollisionReactionSystemSetting::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[unlikely]]
        return pp::VisitResult::Stop;

    using Self = CollisionReactionSystemSetting;
    using pp::visitRegisteredField;
    namespace keys = CollisionReactionSystemSettingKeys;
    namespace defaults = CollisionReactionSystemSettingDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::IsEnabledLand, mIsEnabledLand, &Self::mIsEnabledLandOverride,
            0, defaults::IsEnabledLand)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::VerticalSpeedDefaultThreshold, mVerticalSpeedDefaultThreshold, &Self::mVerticalSpeedDefaultThresholdOverride,
            1, defaults::VerticalSpeedDefaultThreshold)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsEnabledLandPropagation, mIsEnabledLandPropagation, &Self::mIsEnabledLandPropagationOverride,
            3, defaults::IsEnabledLandPropagation)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsEnabledDrag, mIsEnabledDrag, &Self::mIsEnabledDragOverride,
            4, defaults::IsEnabledDrag)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsEnabledRoll, mIsEnabledRoll, &Self::mIsEnabledRollOverride,
            5, defaults::IsEnabledRoll)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsEnabledRagdoll, mIsEnabledRagdoll, &Self::mIsEnabledRagdollOverride,
            6, defaults::IsEnabledRagdoll)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ContactCollectionQueueSize, mContactCollectionQueueSize, &Self::mContactCollectionQueueSizeOverride,
            9, defaults::ContactCollectionQueueSize)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::PropertyNameMaterial, mPropertyNameMaterial, &Self::mPropertyNameMaterialOverride,
            10, defaults::PropertyNameMaterial)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::PropertyNameSubMaterial, mPropertyNameSubMaterial, &Self::mPropertyNameSubMaterialOverride,
            11, defaults::PropertyNameSubMaterial)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::PropertyNameEffectMaterial, mPropertyNameEffectMaterial, &Self::mPropertyNameEffectMaterialOverride,
            12, defaults::PropertyNameEffectMaterial)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::PropertyNameSoundMaterial, mPropertyNameSoundMaterial, &Self::mPropertyNameSoundMaterialOverride,
            13, defaults::PropertyNameSoundMaterial)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction
