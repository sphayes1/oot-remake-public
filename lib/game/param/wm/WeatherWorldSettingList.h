#pragma once

#include "pp/ppParamVisitor.h"

namespace game::wm {

class WeatherWorldSettingList {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getWeatherFileName();

    unsigned char mReserved00[0x38];
    sead::SafeString mWeatherFileName;
    unsigned char mReserved40[0x28];
    unsigned char mWeatherFileNameOverride;
};

}  // namespace game::wm
