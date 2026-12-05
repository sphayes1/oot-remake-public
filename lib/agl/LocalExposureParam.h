#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class LocalExposureParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsEnabled();
    float& getHighlightsContrast();
    float& getShadowContrast();
    float& getHighlightsThreshold();
    float& getShadowThreshold();
    float& getMiddleGrayBiasExp();
    float& getDetailStrength();
    sead::Vector2f& getAdaptationRangeExp();
    unsigned int& getBilateralReduction();
    unsigned int& getBilateralRes();
    float& getBilateralEdgeKernel();
    unsigned int& getBilateralSlice();
    unsigned int& getBilateralBlurKernel();
};

}  // namespace agl
