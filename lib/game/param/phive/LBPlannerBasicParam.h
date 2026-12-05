#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LBPlannerBasicParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getSpeed();
    bool& getForwardDirToVelocityDir();
};

}  // namespace phive
