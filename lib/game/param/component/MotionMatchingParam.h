#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class MotionMatchingParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getControllerParamPath();
    bool& getIsUseResource();
};

}  // namespace engine::component
