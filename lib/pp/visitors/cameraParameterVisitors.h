#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class PlayerCameraCollision;
pp::VisitResult visitValues(PlayerCameraCollision& owner, pp::ValueVisitor& visitor);

class PlayerCameraParamHorseRevolve;
pp::VisitResult visitValues(PlayerCameraParamHorseRevolve& owner, pp::ValueVisitor& visitor);

class PlayerCameraParamTail;
pp::VisitResult visitValues(PlayerCameraParamTail& owner, pp::ValueVisitor& visitor);

class PlayerCameraRidingParam;
pp::VisitResult visitValues(PlayerCameraRidingParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::camera
