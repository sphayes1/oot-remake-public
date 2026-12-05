#include "game/param/phive/EyeTextureKinematicsControllerVariationInfoParam.h"

namespace pp {
template <> struct ParamParent<phive::EyeTextureKinematicsControllerVariationInfoParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) EyeTextureKinematicsControllerVariationInfoParamKeys {
inline constexpr char ParamVariationName[] = "ParamVariationName";
inline constexpr char FilePath[] = "FilePath";
}  // namespace EyeTextureKinematicsControllerVariationInfoParamKeys

namespace __attribute__((visibility("hidden"))) EyeTextureKinematicsControllerVariationInfoParamDefaults {
extern const sead::SafeString ParamVariationName;
extern const sead::SafeString FilePath;
}  // namespace EyeTextureKinematicsControllerVariationInfoParamDefaults

pp::VisitResult EyeTextureKinematicsControllerVariationInfoParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<EyeTextureKinematicsControllerVariationInfoParam>(this, EyeTextureKinematicsControllerVariationInfoParamKeys::ParamVariationName, mParamVariationName,
            &EyeTextureKinematicsControllerVariationInfoParam::mParamVariationNameOverride, 0, EyeTextureKinematicsControllerVariationInfoParamDefaults::ParamVariationName))
        return pp::VisitResult::Stop;
    if (visitor.field<EyeTextureKinematicsControllerVariationInfoParam>(this, EyeTextureKinematicsControllerVariationInfoParamKeys::FilePath, mFilePath,
            &EyeTextureKinematicsControllerVariationInfoParam::mFilePathOverride, 1, EyeTextureKinematicsControllerVariationInfoParamDefaults::FilePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
