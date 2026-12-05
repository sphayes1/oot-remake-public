#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class ReverbEnvCheckerSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mAbsorptionSmoothingTimeConst;
    int mCheckResolution;
    float mElevationCenterValue;
    float mElevationHighCoef;
    float mElevationLowCoef;
    float mMaxVolumeStatsRayCastDistance;
    float mOpennessSmoothingTimeConst;
    float mRoomVolumeSmoothingTimeConst;
    float mWallSettingFastMovingSpeed;
    float mWallSettingSmoothingTimeMoving;
    float mWallSettingSmoothingTimeStop;
    unsigned char mCheckResolutionOverride;
    unsigned char mMaxVolumeStatsRayCastDistanceOverride;
    unsigned char mElevationCenterValueOverride;
    unsigned char mElevationHighCoefOverride;
    unsigned char mElevationLowCoefOverride;
    unsigned char mOpennessSmoothingTimeConstOverride;
    unsigned char mRoomVolumeSmoothingTimeConstOverride;
    unsigned char mAbsorptionSmoothingTimeConstOverride;
    unsigned char mWallSettingSmoothingTimeStopOverride;
    unsigned char mWallSettingSmoothingTimeMovingOverride;
    unsigned char mWallSettingFastMovingSpeedOverride;
};

}  // namespace game::sound
