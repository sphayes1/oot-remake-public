#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class MotionMatchingAnmBiasParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getBias();
};

}  // namespace phive
