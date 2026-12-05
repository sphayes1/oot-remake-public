#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ConstraintCommonParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getAutoRemoveOnBodyDiscontinuous();

    unsigned char mReserved00[0x38];
    bool mAutoRemoveOnBodyDiscontinuous;
    unsigned char mAutoRemoveOnBodyDiscontinuousOverride;
};

}  // namespace phive
