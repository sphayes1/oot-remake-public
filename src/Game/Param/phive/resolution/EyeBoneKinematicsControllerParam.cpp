#include "game/param/phive/EyeBoneKinematicsControllerParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) EyeBoneKinematicsControllerParamKeys {
inline constexpr char ActivateTime[] = "ActivateTime";
inline constexpr char DeactivateTime[] = "DeactivateTime";
}  // namespace EyeBoneKinematicsControllerParamKeys

pp::VisitResult EyeBoneKinematicsControllerParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EyeBoneKinematicsControllerParamKeys::ActivateTime, getActivateTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(EyeBoneKinematicsControllerParamKeys::DeactivateTime, getDeactivateTime()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
