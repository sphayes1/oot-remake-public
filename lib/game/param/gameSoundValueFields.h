#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class BGMGeneralParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getBattleStatusTotalMoveDistNormal();
    float& getBattleStatusPreventRestSec();
    float& getIndoorFilterVolume();
    float& getIndoorFilterFadeTime();
    float& getRestingFilterVolume();
    float& getRestingFilterStartFadeTime();
    float& getRestingFilterStopFadeTime();
    float& getFishingFilterVolume();
    float& getFishingFilterStartDelayTime();
    float& getFishingFilterStartFadeTime();
    float& getFishingFilterEndFadeTime();
};

class BaseNoiseControllerConfig {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getSmallCaveRadius();
    float& getLargeCaveRadius();
    float& getInForestExpanceMin();
    float& getInForestExpanceMax();
    float& getCaveRateMin();
    float& getSandStormRateMin();
    float& getSmallSandDustStormRateMin();
    float& getSkyRateMin();
    float& getUndergroundRateMin();
    float& getClimaticValueSmoothingTimeConst();
    float& getInDoorValueSmoothingTimeConst();
    float& getForestRateSmoothingTimeConst();
    float& getDustRateSmoothingTimeConst();
};

class BgmAreaInfo {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsUseDifferentBgm();
    sead::SafeString& getBgmName();
    sead::SafeString& getBgmNameAdult();
    sead::SafeString& getBgmNameChild();
};

class BgmVolumeControlParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsEnabled();
    bool& getIsUseActorPlayingPos();
    sead::SafeString& getUseSoundControlRailName();
    pp::Curve& getCurveValue();
};

class EnvSoundAnimalActivitySetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getAnimalActivityCoefNoRain();
    float& getAnimalActivityCoefRain();
    float& getAnimalActivityCoefThunderstorm();
    float& getAnimalActivityCoefSnow();
    float& getAnimalActivityCoefTempNormal();
    float& getAnimalActivityCoefTempLow();
    float& getAnimalActivityCoefTempHigh();
    float& getLowTemperetureThreshold();
    float& getHighTemperetureThreshold();
    float& getAnimalActivityIncMoveTime();
    float& getAnimalActivityDecMoveTime();
    float& getInBattleDuckingVolume();
    float& getInBattleDuckingFadeOutTime();
    float& getInBattleDuckingFadeInTime();
};

class EnvSoundBushSetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getMaxDistance();
    float& getMaxExpanceDistance();
    float& getMinExpanceDistance();
    float& getOccupancySmoothingTime();
    float& getOccupancyAdjustCoef();
    float& getPlayContextSmoothingTime();
};

class EnvSoundFoliageContactSetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getIntensitySpeed();
    float& getIntensityIn();
    float& getIntensityOut();
    float& getImpactEnterSpeed();
    int& getLeafLimitNum();
    int& getBunchLimitNum();
    pp::Curve& getLeafIntervalCurve();
    pp::Curve& getBunchIntervalCurve();
    float& getFoliageBreakSoundInterval();
    float& getIntensitySpeedOther();
    int& getBunchLimitNumOther();
    float& getBunchIntervalOther();
};

class EnvSoundForestInsectSetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getMinForestDensityForInsect();
    float& getEcosysEnvSoundChangeFixTime();
    int& getInsectAttnValue();
    float& getInsectLkfs();
};

class EnvSoundGrassSetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getGrassDensityMin();
    float& getBurningVolumeSmoothingTime();
    float& getLargeBurningSoundForceMin();
    float& getLargeBurningSoundForceMax();
    float& getBurningPlayContextSmoothingTime();
    float& getOccupancySmoothingTime();
    float& getOccupancyAdjustCoef();
    float& getMaxExpanceDistance();
    float& getMinExpanceDistance();
    float& getGrassSwingPlayCtxSmoothingTime();
    float& getOccpancyScoreWeight0();
    float& getOccpancyScoreWeight1();
    float& getOccpancyScoreWeight2();
    float& getOccpancyScoreWeight3();
    float& getOccpancyScoreWeight4();
    float& getOcclusionVolumeMinNear();
    float& getOcclusionFilterMaxNear();
    float& getOcclusionVolumeMinFar();
    float& getOcclusionFilterMaxFar();
    float& getFoliageIntensitySpeed();
    float& getFoliageIntensityIn();
    float& getFoliageIntensityOut();
    float& getFoliageImpactAcceleration();
    float& getFoliageImpactEnterSpeed();
    pp::Curve& getFoliageLeafIntervalCurve();
    pp::Curve& getFoliageBunchIntervalCurve();
    float& getFoliageBreakSoundInterval();
};

class EnvSoundShadeInsectSetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getStopDistanceMin();
    float& getStopDistanceMax();
    float& getStartDistanceMin();
    float& getStartDistanceMax();
    float& getLifeTimeMin();
    float& getLifeTimeMax();
    float& getStartDelayMin();
    float& getStartDelayMax();
    float& getRestProbability();
};

class EnvSoundTreeSetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getNearDistance();
    float& getFarDistance();
    float& getMaxExpanceDistance();
    float& getMinExpanceDistance();
    float& getOccupancySmoothingTime();
    float& getOccupancyAdjustCoef();
    float& getLeafHightRate();
    float& getPlayContextSmoothingTime();
    pp::Curve& getWindMinCurve();
};

class EnvWaterObjSetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getWaterFlowPosSmoothingTime();
    float& getWaterFlowScoreMultiplier();
    float& getWaterSplashLifeTime();
    float& getWaterSplashPosSmoothingTime();
    float& getWaterSplashScoreMultiplier();
    float& getWaterSplashScoreLifeTimeCoef();
    float& getFarDistance();
};

class GroundMissingValueCheckerSetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    int& getAngleDivNum();
    float& getCircleRadius();
    float& getDownwardRaycastLength();
    float& getDownwardRaycastLengthMergin();
    float& getSmoothingTimeConst();
};

class ReverbEnvCheckerSetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    int& getCheckResolution();
    float& getMaxVolumeStatsRayCastDistance();
    float& getElevationCenterValue();
    float& getElevationHighCoef();
    float& getElevationLowCoef();
    float& getOpennessSmoothingTimeConst();
    float& getRoomVolumeSmoothingTimeConst();
    float& getAbsorptionSmoothingTimeConst();
    float& getWallSettingSmoothingTimeStop();
    float& getWallSettingSmoothingTimeMoving();
    float& getWallSettingFastMovingSpeed();
};

class RoomReverbControllerSetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getMaxDecayTime();
    float& getEarlyHoldDistance();
    float& getEarlyDiffusionAttenuation();
    float& getEarlyExcessAttenuation();
    float& getEarlyHfExcessAttenuation();
    float& getClosureFusedWallDistanceMinE();
    float& getClosureFusedWallDistanceMinW();
    float& getClosureFusedWallDistanceMinS();
    float& getClosureFusedWallDistanceMinN();
    float& getClosureFusedGainUp();
    float& getUndergroundFusedGainUp();
    float& getEarlyReflectionWallDistanceMin();
    float& getEarlyReflectionsPreDelayDiffMin();
    float& getEarlyReflectionDistanceAddMax();
    float& getFusedReverbWallDistanceMin();
};

class RoomReverbWallSetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getDistance();
    float& getDensity();
    float& getAbsorptionLow();
    float& getAbsorptionHigh();
};

class SightlyValueCheckerSetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    int& getAngleDivNum();
    float& getCircleRadius();
    float& getDownwardRaycastLength();
    float& getZeroValueElevation();
    float& getFullValueElevation();
    float& getMaxValueElevation();
    float& getSkyRateCoef();
    float& getEnforceCoef();
    float& getAngleConsecutiveScoreMul();
    float& getAngleConsecutiveScoreMax();
    float& getSmoothingTimeConst();
};

}  // namespace game::sound
