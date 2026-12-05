#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class EnvSoundAnimalActivitySetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mAnimalActivityCoef_NoRain;
    float mAnimalActivityCoef_Rain;
    float mAnimalActivityCoef_Snow;
    float mAnimalActivityCoef_TempHigh;
    float mAnimalActivityCoef_TempLow;
    float mAnimalActivityCoef_TempNormal;
    float mAnimalActivityCoef_Thunderstorm;
    float mAnimalActivityDecMoveTime;
    float mAnimalActivityIncMoveTime;
    float mHighTemperetureThreshold;
    float mInBattleDuckingFadeInTime;
    float mInBattleDuckingFadeOutTime;
    float mInBattleDuckingVolume;
    float mLowTemperetureThreshold;
    unsigned char mAnimalActivityCoef_NoRainOverride;
    unsigned char mAnimalActivityCoef_RainOverride;
    unsigned char mAnimalActivityCoef_ThunderstormOverride;
    unsigned char mAnimalActivityCoef_SnowOverride;
    unsigned char mAnimalActivityCoef_TempNormalOverride;
    unsigned char mAnimalActivityCoef_TempLowOverride;
    unsigned char mAnimalActivityCoef_TempHighOverride;
    unsigned char mLowTemperetureThresholdOverride;
    unsigned char mHighTemperetureThresholdOverride;
    unsigned char mAnimalActivityIncMoveTimeOverride;
    unsigned char mAnimalActivityDecMoveTimeOverride;
    unsigned char mInBattleDuckingVolumeOverride;
    unsigned char mInBattleDuckingFadeOutTimeOverride;
    unsigned char mInBattleDuckingFadeInTimeOverride;
};

}  // namespace game::sound
