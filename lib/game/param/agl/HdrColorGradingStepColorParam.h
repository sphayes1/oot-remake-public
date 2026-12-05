#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class HdrColorGradingStepColorParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    pp::Color4f& getGlobalSaturation();
    pp::Color4f& getGlobalVibrance();
    pp::Color4f& getShadowsSaturation();
    pp::Color4f& getShadowsVibrance();
    pp::Color4f& getMidtonesSaturation();
    pp::Color4f& getMidtonesVibrance();
    pp::Color4f& getHighlightsSaturation();
    pp::Color4f& getHighlightsVibrance();
    float& getShadowsMax();
    float& getHighlightsMin();
};

}  // namespace agl
