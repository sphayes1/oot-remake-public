#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LBPlannerLocalSteeringParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getDesiredSpeed();
    bool& getIsSetGoal();
};

}  // namespace phive
