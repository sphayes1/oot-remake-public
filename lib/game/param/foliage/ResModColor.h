#pragma once

#include "pp/ppParamVisitor.h"

namespace game::foliage {

class ResModColor {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mAgeGrad;
    float mAgeRange;
    float mAlbExtractBias;
    pp::Color4f mColor;
    bool mAlbExtractReverse;
    unsigned char mColorOverride;
    unsigned char mAlbExtractBiasOverride;
    unsigned char mAlbExtractReverseOverride;
    unsigned char mAgeRangeOverride;
    unsigned char mAgeGradOverride;
};

}  // namespace game::foliage
