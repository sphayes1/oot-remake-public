#include "phive/InstancingPrimitivesPlacementParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::InstancingPrimitivesPlacementParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) InstancingPrimitivesPlacementParamKeys {
inline constexpr char ShapeIndex[] = "ShapeIndex";
inline constexpr char OffsetTranslation[] = "OffsetTranslation";
inline constexpr char OffsetRotate[] = "OffsetRotate";
inline constexpr char OffsetScale[] = "OffsetScale";
inline constexpr char NameHash[] = "NameHash";
}  // namespace InstancingPrimitivesPlacementParamKeys

namespace __attribute__((visibility("hidden"))) InstancingPrimitivesPlacementParamDefaults {
extern const int ShapeIndex;
extern const sead::Vector3f OffsetTranslation;
extern const sead::Vector3f OffsetRotate;
extern const float OffsetScale;
extern const unsigned int NameHash;
}  // namespace InstancingPrimitivesPlacementParamDefaults

pp::VisitResult InstancingPrimitivesPlacementParamFields::registerFields(pp::ParamVisitor& visitor) {
    using Self = InstancingPrimitivesPlacementParamFields;
    using pp::visitRegisteredField;
    namespace keys = InstancingPrimitivesPlacementParamKeys;
    namespace defaults = InstancingPrimitivesPlacementParamDefaults;

    if (visitRegisteredField<InstancingPrimitivesPlacementParam, true>(
            visitor, this, keys::ShapeIndex, mShapeIndex, &Self::mShapeIndexOverride,
            0, defaults::ShapeIndex))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<InstancingPrimitivesPlacementParam>(
            visitor, this, keys::OffsetTranslation, mOffsetTranslation, &Self::mOffsetTranslationOverride,
            1, defaults::OffsetTranslation))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<InstancingPrimitivesPlacementParam>(
            visitor, this, keys::OffsetRotate, mOffsetRotate, &Self::mOffsetRotateOverride,
            2, defaults::OffsetRotate))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<InstancingPrimitivesPlacementParam>(
            visitor, this, keys::OffsetScale, mOffsetScale, &Self::mOffsetScaleOverride,
            3, defaults::OffsetScale))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<InstancingPrimitivesPlacementParam>(
            visitor, this, keys::NameHash, mNameHash, &Self::mNameHashOverride,
            4, defaults::NameHash))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
