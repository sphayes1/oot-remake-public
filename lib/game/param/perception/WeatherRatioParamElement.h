#pragma once

#include "pp/ppParamVisitor.h"

namespace game::perception {

class WeatherRatioParamElement {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getWeatherRatio();
    float& getScaleRatio();

    unsigned char mReserved00[0x38];
    float mScaleRatio;
    float mWeatherRatio;
    unsigned char mWeatherRatioOverride;
    unsigned char mScaleRatioOverride;
};

}  // namespace game::perception
