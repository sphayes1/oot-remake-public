#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class MotionMatchingAnmContinuationBias {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getForbidTransition();
    float& getBias();
};

}  // namespace phive
