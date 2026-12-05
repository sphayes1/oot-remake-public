#include "game/param/phive/EyeBoneKinematicsControllerVariationInfoParam.h"

namespace pp {
template <> struct ParamParent<phive::EyeBoneKinematicsControllerVariationInfoParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) EyeBoneKinematicsControllerVariationInfoParamKeys {
inline constexpr char ParamVariationName[] = "ParamVariationName";
inline constexpr char FilePath[] = "FilePath";
}  // namespace EyeBoneKinematicsControllerVariationInfoParamKeys

namespace __attribute__((visibility("hidden"))) EyeBoneKinematicsControllerVariationInfoParamDefaults {
extern const sead::SafeString ParamVariationName;
extern const sead::SafeString FilePath;
}  // namespace EyeBoneKinematicsControllerVariationInfoParamDefaults

pp::VisitResult EyeBoneKinematicsControllerVariationInfoParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<EyeBoneKinematicsControllerVariationInfoParam>(this, EyeBoneKinematicsControllerVariationInfoParamKeys::ParamVariationName, mParamVariationName,
            &EyeBoneKinematicsControllerVariationInfoParam::mParamVariationNameOverride, 0, EyeBoneKinematicsControllerVariationInfoParamDefaults::ParamVariationName))
        return pp::VisitResult::Stop;
    if (visitor.field<EyeBoneKinematicsControllerVariationInfoParam>(this, EyeBoneKinematicsControllerVariationInfoParamKeys::FilePath, mFilePath,
            &EyeBoneKinematicsControllerVariationInfoParam::mFilePathOverride, 1, EyeBoneKinematicsControllerVariationInfoParamDefaults::FilePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
