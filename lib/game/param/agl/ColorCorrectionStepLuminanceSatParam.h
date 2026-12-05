#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class ColorCorrectionStepLuminanceSatParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getSaturation();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mSaturation;
    unsigned char mSaturationOverride;
};

}  // namespace agl
