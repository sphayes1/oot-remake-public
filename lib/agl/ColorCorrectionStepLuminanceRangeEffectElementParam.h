#pragma once

#include "agl/aglGraphicsValueFields.h"

namespace agl {

// Storage and override flags used by this class's registration visitor.
class ColorCorrectionStepLuminanceRangeEffectElementParamFields : public ColorCorrectionStepLuminanceRangeEffectElementParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mContrast;
    float mContrastMid;
    pp::Color4f mOffset;
    pp::Color4f mScale;
    unsigned char mScaleOverride;
    unsigned char mOffsetOverride;
    unsigned char mContrastOverride;
    unsigned char mContrastMidOverride;
};

}  // namespace agl
