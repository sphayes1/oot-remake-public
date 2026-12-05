#include "game/param/phive/EyeBoneKinematicsControllerVariationInfoParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) EyeBoneKinematicsControllerVariationInfoParamKeys {
inline constexpr char ParamVariationName[] = "ParamVariationName";
inline constexpr char FilePath[] = "FilePath";
}  // namespace EyeBoneKinematicsControllerVariationInfoParamKeys

pp::VisitResult EyeBoneKinematicsControllerVariationInfoParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EyeBoneKinematicsControllerVariationInfoParamKeys::ParamVariationName, getParamVariationName()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeBoneKinematicsControllerVariationInfoParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
