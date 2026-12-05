#include "phive/RopeExtensionSensorUnitParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::RopeExtensionSensorUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::RopeExtensionSensorUnitParamContactCollectionModeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RopeExtensionSensorUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char Radius[] = "Radius";
inline constexpr char Layer[] = "Layer";
inline constexpr char SubLayer[] = "SubLayer";
inline constexpr char EnableLayerHitMask[] = "EnableLayerHitMask";
inline constexpr char EnableSubLayerHitMask[] = "EnableSubLayerHitMask";
inline constexpr char IsAddToWorldOnReset[] = "IsAddToWorldOnReset";
inline constexpr char ContactCollectionMode[] = "ContactCollectionMode";
}  // namespace RopeExtensionSensorUnitParamKeys

namespace __attribute__((visibility("hidden"))) RopeExtensionSensorUnitParamDefaults {
extern const sead::SafeString Name;
extern const float Radius;
extern const sead::SafeString Layer;
extern const sead::SafeString SubLayer;
extern const sead::SafeString EnableLayerHitMask;
extern const sead::SafeString EnableSubLayerHitMask;
extern const bool IsAddToWorldOnReset;
extern const RopeExtensionSensorUnitParamContactCollectionModeValue ContactCollectionMode;
}  // namespace RopeExtensionSensorUnitParamDefaults

pp::VisitResult RopeExtensionSensorUnitParam::registerFields(pp::ParamVisitor& visitor) {
    using Self = RopeExtensionSensorUnitParam;
    using pp::visitRegisteredField;
    namespace keys = RopeExtensionSensorUnitParamKeys;
    namespace defaults = RopeExtensionSensorUnitParamDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::Name, mName, &Self::mNameOverride,
            0, defaults::Name))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::Radius, mRadius, &Self::mRadiusOverride,
            1, defaults::Radius))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::Layer, mLayer, &Self::mLayerOverride,
            2, defaults::Layer))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SubLayer, mSubLayer, &Self::mSubLayerOverride,
            3, defaults::SubLayer))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::EnableLayerHitMask, mEnableLayerHitMask, &Self::mEnableLayerHitMaskOverride,
            4, defaults::EnableLayerHitMask))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::EnableSubLayerHitMask, mEnableSubLayerHitMask, &Self::mEnableSubLayerHitMaskOverride,
            5, defaults::EnableSubLayerHitMask))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsAddToWorldOnReset, mIsAddToWorldOnReset, &Self::mIsAddToWorldOnResetOverride,
            7, defaults::IsAddToWorldOnReset))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ContactCollectionMode, mContactCollectionMode, &Self::mContactCollectionModeOverride,
            8, defaults::ContactCollectionMode))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
