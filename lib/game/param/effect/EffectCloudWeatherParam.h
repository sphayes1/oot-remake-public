#pragma once

#include "pp/ppParamVisitor.h"

namespace game::effect {

class EffectCloudWeatherParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    pp::Color4f mBaseColorMul;
    float mHighlightIntensity;
    float mSaturationDecay;
    pp::Color4f mScatterColorMul;
    float mScatterIntensity;
    pp::Color4f mShadowColorMul;
    unsigned char mHighlightIntensityOverride;
    unsigned char mBaseColorMulOverride;
    unsigned char mShadowColorMulOverride;
    unsigned char mScatterColorMulOverride;
    unsigned char mScatterIntensityOverride;
    unsigned char mSaturationDecayOverride;
};

}  // namespace game::effect
