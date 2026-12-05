#pragma once

#include "pp/ppParamVisitor.h"

namespace game::wm {

class WeatherWorldSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getGameDataCondition();
    sead::SafeString& getWeatherFileName();

    unsigned char mReserved00[0x38];
    sead::SafeString mGameDataCondition;
    sead::SafeString mWeatherFileName;
    unsigned char mGameDataConditionOverride;
    unsigned char mWeatherFileNameOverride;
};

}  // namespace game::wm
