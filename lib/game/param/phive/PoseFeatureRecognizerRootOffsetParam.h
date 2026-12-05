#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class PoseFeatureRecognizerRootOffsetParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mLandingOffsetInAirApproachRate;
    float mLandingOffsetJumpThresholdY;
    float mLandingOffsetStrengthScale;
    float mStretchingOffsetJumpThresholdY;
    float mUpateHipRefApproachRate;
    float mUpateHipRefKneeAngThresholdRad;
    float mUpateHipRefLegSymmetryMaxRatio;
    float mUpateHipRefLmSpeedThreshold;
    float mUpateHipRefMinConfidence;
    unsigned char mUpateHipRefMinConfidenceOverride;
    unsigned char mUpateHipRefLegSymmetryMaxRatioOverride;
    unsigned char mUpateHipRefKneeAngThresholdRadOverride;
    unsigned char mUpateHipRefLmSpeedThresholdOverride;
    unsigned char mUpateHipRefApproachRateOverride;
    unsigned char mStretchingOffsetJumpThresholdYOverride;
    unsigned char mLandingOffsetJumpThresholdYOverride;
    unsigned char mLandingOffsetStrengthScaleOverride;
    unsigned char mLandingOffsetInAirApproachRateOverride;
};

}  // namespace phive
