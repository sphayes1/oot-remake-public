#pragma once

#include "game/param/agl/HdrColorGradingStepColorParam.h"

namespace agl {

class HdrColorGradingStepColorParamFields : public HdrColorGradingStepColorParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    pp::Color4f mGlobalSaturation;
    pp::Color4f mGlobalVibrance;
    float mHighlightsMin;
    pp::Color4f mHighlightsSaturation;
    pp::Color4f mHighlightsVibrance;
    pp::Color4f mMidtonesSaturation;
    pp::Color4f mMidtonesVibrance;
    float mShadowsMax;
    pp::Color4f mShadowsSaturation;
    pp::Color4f mShadowsVibrance;
    unsigned char mGlobalSaturationOverride;
    unsigned char mGlobalVibranceOverride;
    unsigned char mShadowsSaturationOverride;
    unsigned char mShadowsVibranceOverride;
    unsigned char mMidtonesSaturationOverride;
    unsigned char mMidtonesVibranceOverride;
    unsigned char mHighlightsSaturationOverride;
    unsigned char mHighlightsVibranceOverride;
    unsigned char mShadowsMaxOverride;
    unsigned char mHighlightsMinOverride;
};

}  // namespace agl
