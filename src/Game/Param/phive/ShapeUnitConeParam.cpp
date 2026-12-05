#include "game/param/phive/ShapeUnitConeParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace phive { class ShapeUnitPrimitiveSuperParam; }

namespace pp {
template <> struct ParamParent<phive::ShapeUnitConeParam> { using Type = phive::ShapeUnitPrimitiveSuperParam; };
extern template class ParamClassInfo<phive::ShapeUnitPrimitiveSuperParam>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeUnitConeParamKeys {
inline constexpr char Bottom[] = "Bottom";
inline constexpr char Top[] = "Top";
inline constexpr char Radius[] = "Radius";
inline constexpr char NumSides[] = "NumSides";
}  // namespace ShapeUnitConeParamKeys

namespace __attribute__((visibility("hidden"))) ShapeUnitConeParamDefaults {
extern const sead::Vector3f Bottom;
extern const sead::Vector3f Top;
extern const float Radius;  // retail default: 1.0f (@ 0x83f8bd30)
extern const int NumSides;  // retail default: 16 (@ 0x83f8bd34)
}  // namespace ShapeUnitConeParamDefaults

pp::VisitResult ShapeUnitConeParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ShapeUnitConeParamKeys::Key, m##Key, &ShapeUnitConeParam::m##Key##Override, \
                             Index, ShapeUnitConeParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ShapeUnitConeParam, Bottom, 0);
    VISIT_FIELD(ShapeUnitConeParam, Top, 1);
    VISIT_FIELD(ShapeUnitConeParam, Radius, 2);
    VISIT_FIELD(ShapeUnitConeParam, NumSides, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
