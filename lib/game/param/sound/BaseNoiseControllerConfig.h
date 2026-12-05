#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class BaseNoiseControllerConfig {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mCaveRateMin;
    float mClimaticValueSmoothingTimeConst;
    float mDustRateSmoothingTimeConst;
    float mForestRateSmoothingTimeConst;
    float mInDoorValueSmoothingTimeConst;
    float mInForestExpanceMax;
    float mInForestExpanceMin;
    float mLargeCaveRadius;
    float mSandStormRateMin;
    float mSkyRateMin;
    float mSmallCaveRadius;
    float mSmallSandDustStormRateMin;
    float mUndergroundRateMin;
    unsigned char mSmallCaveRadiusOverride;
    unsigned char mLargeCaveRadiusOverride;
    unsigned char mInForestExpanceMinOverride;
    unsigned char mInForestExpanceMaxOverride;
    unsigned char mCaveRateMinOverride;
    unsigned char mSandStormRateMinOverride;
    unsigned char mSmallSandDustStormRateMinOverride;
    unsigned char mSkyRateMinOverride;
    unsigned char mUndergroundRateMinOverride;
    unsigned char mClimaticValueSmoothingTimeConstOverride;
    unsigned char mInDoorValueSmoothingTimeConstOverride;
    unsigned char mForestRateSmoothingTimeConstOverride;
    unsigned char mDustRateSmoothingTimeConstOverride;
};

}  // namespace game::sound
