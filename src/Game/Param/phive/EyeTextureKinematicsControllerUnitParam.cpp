#include "game/param/phive/EyeTextureKinematicsControllerUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::EyeTextureKinematicsControllerUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) EyeTextureKinematicsControllerUnitParamKeys {
inline constexpr char MaterialParamKey[] = "MaterialParamKey";
}  // namespace EyeTextureKinematicsControllerUnitParamKeys

namespace __attribute__((visibility("hidden"))) EyeTextureKinematicsControllerUnitParamDefaults {
extern const sead::SafeString MaterialParamKey;
}  // namespace EyeTextureKinematicsControllerUnitParamDefaults

pp::VisitResult EyeTextureKinematicsControllerUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<EyeTextureKinematicsControllerUnitParam>(this, EyeTextureKinematicsControllerUnitParamKeys::MaterialParamKey, mMaterialParamKey,
            &EyeTextureKinematicsControllerUnitParam::mMaterialParamKeyOverride, 0, EyeTextureKinematicsControllerUnitParamDefaults::MaterialParamKey))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
