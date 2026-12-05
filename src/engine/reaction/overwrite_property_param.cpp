#include "engine/reaction/OverwritePropertyParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::reaction::OverwritePropertyParam> {
    using Type = pp::TypedParamBase;
};
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace engine::reaction {

namespace __attribute__((visibility("hidden"))) OverwritePropertyParamKeys {
inline constexpr char TargetTypeName[] = "TargetTypeName";
inline constexpr char TargetTypeNameHash[] = "TargetTypeNameHash";
inline constexpr char PropertyName[] = "PropertyName";
inline constexpr char OverwriteValue[] = "OverwriteValue";
}  // namespace OverwritePropertyParamKeys

namespace __attribute__((visibility("hidden"))) OverwritePropertyParamDefaults {
extern const sead::SafeString TargetTypeName;
extern const unsigned int TargetTypeNameHash;
extern const sead::SafeString PropertyName;
extern const sead::SafeString OverwriteValue;
}  // namespace OverwritePropertyParamDefaults

pp::VisitResult OverwritePropertyParam::registerFields(pp::ParamVisitor& visitor) {
    using Self = OverwritePropertyParam;
    namespace keys = OverwritePropertyParamKeys;
    namespace defaults = OverwritePropertyParamDefaults;

    if (pp::visitRegisteredField<Self, true>(
            visitor, this, keys::TargetTypeName, mTargetTypeName,
            &Self::mTargetTypeNameOverride, 0, defaults::TargetTypeName)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::TargetTypeNameHash, mTargetTypeNameHash,
            &Self::mTargetTypeNameHashOverride, 1, defaults::TargetTypeNameHash)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::PropertyName, mPropertyName,
            &Self::mPropertyNameOverride, 2, defaults::PropertyName)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::OverwriteValue, mOverwriteValue,
            &Self::mOverwriteValueOverride, 3, defaults::OverwriteValue)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction
