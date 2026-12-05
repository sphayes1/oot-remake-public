#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class LocalExposureParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::Vector2f mAdaptationRangeExp;
    unsigned int mBilateralBlurKernel;
    float mBilateralEdgeKernel;
    unsigned int mBilateralReduction;
    unsigned int mBilateralRes;
    unsigned int mBilateralSlice;
    float mDetailStrength;
    float mHighlightsContrast;
    float mHighlightsThreshold;
    float mMiddleGrayBiasExp;
    float mShadowContrast;
    float mShadowThreshold;
    bool mIsEnabled;
    unsigned char mIsEnabledOverride;
    unsigned char mHighlightsContrastOverride;
    unsigned char mShadowContrastOverride;
    unsigned char mHighlightsThresholdOverride;
    unsigned char mShadowThresholdOverride;
    unsigned char mMiddleGrayBiasExpOverride;
    unsigned char mDetailStrengthOverride;
    unsigned char mAdaptationRangeExpOverride;
    unsigned char mBilateralReductionOverride;
    unsigned char mBilateralResOverride;
    unsigned char mBilateralEdgeKernelOverride;
    unsigned char mBilateralSliceOverride;
    unsigned char mBilateralBlurKernelOverride;
};

}  // namespace agl
