#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class PoseFeatureRefinerClampParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getEnableClamp();
    float& getRootOffsetYClampThreshold();
    float& getRootOffsetYClampSigmoidScale();

    unsigned char mReserved00[0x38];
    float mRootOffsetYClampSigmoidScale;
    float mRootOffsetYClampThreshold;
    bool mEnableClamp;
    unsigned char mEnableClampOverride;
    unsigned char mRootOffsetYClampThresholdOverride;
    unsigned char mRootOffsetYClampSigmoidScaleOverride;
};

}  // namespace phive
