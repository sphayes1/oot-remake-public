#include "game/param/phive/EyeBoneKinematicsControllerNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::EyeBoneKinematicsControllerNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) EyeBoneKinematicsControllerNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
inline constexpr char LookingControllerName[] = "LookingControllerName";
}  // namespace EyeBoneKinematicsControllerNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) EyeBoneKinematicsControllerNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString FilePath;
extern const sead::SafeString LookingControllerName;
}  // namespace EyeBoneKinematicsControllerNamePathUnitParamDefaults

pp::VisitResult EyeBoneKinematicsControllerNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, EyeBoneKinematicsControllerNamePathUnitParamKeys::Key, m##Key, &EyeBoneKinematicsControllerNamePathUnitParam::m##Key##Override, \
                             Index, EyeBoneKinematicsControllerNamePathUnitParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EyeBoneKinematicsControllerNamePathUnitParam, Name, 0);
    VISIT_FIELD(EyeBoneKinematicsControllerNamePathUnitParam, FilePath, 1);
    VISIT_FIELD(EyeBoneKinematicsControllerNamePathUnitParam, LookingControllerName, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
