#include "game/param/phive/EyeTextureKinematicsControllerNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) EyeTextureKinematicsControllerNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
inline constexpr char LookingControllerName[] = "LookingControllerName";
}  // namespace EyeTextureKinematicsControllerNamePathUnitParamKeys

pp::VisitResult EyeTextureKinematicsControllerNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EyeTextureKinematicsControllerNamePathUnitParamKeys::Name, getName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(EyeTextureKinematicsControllerNamePathUnitParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeTextureKinematicsControllerNamePathUnitParamKeys::LookingControllerName, getLookingControllerName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
