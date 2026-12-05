#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LBResultNavigationBasicParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mSuccessGoalPlaneDistThreshold;
    bool mFailureOnPathFailed;
    bool mSuccessGoalPlaneDist;
    bool mSuccessOnGoalReached;
    unsigned char mSuccessOnGoalReachedOverride;
    unsigned char mSuccessGoalPlaneDistOverride;
    unsigned char mSuccessGoalPlaneDistThresholdOverride;
    unsigned char mFailureOnPathFailedOverride;
};

}  // namespace phive
