#pragma once

#include "pp/ppParamVisitor.h"

namespace game::wm {

enum class __attribute__((visibility("hidden"))) WorldSettingWeatherEffectTypeValue : int;

class WorldSettingWeatherEffect {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getGameDataCondition();
    WorldSettingWeatherEffectTypeValue& getType();

    unsigned char mReserved0[0x38];
    sead::SafeString mGameDataCondition;
    WorldSettingWeatherEffectTypeValue mType;
    unsigned char mGameDataConditionOverride;
    unsigned char mTypeOverride;
};

}  // namespace game::wm
