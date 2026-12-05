#include "game/param/phive/ShapeUnitCylinderParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace phive { class ShapeUnitPrimitiveSuperParam; }

namespace pp {
template <> struct ParamParent<phive::ShapeUnitCylinderParam> { using Type = phive::ShapeUnitPrimitiveSuperParam; };
extern template class ParamClassInfo<phive::ShapeUnitPrimitiveSuperParam>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeUnitCylinderParamKeys {
inline constexpr char CenterA[] = "CenterA";
inline constexpr char CenterB[] = "CenterB";
inline constexpr char Radius[] = "Radius";
}  // namespace ShapeUnitCylinderParamKeys

namespace __attribute__((visibility("hidden"))) ShapeUnitCylinderParamDefaults {
extern const sead::Vector3f CenterA;
extern const sead::Vector3f CenterB;
extern const float Radius;  // retail default: 1.0f (@ 0x83f8bd50)
}  // namespace ShapeUnitCylinderParamDefaults

pp::VisitResult ShapeUnitCylinderParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ShapeUnitCylinderParamKeys::Key, m##Key, &ShapeUnitCylinderParam::m##Key##Override, \
                             Index, ShapeUnitCylinderParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ShapeUnitCylinderParam, CenterA, 0);
    VISIT_FIELD(ShapeUnitCylinderParam, CenterB, 1);
    VISIT_FIELD(ShapeUnitCylinderParam, Radius, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
