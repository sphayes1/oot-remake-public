#include "game/param/phive/EyeBoneKinematicsControllerNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) EyeBoneKinematicsControllerNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
inline constexpr char LookingControllerName[] = "LookingControllerName";
}  // namespace EyeBoneKinematicsControllerNamePathUnitParamKeys

pp::VisitResult EyeBoneKinematicsControllerNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EyeBoneKinematicsControllerNamePathUnitParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeBoneKinematicsControllerNamePathUnitParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeBoneKinematicsControllerNamePathUnitParamKeys::LookingControllerName, getLookingControllerName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
