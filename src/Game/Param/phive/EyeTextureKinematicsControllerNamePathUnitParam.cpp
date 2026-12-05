#include "game/param/phive/EyeTextureKinematicsControllerNamePathUnitParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::EyeTextureKinematicsControllerNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) EyeTextureKinematicsControllerNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
inline constexpr char LookingControllerName[] = "LookingControllerName";
}  // namespace EyeTextureKinematicsControllerNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) EyeTextureKinematicsControllerNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString FilePath;
extern const sead::SafeString LookingControllerName;
}  // namespace EyeTextureKinematicsControllerNamePathUnitParamDefaults

pp::VisitResult EyeTextureKinematicsControllerNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, EyeTextureKinematicsControllerNamePathUnitParamKeys::Key, m##Key, &EyeTextureKinematicsControllerNamePathUnitParam::m##Key##Override, \
                             Index, EyeTextureKinematicsControllerNamePathUnitParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EyeTextureKinematicsControllerNamePathUnitParam, Name, 0);
    VISIT_FIELD(EyeTextureKinematicsControllerNamePathUnitParam, FilePath, 1);
    VISIT_FIELD(EyeTextureKinematicsControllerNamePathUnitParam, LookingControllerName, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
