#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class StarDrawParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getEnable();
    float& getIntensityMin();
    float& getIntensityMax();
    float& getPointSizeMax();
    float& getColorRndVariance();
    float& getSizeRndVariance();
    float& getIntensityRndVariance();
    float& getGalaxyAgeParam();
    float& getTwinkleIntensityThreshold();
    float& getTwinkleRatio();
    float& getTwinkleFrequency();
    int& getStarNum();
};

}  // namespace agl
