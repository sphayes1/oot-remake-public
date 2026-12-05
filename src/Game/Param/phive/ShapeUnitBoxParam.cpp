#include "game/param/phive/ShapeUnitBoxParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace phive { class ShapeUnitPrimitiveSuperParam; }

namespace pp {
template <> struct ParamParent<phive::ShapeUnitBoxParam> { using Type = phive::ShapeUnitPrimitiveSuperParam; };
extern template class ParamClassInfo<phive::ShapeUnitPrimitiveSuperParam>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeUnitBoxParamKeys {
inline constexpr char Center[] = "Center";
inline constexpr char HalfExtents[] = "HalfExtents";
inline constexpr char ConvexRadius[] = "ConvexRadius";
}  // namespace ShapeUnitBoxParamKeys

namespace __attribute__((visibility("hidden"))) ShapeUnitBoxParamDefaults {
extern const sead::Vector3f Center;
extern const sead::Vector3f HalfExtents;
extern const float ConvexRadius;  // retail default: 0.05f (@ 0x83f8bce8)
}  // namespace ShapeUnitBoxParamDefaults

pp::VisitResult ShapeUnitBoxParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ShapeUnitBoxParamKeys::Key, m##Key, &ShapeUnitBoxParam::m##Key##Override, \
                             Index, ShapeUnitBoxParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ShapeUnitBoxParam, Center, 0);
    VISIT_FIELD(ShapeUnitBoxParam, HalfExtents, 1);
    VISIT_FIELD(ShapeUnitBoxParam, ConvexRadius, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
