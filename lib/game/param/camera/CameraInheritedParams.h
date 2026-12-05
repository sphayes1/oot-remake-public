#pragma once

#include "game/param/camera/PlayerCameraParamTarget.h"
#include "game/player/gameParameterVisitors.h"

namespace game::camera {

class PlayerCameraAIParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
};

class PlayerCameraParamLockOn : public PlayerCameraParamTarget {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
};

}  // namespace game::camera
