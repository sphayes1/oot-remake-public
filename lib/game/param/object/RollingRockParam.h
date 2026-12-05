#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class RollingRockParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getInFrontPlayerAngle();
    float& getRotationAxisApproachRatio();
};

}  // namespace game::object
