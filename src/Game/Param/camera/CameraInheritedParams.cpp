#include "game/param/camera/CameraInheritedParams.h"

namespace game::camera {

pp::VisitResult PlayerCameraAIParam::vfn_18(pp::ParamVisitor& visitor) {
    return engine::actor::GameParameterBase::registerFields(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult PlayerCameraAIParam::vfn_19(pp::ValueVisitor& visitor) {
    return engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult PlayerCameraParamLockOn::vfn_18(pp::ParamVisitor& visitor) {
    return PlayerCameraParamTarget::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult PlayerCameraParamLockOn::vfn_19(pp::ValueVisitor& visitor) {
    return PlayerCameraParamTarget::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::camera
