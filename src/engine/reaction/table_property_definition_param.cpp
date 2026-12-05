#include "engine/reaction/TablePropertyDefinitionParam.h"

namespace pp {
template <> struct ParamParent<engine::reaction::TablePropertyDefinitionParam> {
    using Type = pp::TypedParamBase;
};
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace engine::reaction {

namespace __attribute__((visibility("hidden"))) TablePropertyDefinitionParamKeys {
inline constexpr char PropertyName[] = "PropertyName";
inline constexpr char PropertyNameHash[] = "PropertyNameHash";
inline constexpr char IsCombination[] = "IsCombination";
inline constexpr char IsOverrideElements[] = "IsOverrideElements";
inline constexpr char IsApporach[] = "IsApporach";
inline constexpr char ApproachRatio[] = "ApproachRatio";
}  // namespace TablePropertyDefinitionParamKeys

namespace __attribute__((visibility("hidden"))) TablePropertyDefinitionParamDefaults {
extern const sead::SafeString PropertyName;
extern const unsigned int PropertyNameHash;
extern const bool IsCombination;
extern const bool IsOverrideElements;
extern const bool IsApporach;
extern const float ApproachRatio;
}  // namespace TablePropertyDefinitionParamDefaults

pp::VisitResult TablePropertyDefinitionParam::registerFields(pp::ParamVisitor& visitor) {
    using Self = TablePropertyDefinitionParam;
    namespace keys = TablePropertyDefinitionParamKeys;
    namespace defaults = TablePropertyDefinitionParamDefaults;

    if (visitor.field<Self>(
            this, keys::PropertyName, mPropertyName,
            &Self::mPropertyNameOverride, 0, defaults::PropertyName)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(
            this, keys::PropertyNameHash, mPropertyNameHash,
            &Self::mPropertyNameHashOverride, 1, defaults::PropertyNameHash)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(
            this, keys::IsCombination, mIsCombination,
            &Self::mIsCombinationOverride, 2, defaults::IsCombination)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(
            this, keys::IsOverrideElements, mIsOverrideElements,
            &Self::mIsOverrideElementsOverride, 3, defaults::IsOverrideElements)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(
            this, keys::IsApporach, mIsApporach,
            &Self::mIsApporachOverride, 5, defaults::IsApporach)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(
            this, keys::ApproachRatio, mApproachRatio,
            &Self::mApproachRatioOverride, 6, defaults::ApproachRatio)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction
