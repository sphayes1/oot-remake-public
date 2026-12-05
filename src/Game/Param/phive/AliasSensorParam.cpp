#include "game/param/phive/AliasSensorParam.h"

namespace pp {
template <> struct ParamParent<phive::AliasSensorParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) AliasSensorParamKeys {
inline constexpr char AliasSensor[] = "AliasSensor";
inline constexpr char ControllerName[] = "ControllerName";
inline constexpr char RigidBodyName[] = "RigidBodyName";
}  // namespace AliasSensorParamKeys

namespace __attribute__((visibility("hidden"))) AliasSensorParamDefaults {
extern const sead::SafeString AliasSensor;
extern const sead::SafeString ControllerName;
extern const sead::SafeString RigidBodyName;
}  // namespace AliasSensorParamDefaults

pp::VisitResult AliasSensorParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, AliasSensorParamKeys::Key, m##Key, &AliasSensorParam::m##Key##Override, \
                             Index, AliasSensorParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(AliasSensorParam, AliasSensor, 0);
    VISIT_FIELD(AliasSensorParam, ControllerName, 1);
    VISIT_FIELD(AliasSensorParam, RigidBodyName, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
