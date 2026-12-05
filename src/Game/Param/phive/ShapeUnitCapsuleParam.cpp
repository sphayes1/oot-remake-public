#include "game/param/phive/ShapeUnitCapsuleParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace phive { class ShapeUnitPrimitiveSuperParam; }

namespace pp {
template <> struct ParamParent<phive::ShapeUnitCapsuleParam> { using Type = phive::ShapeUnitPrimitiveSuperParam; };
extern template class ParamClassInfo<phive::ShapeUnitPrimitiveSuperParam>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeUnitCapsuleParamKeys {
inline constexpr char CenterA[] = "CenterA";
inline constexpr char CenterB[] = "CenterB";
inline constexpr char Radius[] = "Radius";
}  // namespace ShapeUnitCapsuleParamKeys

namespace __attribute__((visibility("hidden"))) ShapeUnitCapsuleParamDefaults {
extern const sead::Vector3f CenterA;
extern const sead::Vector3f CenterB;
extern const float Radius;  // retail default: 1.0f (@ 0x83f8bd04)
}  // namespace ShapeUnitCapsuleParamDefaults

pp::VisitResult ShapeUnitCapsuleParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ShapeUnitCapsuleParamKeys::Key, m##Key, &ShapeUnitCapsuleParam::m##Key##Override, \
                             Index, ShapeUnitCapsuleParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ShapeUnitCapsuleParam, CenterA, 0);
    VISIT_FIELD(ShapeUnitCapsuleParam, CenterB, 1);
    VISIT_FIELD(ShapeUnitCapsuleParam, Radius, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
