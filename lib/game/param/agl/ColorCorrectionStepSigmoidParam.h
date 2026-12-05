#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class ColorCorrectionStepSigmoidParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getContrast();
    float& getContrastMid();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mContrast;
    float mContrastMid;
    unsigned char mContrastOverride;
    unsigned char mContrastMidOverride;
};

}  // namespace agl
