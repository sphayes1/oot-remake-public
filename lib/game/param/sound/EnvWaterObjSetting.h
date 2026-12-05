#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class EnvWaterObjSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mFarDistance;
    float mWaterFlowPosSmoothingTime;
    float mWaterFlowScoreMultiplier;
    float mWaterSplashLifeTime;
    float mWaterSplashPosSmoothingTime;
    float mWaterSplashScoreLifeTimeCoef;
    float mWaterSplashScoreMultiplier;
    unsigned char mWaterFlowPosSmoothingTimeOverride;
    unsigned char mWaterFlowScoreMultiplierOverride;
    unsigned char mWaterSplashLifeTimeOverride;
    unsigned char mWaterSplashPosSmoothingTimeOverride;
    unsigned char mWaterSplashScoreMultiplierOverride;
    unsigned char mWaterSplashScoreLifeTimeCoefOverride;
    unsigned char mFarDistanceOverride;
};

}  // namespace game::sound
