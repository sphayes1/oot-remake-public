#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class EnvSoundBushSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mMaxDistance;
    float mMaxExpanceDistance;
    float mMinExpanceDistance;
    float mOccupancyAdjustCoef;
    float mOccupancySmoothingTime;
    float mPlayContextSmoothingTime;
    unsigned char mMaxDistanceOverride;
    unsigned char mMaxExpanceDistanceOverride;
    unsigned char mMinExpanceDistanceOverride;
    unsigned char mOccupancySmoothingTimeOverride;
    unsigned char mOccupancyAdjustCoefOverride;
    unsigned char mPlayContextSmoothingTimeOverride;
};

}  // namespace game::sound
