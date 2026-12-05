#include "game/param/phive/RigidBodySuperParam.h"

namespace pp {
template <> struct ParamParent<phive::RigidBodySuperParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<phive::RigidBodySuperParamComAssignModeValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RigidBodySuperParamKeys {
inline constexpr char ComAssignMode[] = "ComAssignMode";
inline constexpr char ComPos[] = "ComPos";
inline constexpr char ComOffset[] = "ComOffset";
}  // namespace RigidBodySuperParamKeys

namespace __attribute__((visibility("hidden"))) RigidBodySuperParamDefaults {
extern const RigidBodySuperParamComAssignModeValue ComAssignMode;
extern const sead::Vector3f ComPos;
extern const sead::Vector3f ComOffset;
}  // namespace RigidBodySuperParamDefaults

pp::VisitResult RigidBodySuperParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, RigidBodySuperParamKeys::Key, m##Key, &RigidBodySuperParam::m##Key##Override, \
                             Index, RigidBodySuperParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RigidBodySuperParam, ComAssignMode, 0);
    VISIT_FIELD(RigidBodySuperParam, ComPos, 1);
    VISIT_FIELD(RigidBodySuperParam, ComOffset, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
