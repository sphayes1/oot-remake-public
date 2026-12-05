#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class PlayerCameraParamCommon;
pp::VisitResult visitValues(PlayerCameraParamCommon& owner, pp::ValueVisitor& visitor);

}  // namespace game::camera
