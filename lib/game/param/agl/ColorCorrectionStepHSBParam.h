#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class ColorCorrectionStepHSBParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mBrightness;
    float mHue;
    float mSaturation;
    unsigned char mHueOverride;
    unsigned char mSaturationOverride;
    unsigned char mBrightnessOverride;
};

}  // namespace agl
