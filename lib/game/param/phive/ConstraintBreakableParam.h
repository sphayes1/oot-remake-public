#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ConstraintBreakableParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mBreakErrorThreshold;
    float mBreakForceThreshold;
    float mBreakLoadRecoveryTime;
    float mBreakTimeToMaxLoad;
    bool mIsBreakable;
    unsigned char mIsBreakableOverride;
    unsigned char mBreakErrorThresholdOverride;
    unsigned char mBreakForceThresholdOverride;
    unsigned char mBreakLoadRecoveryTimeOverride;
    unsigned char mBreakTimeToMaxLoadOverride;
};

}  // namespace phive
