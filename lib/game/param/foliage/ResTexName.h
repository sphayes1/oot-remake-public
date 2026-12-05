#pragma once

#include "pp/ppParamVisitor.h"

namespace game::foliage {

class ResTexName {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x88];
    pp::Color4f mAverageColor;
    float mMaskRate1;
    float mMaskRate2;
    float mMaskRateQuad;
    unsigned char mAverageColorOverride;
    unsigned char mMaskRateQuadOverride;
    unsigned char mMaskRate1Override;
    unsigned char mMaskRate2Override;
};

}  // namespace game::foliage
