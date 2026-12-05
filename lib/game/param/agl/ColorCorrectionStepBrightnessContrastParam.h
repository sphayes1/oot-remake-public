#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class ColorCorrectionStepBrightnessContrastParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getBrightness();
    float& getContrast();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mBrightness;
    float mContrast;
    unsigned char mBrightnessOverride;
    unsigned char mContrastOverride;
};

}  // namespace agl
