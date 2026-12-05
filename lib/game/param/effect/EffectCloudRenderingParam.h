#pragma once

#include "pp/ppParamVisitor.h"

namespace game::effect {

struct __attribute__((visibility("hidden"))) EffectCloudColor {
    float r, g, b, a;
};

class EffectCloudRenderingParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getHighlightIntensity();
    game::effect::EffectCloudColor& getHighlightColor();
    game::effect::EffectCloudColor& getShadowColor();
    game::effect::EffectCloudColor& getScatterColor();

    unsigned char mReserved00[0x38];
    EffectCloudColor mHighlightColor;
    float mHighlightIntensity;
    EffectCloudColor mScatterColor;
    EffectCloudColor mShadowColor;
    unsigned char mHighlightIntensityOverride;
    unsigned char mHighlightColorOverride;
    unsigned char mShadowColorOverride;
    unsigned char mScatterColorOverride;
};

}  // namespace game::effect
