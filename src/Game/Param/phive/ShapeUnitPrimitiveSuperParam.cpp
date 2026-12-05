#include "game/param/phive/ShapeUnitPrimitiveSuperParam.h"

namespace pp {
template <> struct ParamParent<phive::ShapeUnitPrimitiveSuperParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeUnitPrimitiveSuperParamKeys {
inline constexpr char OffsetRotation[] = "OffsetRotation";
inline constexpr char OffsetTranslation[] = "OffsetTranslation";
inline constexpr char MassDistributionFactor[] = "MassDistributionFactor";
inline constexpr char NameHash[] = "NameHash";
}  // namespace ShapeUnitPrimitiveSuperParamKeys

namespace __attribute__((visibility("hidden"))) ShapeUnitPrimitiveSuperParamDefaults {
extern const sead::Vector3f OffsetRotation;
extern const sead::Vector3f OffsetTranslation;
extern const float MassDistributionFactor;  // retail default: 1.0f (@ 0x83f8bd74)
extern const unsigned int NameHash;  // retail default: 0u (@ 0x83f8bd78)
}  // namespace ShapeUnitPrimitiveSuperParamDefaults

pp::VisitResult ShapeUnitPrimitiveSuperParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, ShapeUnitPrimitiveSuperParamKeys::Key, m##Key, &ShapeUnitPrimitiveSuperParam::m##Key##Override, \
                             Index, ShapeUnitPrimitiveSuperParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(ShapeUnitPrimitiveSuperParam, OffsetRotation, 1);
    VISIT_FIELD(ShapeUnitPrimitiveSuperParam, OffsetTranslation, 2);
    VISIT_FIELD(ShapeUnitPrimitiveSuperParam, MassDistributionFactor, 3);
    VISIT_FIELD(ShapeUnitPrimitiveSuperParam, NameHash, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
