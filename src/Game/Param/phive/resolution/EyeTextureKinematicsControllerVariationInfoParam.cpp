#include "game/param/phive/EyeTextureKinematicsControllerVariationInfoParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) EyeTextureKinematicsControllerVariationInfoParamKeys {
inline constexpr char ParamVariationName[] = "ParamVariationName";
inline constexpr char FilePath[] = "FilePath";
}  // namespace EyeTextureKinematicsControllerVariationInfoParamKeys

pp::VisitResult EyeTextureKinematicsControllerVariationInfoParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EyeTextureKinematicsControllerVariationInfoParamKeys::ParamVariationName, getParamVariationName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(EyeTextureKinematicsControllerVariationInfoParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
