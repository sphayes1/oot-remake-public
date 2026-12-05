#pragma once

#include "pp/ppParamVisitor.h"

namespace game::wm {

class WorldParamEnvTimePalette {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getGameDataCondition();
    sead::SafeString& getBasePalette_Bluesky();
    sead::SafeString& getBasePalette_Cloudy();

    unsigned char mReserved00[0x38];
    sead::SafeString mBasePalette_Bluesky;
    sead::SafeString mBasePalette_Cloudy;
    sead::SafeString mGameDataCondition;
    unsigned char mGameDataConditionOverride;
    unsigned char mBasePalette_BlueskyOverride;
    unsigned char mBasePalette_CloudyOverride;
};

}  // namespace game::wm
