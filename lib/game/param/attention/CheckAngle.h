#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class CheckAngle {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getAngleDegrees();
    float& getAngleRadians();
};

}  // namespace game::attention
