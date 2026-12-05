#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class PlayerCameraParamEventBase;
pp::VisitResult visitValues(PlayerCameraParamEventBase& owner, pp::ValueVisitor& visitor);

}  // namespace game::camera
