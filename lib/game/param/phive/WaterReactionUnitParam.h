#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class WaterReactionUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mFrequency;
    float mReactionSpeed;
    float mResponseFactor;
    sead::Vector3f mSubFlow;
    float mSwingFactor;
    float mWaterDampingFactor;
    unsigned char mFrequencyOverride;
    unsigned char mResponseFactorOverride;
    unsigned char mSwingFactorOverride;
    unsigned char mWaterDampingFactorOverride;
    unsigned char mSubFlowOverride;
    unsigned char mReactionSpeedOverride;
};

}  // namespace phive
