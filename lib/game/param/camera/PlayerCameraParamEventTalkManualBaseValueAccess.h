#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class PlayerCameraParamEventTalkManualBase;
pp::VisitResult visitValues(PlayerCameraParamEventTalkManualBase& owner, pp::ValueVisitor& visitor);

}  // namespace game::camera
