#pragma once

#include "agl/aglGraphicsValueFields.h"

namespace agl {

// Storage and override flags used by this class's registration visitor.
class ColorCorrectionStepHueRangeEffectElementParamFields : public ColorCorrectionStepHueRangeEffectElementParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mBrightnessOffset;
    float mBrightnessScale;
    float mHueOffset;
    float mHueScale;
    float mSaturationOffset;
    float mSaturationScale;
    unsigned char mHueScaleOverride;
    unsigned char mHueOffsetOverride;
    unsigned char mSaturationScaleOverride;
    unsigned char mSaturationOffsetOverride;
    unsigned char mBrightnessScaleOverride;
    unsigned char mBrightnessOffsetOverride;
};

}  // namespace agl
