#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class PlayerCameraParamCommon {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

class PlayerCameraParamEventBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

class PlayerCameraParamEventTalkManualBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

}  // namespace game::camera
