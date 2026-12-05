#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class HDRComposeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getLuminanceThreshold();
    float& getLuminanceCoeff();
    float& getSaturationCoeff();

    unsigned char mReserved00[0x38];
    float mLuminanceCoeff;
    float mLuminanceThreshold;
    float mSaturationCoeff;
    unsigned char mLuminanceThresholdOverride;
    unsigned char mLuminanceCoeffOverride;
    unsigned char mSaturationCoeffOverride;
};

}  // namespace agl
