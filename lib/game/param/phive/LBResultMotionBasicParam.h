#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LBResultMotionBasicParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mGoalReachedDistance;
    float mSuccessFrontAngleSub;
    bool mSkipSupportedCheckUntilInAir;
    bool mSuccessOnGoalReached;
    bool mSuccessSupported;
    unsigned char mSuccessFrontAngleSubOverride;
    unsigned char mSuccessSupportedOverride;
    unsigned char mSkipSupportedCheckUntilInAirOverride;
    unsigned char mSuccessOnGoalReachedOverride;
    unsigned char mGoalReachedDistanceOverride;
};

}  // namespace phive
