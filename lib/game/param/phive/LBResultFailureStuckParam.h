#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LBResultFailureStuckParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x60];
    float mModifiedStuckAngSpeedThreshold;
    float mModifiedStuckLinSpeedRate;
    float mStuckAngularSpeedRate;
    float mStuckFrames;
    float mStuckLinearSpeedRate;
    unsigned char mStuckFramesOverride;
    unsigned char mStuckLinearSpeedRateOverride;
    unsigned char mStuckAngularSpeedRateOverride;
    unsigned char mModifiedStuckLinSpeedRateOverride;
    unsigned char mModifiedStuckAngSpeedThresholdOverride;
};

}  // namespace phive
