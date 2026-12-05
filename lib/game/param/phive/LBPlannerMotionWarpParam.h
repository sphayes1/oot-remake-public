#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LBPlannerMotionWarpParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getKey();
    float& getFrames();
};

}  // namespace phive
