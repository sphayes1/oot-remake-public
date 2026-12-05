#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class AutoExposureParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsEnable();
    float& getBlendRateUp();
    float& getBlendRateDown();
    float& getExposureMid();
    float& getRangeMin();
    float& getRangeMax();
    float& getVertexScaleX();
    float& getVertexScaleY();
    float& getVertexOffsetX();
    float& getVertexOffsetY();
    int& getMode();
    int& getMeteringMethod();
    float& getExposureCompensation();
    sead::Vector2f& getExposureExpRange();
    sead::Vector2f& getHistogramExpRange();
    sead::Vector2f& getObservePercentRange();
    unsigned int& getAdaptationCurve();
    float& getDarkAdaptationSpeed();
    float& getLightAdaptationSpeed();
    float& getExpTransitionDistance();
    unsigned int& getReductionDenominator();
};

}  // namespace agl
