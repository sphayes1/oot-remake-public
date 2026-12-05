#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class RollingRockSpeedDecayParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    pp::Curve& getDecelerationCurv();
    bool& getNoControlStop();
};

}  // namespace game::object
