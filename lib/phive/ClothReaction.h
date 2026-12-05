#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ClothReaction {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x48];
    float mDampingRatio;
    float mWaterBuoyancyFactor;
    float mWaterDampingFactor;
    bool mEnableWaterReaction;
    bool mUseWindParamToWater;
    unsigned char mDampingRatioOverride;
    unsigned char mReserved57[0x1];
    unsigned char mEnableWaterReactionOverride;
    unsigned char mUseWindParamToWaterOverride;
    unsigned char mWaterBuoyancyFactorOverride;
    unsigned char mWaterDampingFactorOverride;
};

}  // namespace phive
