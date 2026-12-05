#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class HdrColorGradingStepLightParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    pp::Color4f& getGlobalContrast();
    pp::Color4f& getGlobalGamma();
    pp::Color4f& getGlobalGain();
    pp::Color4f& getGlobalOffset();
    pp::Color4f& getShadowsContrast();
    pp::Color4f& getShadowsGamma();
    pp::Color4f& getShadowsGain();
    pp::Color4f& getShadowsOffset();
    pp::Color4f& getMidtonesContrast();
    pp::Color4f& getMidtonesGamma();
    pp::Color4f& getMidtonesGain();
    pp::Color4f& getMidtonesOffset();
    pp::Color4f& getHighlightsContrast();
    pp::Color4f& getHighlightsGamma();
    pp::Color4f& getHighlightsGain();
    pp::Color4f& getHighlightsOffset();
    float& getShadowsMax();
    float& getHighlightsMin();

    unsigned char mReserved00[0x38];
    pp::Color4f mGlobalContrast;
    pp::Color4f mGlobalGain;
    pp::Color4f mGlobalGamma;
    pp::Color4f mGlobalOffset;
    pp::Color4f mHighlightsContrast;
    pp::Color4f mHighlightsGain;
    pp::Color4f mHighlightsGamma;
    float mHighlightsMin;
    pp::Color4f mHighlightsOffset;
    pp::Color4f mMidtonesContrast;
    pp::Color4f mMidtonesGain;
    pp::Color4f mMidtonesGamma;
    pp::Color4f mMidtonesOffset;
    pp::Color4f mShadowsContrast;
    pp::Color4f mShadowsGain;
    pp::Color4f mShadowsGamma;
    float mShadowsMax;
    pp::Color4f mShadowsOffset;
    unsigned char mGlobalContrastOverride;
    unsigned char mGlobalGammaOverride;
    unsigned char mGlobalGainOverride;
    unsigned char mGlobalOffsetOverride;
    unsigned char mShadowsContrastOverride;
    unsigned char mShadowsGammaOverride;
    unsigned char mShadowsGainOverride;
    unsigned char mShadowsOffsetOverride;
    unsigned char mMidtonesContrastOverride;
    unsigned char mMidtonesGammaOverride;
    unsigned char mMidtonesGainOverride;
    unsigned char mMidtonesOffsetOverride;
    unsigned char mHighlightsContrastOverride;
    unsigned char mHighlightsGammaOverride;
    unsigned char mHighlightsGainOverride;
    unsigned char mHighlightsOffsetOverride;
    unsigned char mShadowsMaxOverride;
    unsigned char mHighlightsMinOverride;
};

}  // namespace agl
