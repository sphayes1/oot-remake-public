#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LocomotionBehaviorAnimationControllerUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getComponentPath();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x68];
    sead::SafeString mComponentPath;
    unsigned char mComponentPathOverride;
};

}  // namespace phive
