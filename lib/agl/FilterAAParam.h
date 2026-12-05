#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class FilterAAParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    int mAntialiasType;
    unsigned int mDepthMaskFunc;
    float mDepthMaskReference;
    int mFxaaDetectEdgeQa;
    int mFxaaFetchtQa;
    float mFxaaReprojectionMoveLimit;
    float mMaxSpan;
    int mSmaaDetectEdgeQa;
    float mSmaaLineDetectLocalAdopt;
    int mSmaaLineDetectQa;
    float mSmaaLineDetectTh;
    int mSmaaVariation;
    float mSmaaVelocityPenaltyScale;
    int mSmaaWeightCalcQa;
    float mSpanMinimum;
    float mSpanMultiply;
    float mSubpixParam;
    bool mEnable;
    bool mFxaaReprojection;
    unsigned char mAntialiasTypeOverride;
    unsigned char mEnableOverride;
    unsigned char mFxaaDetectEdgeQaOverride;
    unsigned char mFxaaFetchtQaOverride;
    unsigned char mSubpixParamOverride;
    unsigned char mMaxSpanOverride;
    unsigned char mSpanMultiplyOverride;
    unsigned char mSpanMinimumOverride;
    unsigned char mFxaaReprojectionOverride;
    unsigned char mFxaaReprojectionMoveLimitOverride;
    unsigned char mSmaaVariationOverride;
    unsigned char mSmaaDetectEdgeQaOverride;
    unsigned char mSmaaLineDetectQaOverride;
    unsigned char mSmaaLineDetectThOverride;
    unsigned char mSmaaLineDetectLocalAdoptOverride;
    unsigned char mSmaaWeightCalcQaOverride;
    unsigned char mSmaaVelocityPenaltyScaleOverride;
    unsigned char mDepthMaskFuncOverride;
    unsigned char mDepthMaskReferenceOverride;
};

}  // namespace agl
