#include "game/param/phive/EyeTextureKinematicsControllerParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) EyeTextureKinematicsControllerParamKeys {
inline constexpr char ActivateTime[] = "ActivateTime";
inline constexpr char DeactivateTime[] = "DeactivateTime";
}  // namespace EyeTextureKinematicsControllerParamKeys

pp::VisitResult EyeTextureKinematicsControllerParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EyeTextureKinematicsControllerParamKeys::ActivateTime, getActivateTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(EyeTextureKinematicsControllerParamKeys::DeactivateTime, getDeactivateTime()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
