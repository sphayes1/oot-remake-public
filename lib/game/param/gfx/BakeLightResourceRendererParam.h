#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class BakeLightResourceRendererParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mFarDistFadeRange;
    float mIntensityScale;
    float mMaxSourceRadius;
    float mMinSourceRadius;
    unsigned char mIntensityScaleOverride;
    unsigned char mMinSourceRadiusOverride;
    unsigned char mMaxSourceRadiusOverride;
    unsigned char mFarDistFadeRangeOverride;
};

}  // namespace game::gfx
