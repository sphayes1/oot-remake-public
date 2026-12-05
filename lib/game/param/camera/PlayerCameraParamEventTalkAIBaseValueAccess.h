#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class PlayerCameraParamEventTalkAIBase;
pp::VisitResult visitValues(PlayerCameraParamEventTalkAIBase& owner, pp::ValueVisitor& visitor);

}  // namespace game::camera
