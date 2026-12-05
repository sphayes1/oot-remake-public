#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class StarDrawParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mColorRndVariance;
    float mGalaxyAgeParam;
    float mIntensityMax;
    float mIntensityMin;
    float mIntensityRndVariance;
    float mPointSizeMax;
    float mSizeRndVariance;
    int mStarNum;
    float mTwinkleFrequency;
    float mTwinkleIntensityThreshold;
    float mTwinkleRatio;
    bool mEnable;
    unsigned char mEnableOverride;
    unsigned char mIntensityMinOverride;
    unsigned char mIntensityMaxOverride;
    unsigned char mPointSizeMaxOverride;
    unsigned char mColorRndVarianceOverride;
    unsigned char mSizeRndVarianceOverride;
    unsigned char mIntensityRndVarianceOverride;
    unsigned char mGalaxyAgeParamOverride;
    unsigned char mTwinkleIntensityThresholdOverride;
    unsigned char mTwinkleRatioOverride;
    unsigned char mTwinkleFrequencyOverride;
    unsigned char mStarNumOverride;
};

}  // namespace agl
