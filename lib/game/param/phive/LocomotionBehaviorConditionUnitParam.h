#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LocomotionBehaviorConditionUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getConditionPath();

    unsigned char mReserved00[0x38];
    sead::SafeString mConditionPath;
    unsigned char mConditionPathOverride;
};

}  // namespace phive
