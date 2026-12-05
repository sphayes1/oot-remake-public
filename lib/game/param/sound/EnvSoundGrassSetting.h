#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class EnvSoundGrassSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved0[56];
    pp::Curve mFoliageBunchIntervalCurve;
    pp::Curve mFoliageLeafIntervalCurve;
    float mBurningPlayContextSmoothingTime;
    float mBurningVolumeSmoothingTime;
    float mFoliageBreakSoundInterval;
    float mFoliageImpactAcceleration;
    float mFoliageImpactEnterSpeed;
    float mFoliageIntensityIn;
    float mFoliageIntensityOut;
    float mFoliageIntensitySpeed;
    float mGrassDensityMin;
    float mGrassSwingPlayCtxSmoothingTime;
    float mLargeBurningSoundForceMax;
    float mLargeBurningSoundForceMin;
    float mMaxExpanceDistance;
    float mMinExpanceDistance;
    float mOcclusionFilterMaxFar;
    float mOcclusionFilterMaxNear;
    float mOcclusionVolumeMinFar;
    float mOcclusionVolumeMinNear;
    float mOccpancyScoreWeight0;
    float mOccpancyScoreWeight1;
    float mOccpancyScoreWeight2;
    float mOccpancyScoreWeight3;
    float mOccpancyScoreWeight4;
    float mOccupancyAdjustCoef;
    float mOccupancySmoothingTime;
    unsigned char mGrassDensityMinOverride;
    unsigned char mBurningVolumeSmoothingTimeOverride;
    unsigned char mLargeBurningSoundForceMinOverride;
    unsigned char mLargeBurningSoundForceMaxOverride;
    unsigned char mBurningPlayContextSmoothingTimeOverride;
    unsigned char mOccupancySmoothingTimeOverride;
    unsigned char mOccupancyAdjustCoefOverride;
    unsigned char mMaxExpanceDistanceOverride;
    unsigned char mMinExpanceDistanceOverride;
    unsigned char mGrassSwingPlayCtxSmoothingTimeOverride;
    unsigned char mOccpancyScoreWeight0Override;
    unsigned char mOccpancyScoreWeight1Override;
    unsigned char mOccpancyScoreWeight2Override;
    unsigned char mOccpancyScoreWeight3Override;
    unsigned char mOccpancyScoreWeight4Override;
    unsigned char mOcclusionVolumeMinNearOverride;
    unsigned char mOcclusionFilterMaxNearOverride;
    unsigned char mOcclusionVolumeMinFarOverride;
    unsigned char mOcclusionFilterMaxFarOverride;
    unsigned char mFoliageIntensitySpeedOverride;
    unsigned char mFoliageIntensityInOverride;
    unsigned char mFoliageIntensityOutOverride;
    unsigned char mFoliageImpactAccelerationOverride;
    unsigned char mFoliageImpactEnterSpeedOverride;
    unsigned char mFoliageLeafIntervalCurveOverride;
    unsigned char mFoliageBunchIntervalCurveOverride;
    unsigned char mFoliageBreakSoundIntervalOverride;
};

}  // namespace game::sound
