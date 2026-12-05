#include "game/param/agl/EnvObjParam.h"

namespace pp {
template <> struct ParamParent<agl::EnvObjParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) EnvObjParamKeys {
inline constexpr char Enable[] = "Enable";
inline constexpr char Name[] = "Name";
inline constexpr char Group[] = "Group";
}  // namespace EnvObjParamKeys

namespace __attribute__((visibility("hidden"))) EnvObjParamDefaults {
extern const bool Enable;  // retail default: false (@ 0x83f46010)
extern const sead::SafeString Name;
extern const sead::SafeString Group;
}  // namespace EnvObjParamDefaults

pp::VisitResult EnvObjParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, EnvObjParamKeys::Key, m##Key, &EnvObjParam::m##Key##Override, \
                             Index, EnvObjParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EnvObjParam, Enable, 0);
    VISIT_FIELD(EnvObjParam, Name, 1);
    VISIT_FIELD(EnvObjParam, Group, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace agl
