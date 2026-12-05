#include "game/param/gameSoundValueFields.h"
#include "pp/ppValueFields.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::sound {

namespace [[gnu::visibility("hidden")]] BGMGeneralParamKeys {
inline constexpr char kBattleStatusTotalMoveDistNormal[] = "BattleStatusTotalMoveDistNormal";
inline constexpr char kBattleStatusPreventRestSec[] = "BattleStatusPreventRestSec";
inline constexpr char kIndoorFilterVolume[] = "IndoorFilterVolume";
inline constexpr char kIndoorFilterFadeTime[] = "IndoorFilterFadeTime";
inline constexpr char kRestingFilterVolume[] = "RestingFilterVolume";
inline constexpr char kRestingFilterStartFadeTime[] = "RestingFilterStartFadeTime";
inline constexpr char kRestingFilterStopFadeTime[] = "RestingFilterStopFadeTime";
inline constexpr char kFishingFilterVolume[] = "FishingFilterVolume";
inline constexpr char kFishingFilterStartDelayTime[] = "FishingFilterStartDelayTime";
inline constexpr char kFishingFilterStartFadeTime[] = "FishingFilterStartFadeTime";
inline constexpr char kFishingFilterEndFadeTime[] = "FishingFilterEndFadeTime";
}  // namespace BGMGeneralParamKeys

pp::VisitResult BGMGeneralParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = BGMGeneralParam;
    namespace keys = BGMGeneralParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getBattleStatusTotalMoveDistNormal>{keys::kBattleStatusTotalMoveDistNormal},
        pp::ValueField<&Self::getBattleStatusPreventRestSec>{keys::kBattleStatusPreventRestSec},
        pp::ValueField<&Self::getIndoorFilterVolume>{keys::kIndoorFilterVolume},
        pp::ValueField<&Self::getIndoorFilterFadeTime>{keys::kIndoorFilterFadeTime},
        pp::ValueField<&Self::getRestingFilterVolume>{keys::kRestingFilterVolume},
        pp::ValueField<&Self::getRestingFilterStartFadeTime>{keys::kRestingFilterStartFadeTime},
        pp::ValueField<&Self::getRestingFilterStopFadeTime>{keys::kRestingFilterStopFadeTime},
        pp::ValueField<&Self::getFishingFilterVolume>{keys::kFishingFilterVolume},
        pp::ValueField<&Self::getFishingFilterStartDelayTime>{keys::kFishingFilterStartDelayTime},
        pp::ValueField<&Self::getFishingFilterStartFadeTime>{keys::kFishingFilterStartFadeTime},
        pp::ValueField<&Self::getFishingFilterEndFadeTime>{keys::kFishingFilterEndFadeTime});
}

namespace [[gnu::visibility("hidden")]] BaseNoiseControllerConfigKeys {
inline constexpr char kSmallCaveRadius[] = "SmallCaveRadius";
inline constexpr char kLargeCaveRadius[] = "LargeCaveRadius";
inline constexpr char kInForestExpanceMin[] = "InForestExpanceMin";
inline constexpr char kInForestExpanceMax[] = "InForestExpanceMax";
inline constexpr char kCaveRateMin[] = "CaveRateMin";
inline constexpr char kSandStormRateMin[] = "SandStormRateMin";
inline constexpr char kSmallSandDustStormRateMin[] = "SmallSandDustStormRateMin";
inline constexpr char kSkyRateMin[] = "SkyRateMin";
inline constexpr char kUndergroundRateMin[] = "UndergroundRateMin";
inline constexpr char kClimaticValueSmoothingTimeConst[] = "ClimaticValueSmoothingTimeConst";
inline constexpr char kInDoorValueSmoothingTimeConst[] = "InDoorValueSmoothingTimeConst";
inline constexpr char kForestRateSmoothingTimeConst[] = "ForestRateSmoothingTimeConst";
inline constexpr char kDustRateSmoothingTimeConst[] = "DustRateSmoothingTimeConst";
}  // namespace BaseNoiseControllerConfigKeys

pp::VisitResult BaseNoiseControllerConfig::visitValues(pp::ValueVisitor& visitor) {
    using Self = BaseNoiseControllerConfig;
    namespace keys = BaseNoiseControllerConfigKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getSmallCaveRadius>{keys::kSmallCaveRadius},
        pp::ValueField<&Self::getLargeCaveRadius>{keys::kLargeCaveRadius},
        pp::ValueField<&Self::getInForestExpanceMin>{keys::kInForestExpanceMin},
        pp::ValueField<&Self::getInForestExpanceMax>{keys::kInForestExpanceMax},
        pp::ValueField<&Self::getCaveRateMin>{keys::kCaveRateMin},
        pp::ValueField<&Self::getSandStormRateMin>{keys::kSandStormRateMin},
        pp::ValueField<&Self::getSmallSandDustStormRateMin>{keys::kSmallSandDustStormRateMin},
        pp::ValueField<&Self::getSkyRateMin>{keys::kSkyRateMin},
        pp::ValueField<&Self::getUndergroundRateMin>{keys::kUndergroundRateMin},
        pp::ValueField<&Self::getClimaticValueSmoothingTimeConst>{keys::kClimaticValueSmoothingTimeConst},
        pp::ValueField<&Self::getInDoorValueSmoothingTimeConst>{keys::kInDoorValueSmoothingTimeConst},
        pp::ValueField<&Self::getForestRateSmoothingTimeConst>{keys::kForestRateSmoothingTimeConst},
        pp::ValueField<&Self::getDustRateSmoothingTimeConst>{keys::kDustRateSmoothingTimeConst});
}

namespace [[gnu::visibility("hidden")]] BgmAreaInfoKeys {
inline constexpr char kIsUseDifferentBgm[] = "IsUseDifferentBgm";
inline constexpr char kBgmName[] = "BgmName";
inline constexpr char kBgmNameAdult[] = "BgmNameAdult";
inline constexpr char kBgmNameChild[] = "BgmNameChild";
}  // namespace BgmAreaInfoKeys

pp::VisitResult BgmAreaInfo::visitValues(pp::ValueVisitor& visitor) {
    using Self = BgmAreaInfo;
    namespace keys = BgmAreaInfoKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsUseDifferentBgm>{keys::kIsUseDifferentBgm},
        pp::ValueField<&Self::getBgmName>{keys::kBgmName},
        pp::ValueField<&Self::getBgmNameAdult>{keys::kBgmNameAdult},
        pp::ValueField<&Self::getBgmNameChild>{keys::kBgmNameChild});
}

namespace [[gnu::visibility("hidden")]] BgmVolumeControlParamKeys {
inline constexpr char kIsEnabled[] = "IsEnabled";
inline constexpr char kIsUseActorPlayingPos[] = "IsUseActorPlayingPos";
inline constexpr char kUseSoundControlRailName[] = "UseSoundControlRailName";
inline constexpr char kCurveValue[] = "CurveValue";
}  // namespace BgmVolumeControlParamKeys

pp::VisitResult BgmVolumeControlParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = BgmVolumeControlParam;
    namespace keys = BgmVolumeControlParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsEnabled>{keys::kIsEnabled},
        pp::ValueField<&Self::getIsUseActorPlayingPos>{keys::kIsUseActorPlayingPos},
        pp::ValueField<&Self::getUseSoundControlRailName>{keys::kUseSoundControlRailName},
        pp::ValueField<&Self::getCurveValue>{keys::kCurveValue});
}

namespace [[gnu::visibility("hidden")]] EnvSoundAnimalActivitySettingKeys {
inline constexpr char kAnimalActivityCoefNoRain[] = "AnimalActivityCoef_NoRain";
inline constexpr char kAnimalActivityCoefRain[] = "AnimalActivityCoef_Rain";
inline constexpr char kAnimalActivityCoefThunderstorm[] = "AnimalActivityCoef_Thunderstorm";
inline constexpr char kAnimalActivityCoefSnow[] = "AnimalActivityCoef_Snow";
inline constexpr char kAnimalActivityCoefTempNormal[] = "AnimalActivityCoef_TempNormal";
inline constexpr char kAnimalActivityCoefTempLow[] = "AnimalActivityCoef_TempLow";
inline constexpr char kAnimalActivityCoefTempHigh[] = "AnimalActivityCoef_TempHigh";
inline constexpr char kLowTemperetureThreshold[] = "LowTemperetureThreshold";
inline constexpr char kHighTemperetureThreshold[] = "HighTemperetureThreshold";
inline constexpr char kAnimalActivityIncMoveTime[] = "AnimalActivityIncMoveTime";
inline constexpr char kAnimalActivityDecMoveTime[] = "AnimalActivityDecMoveTime";
inline constexpr char kInBattleDuckingVolume[] = "InBattleDuckingVolume";
inline constexpr char kInBattleDuckingFadeOutTime[] = "InBattleDuckingFadeOutTime";
inline constexpr char kInBattleDuckingFadeInTime[] = "InBattleDuckingFadeInTime";
}  // namespace EnvSoundAnimalActivitySettingKeys

pp::VisitResult EnvSoundAnimalActivitySetting::visitValues(pp::ValueVisitor& visitor) {
    using Self = EnvSoundAnimalActivitySetting;
    namespace keys = EnvSoundAnimalActivitySettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getAnimalActivityCoefNoRain>{keys::kAnimalActivityCoefNoRain},
        pp::ValueField<&Self::getAnimalActivityCoefRain>{keys::kAnimalActivityCoefRain},
        pp::ValueField<&Self::getAnimalActivityCoefThunderstorm>{keys::kAnimalActivityCoefThunderstorm},
        pp::ValueField<&Self::getAnimalActivityCoefSnow>{keys::kAnimalActivityCoefSnow},
        pp::ValueField<&Self::getAnimalActivityCoefTempNormal>{keys::kAnimalActivityCoefTempNormal},
        pp::ValueField<&Self::getAnimalActivityCoefTempLow>{keys::kAnimalActivityCoefTempLow},
        pp::ValueField<&Self::getAnimalActivityCoefTempHigh>{keys::kAnimalActivityCoefTempHigh},
        pp::ValueField<&Self::getLowTemperetureThreshold>{keys::kLowTemperetureThreshold},
        pp::ValueField<&Self::getHighTemperetureThreshold>{keys::kHighTemperetureThreshold},
        pp::ValueField<&Self::getAnimalActivityIncMoveTime>{keys::kAnimalActivityIncMoveTime},
        pp::ValueField<&Self::getAnimalActivityDecMoveTime>{keys::kAnimalActivityDecMoveTime},
        pp::ValueField<&Self::getInBattleDuckingVolume>{keys::kInBattleDuckingVolume},
        pp::ValueField<&Self::getInBattleDuckingFadeOutTime>{keys::kInBattleDuckingFadeOutTime},
        pp::ValueField<&Self::getInBattleDuckingFadeInTime>{keys::kInBattleDuckingFadeInTime});
}

namespace [[gnu::visibility("hidden")]] EnvSoundBushSettingKeys {
inline constexpr char kMaxDistance[] = "MaxDistance";
inline constexpr char kMaxExpanceDistance[] = "MaxExpanceDistance";
inline constexpr char kMinExpanceDistance[] = "MinExpanceDistance";
inline constexpr char kOccupancySmoothingTime[] = "OccupancySmoothingTime";
inline constexpr char kOccupancyAdjustCoef[] = "OccupancyAdjustCoef";
inline constexpr char kPlayContextSmoothingTime[] = "PlayContextSmoothingTime";
}  // namespace EnvSoundBushSettingKeys

pp::VisitResult EnvSoundBushSetting::visitValues(pp::ValueVisitor& visitor) {
    using Self = EnvSoundBushSetting;
    namespace keys = EnvSoundBushSettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getMaxDistance>{keys::kMaxDistance},
        pp::ValueField<&Self::getMaxExpanceDistance>{keys::kMaxExpanceDistance},
        pp::ValueField<&Self::getMinExpanceDistance>{keys::kMinExpanceDistance},
        pp::ValueField<&Self::getOccupancySmoothingTime>{keys::kOccupancySmoothingTime},
        pp::ValueField<&Self::getOccupancyAdjustCoef>{keys::kOccupancyAdjustCoef},
        pp::ValueField<&Self::getPlayContextSmoothingTime>{keys::kPlayContextSmoothingTime});
}

namespace [[gnu::visibility("hidden")]] EnvSoundFoliageContactSettingKeys {
inline constexpr char kIntensitySpeed[] = "IntensitySpeed";
inline constexpr char kIntensityIn[] = "IntensityIn";
inline constexpr char kIntensityOut[] = "IntensityOut";
inline constexpr char kImpactEnterSpeed[] = "ImpactEnterSpeed";
inline constexpr char kLeafLimitNum[] = "LeafLimitNum";
inline constexpr char kBunchLimitNum[] = "BunchLimitNum";
inline constexpr char kLeafIntervalCurve[] = "LeafIntervalCurve";
inline constexpr char kBunchIntervalCurve[] = "BunchIntervalCurve";
inline constexpr char kFoliageBreakSoundInterval[] = "FoliageBreakSoundInterval";
inline constexpr char kIntensitySpeedOther[] = "IntensitySpeedOther";
inline constexpr char kBunchLimitNumOther[] = "BunchLimitNumOther";
inline constexpr char kBunchIntervalOther[] = "BunchIntervalOther";
}  // namespace EnvSoundFoliageContactSettingKeys

pp::VisitResult EnvSoundFoliageContactSetting::visitValues(pp::ValueVisitor& visitor) {
    using Self = EnvSoundFoliageContactSetting;
    namespace keys = EnvSoundFoliageContactSettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIntensitySpeed>{keys::kIntensitySpeed},
        pp::ValueField<&Self::getIntensityIn>{keys::kIntensityIn},
        pp::ValueField<&Self::getIntensityOut>{keys::kIntensityOut},
        pp::ValueField<&Self::getImpactEnterSpeed>{keys::kImpactEnterSpeed},
        pp::ValueField<&Self::getLeafLimitNum>{keys::kLeafLimitNum},
        pp::ValueField<&Self::getBunchLimitNum>{keys::kBunchLimitNum},
        pp::ValueField<&Self::getLeafIntervalCurve>{keys::kLeafIntervalCurve},
        pp::ValueField<&Self::getBunchIntervalCurve>{keys::kBunchIntervalCurve},
        pp::ValueField<&Self::getFoliageBreakSoundInterval>{keys::kFoliageBreakSoundInterval},
        pp::ValueField<&Self::getIntensitySpeedOther>{keys::kIntensitySpeedOther},
        pp::ValueField<&Self::getBunchLimitNumOther>{keys::kBunchLimitNumOther},
        pp::ValueField<&Self::getBunchIntervalOther>{keys::kBunchIntervalOther});
}

namespace [[gnu::visibility("hidden")]] EnvSoundForestInsectSettingKeys {
inline constexpr char kMinForestDensityForInsect[] = "MinForestDensityForInsect";
inline constexpr char kEcosysEnvSoundChangeFixTime[] = "EcosysEnvSoundChangeFixTime";
inline constexpr char kInsectAttnValue[] = "InsectAttnValue";
inline constexpr char kInsectLkfs[] = "InsectLkfs";
}  // namespace EnvSoundForestInsectSettingKeys

pp::VisitResult EnvSoundForestInsectSetting::visitValues(pp::ValueVisitor& visitor) {
    using Self = EnvSoundForestInsectSetting;
    namespace keys = EnvSoundForestInsectSettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getMinForestDensityForInsect>{keys::kMinForestDensityForInsect},
        pp::ValueField<&Self::getEcosysEnvSoundChangeFixTime>{keys::kEcosysEnvSoundChangeFixTime},
        pp::ValueField<&Self::getInsectAttnValue>{keys::kInsectAttnValue},
        pp::ValueField<&Self::getInsectLkfs>{keys::kInsectLkfs});
}

namespace [[gnu::visibility("hidden")]] EnvSoundGrassSettingKeys {
inline constexpr char kGrassDensityMin[] = "GrassDensityMin";
inline constexpr char kBurningVolumeSmoothingTime[] = "BurningVolumeSmoothingTime";
inline constexpr char kLargeBurningSoundForceMin[] = "LargeBurningSoundForceMin";
inline constexpr char kLargeBurningSoundForceMax[] = "LargeBurningSoundForceMax";
inline constexpr char kBurningPlayContextSmoothingTime[] = "BurningPlayContextSmoothingTime";
inline constexpr char kOccupancySmoothingTime[] = "OccupancySmoothingTime";
inline constexpr char kOccupancyAdjustCoef[] = "OccupancyAdjustCoef";
inline constexpr char kMaxExpanceDistance[] = "MaxExpanceDistance";
inline constexpr char kMinExpanceDistance[] = "MinExpanceDistance";
inline constexpr char kGrassSwingPlayCtxSmoothingTime[] = "GrassSwingPlayCtxSmoothingTime";
inline constexpr char kOccpancyScoreWeight0[] = "OccpancyScoreWeight0";
inline constexpr char kOccpancyScoreWeight1[] = "OccpancyScoreWeight1";
inline constexpr char kOccpancyScoreWeight2[] = "OccpancyScoreWeight2";
inline constexpr char kOccpancyScoreWeight3[] = "OccpancyScoreWeight3";
inline constexpr char kOccpancyScoreWeight4[] = "OccpancyScoreWeight4";
inline constexpr char kOcclusionVolumeMinNear[] = "OcclusionVolumeMinNear";
inline constexpr char kOcclusionFilterMaxNear[] = "OcclusionFilterMaxNear";
inline constexpr char kOcclusionVolumeMinFar[] = "OcclusionVolumeMinFar";
inline constexpr char kOcclusionFilterMaxFar[] = "OcclusionFilterMaxFar";
inline constexpr char kFoliageIntensitySpeed[] = "FoliageIntensitySpeed";
inline constexpr char kFoliageIntensityIn[] = "FoliageIntensityIn";
inline constexpr char kFoliageIntensityOut[] = "FoliageIntensityOut";
inline constexpr char kFoliageImpactAcceleration[] = "FoliageImpactAcceleration";
inline constexpr char kFoliageImpactEnterSpeed[] = "FoliageImpactEnterSpeed";
inline constexpr char kFoliageLeafIntervalCurve[] = "FoliageLeafIntervalCurve";
inline constexpr char kFoliageBunchIntervalCurve[] = "FoliageBunchIntervalCurve";
inline constexpr char kFoliageBreakSoundInterval[] = "FoliageBreakSoundInterval";
}  // namespace EnvSoundGrassSettingKeys

pp::VisitResult EnvSoundGrassSetting::visitValues(pp::ValueVisitor& visitor) {
    using Self = EnvSoundGrassSetting;
    namespace keys = EnvSoundGrassSettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getGrassDensityMin>{keys::kGrassDensityMin},
        pp::ValueField<&Self::getBurningVolumeSmoothingTime>{keys::kBurningVolumeSmoothingTime},
        pp::ValueField<&Self::getLargeBurningSoundForceMin>{keys::kLargeBurningSoundForceMin},
        pp::ValueField<&Self::getLargeBurningSoundForceMax>{keys::kLargeBurningSoundForceMax},
        pp::ValueField<&Self::getBurningPlayContextSmoothingTime>{keys::kBurningPlayContextSmoothingTime},
        pp::ValueField<&Self::getOccupancySmoothingTime>{keys::kOccupancySmoothingTime},
        pp::ValueField<&Self::getOccupancyAdjustCoef>{keys::kOccupancyAdjustCoef},
        pp::ValueField<&Self::getMaxExpanceDistance>{keys::kMaxExpanceDistance},
        pp::ValueField<&Self::getMinExpanceDistance>{keys::kMinExpanceDistance},
        pp::ValueField<&Self::getGrassSwingPlayCtxSmoothingTime>{keys::kGrassSwingPlayCtxSmoothingTime},
        pp::ValueField<&Self::getOccpancyScoreWeight0>{keys::kOccpancyScoreWeight0},
        pp::ValueField<&Self::getOccpancyScoreWeight1>{keys::kOccpancyScoreWeight1},
        pp::ValueField<&Self::getOccpancyScoreWeight2>{keys::kOccpancyScoreWeight2},
        pp::ValueField<&Self::getOccpancyScoreWeight3>{keys::kOccpancyScoreWeight3},
        pp::ValueField<&Self::getOccpancyScoreWeight4>{keys::kOccpancyScoreWeight4},
        pp::ValueField<&Self::getOcclusionVolumeMinNear>{keys::kOcclusionVolumeMinNear},
        pp::ValueField<&Self::getOcclusionFilterMaxNear>{keys::kOcclusionFilterMaxNear},
        pp::ValueField<&Self::getOcclusionVolumeMinFar>{keys::kOcclusionVolumeMinFar},
        pp::ValueField<&Self::getOcclusionFilterMaxFar>{keys::kOcclusionFilterMaxFar},
        pp::ValueField<&Self::getFoliageIntensitySpeed>{keys::kFoliageIntensitySpeed},
        pp::ValueField<&Self::getFoliageIntensityIn>{keys::kFoliageIntensityIn},
        pp::ValueField<&Self::getFoliageIntensityOut>{keys::kFoliageIntensityOut},
        pp::ValueField<&Self::getFoliageImpactAcceleration>{keys::kFoliageImpactAcceleration},
        pp::ValueField<&Self::getFoliageImpactEnterSpeed>{keys::kFoliageImpactEnterSpeed},
        pp::ValueField<&Self::getFoliageLeafIntervalCurve>{keys::kFoliageLeafIntervalCurve},
        pp::ValueField<&Self::getFoliageBunchIntervalCurve>{keys::kFoliageBunchIntervalCurve},
        pp::ValueField<&Self::getFoliageBreakSoundInterval>{keys::kFoliageBreakSoundInterval});
}

namespace [[gnu::visibility("hidden")]] EnvSoundShadeInsectSettingKeys {
inline constexpr char kStopDistanceMin[] = "StopDistanceMin";
inline constexpr char kStopDistanceMax[] = "StopDistanceMax";
inline constexpr char kStartDistanceMin[] = "StartDistanceMin";
inline constexpr char kStartDistanceMax[] = "StartDistanceMax";
inline constexpr char kLifeTimeMin[] = "LifeTimeMin";
inline constexpr char kLifeTimeMax[] = "LifeTimeMax";
inline constexpr char kStartDelayMin[] = "StartDelayMin";
inline constexpr char kStartDelayMax[] = "StartDelayMax";
inline constexpr char kRestProbability[] = "RestProbability";
}  // namespace EnvSoundShadeInsectSettingKeys

pp::VisitResult EnvSoundShadeInsectSetting::visitValues(pp::ValueVisitor& visitor) {
    using Self = EnvSoundShadeInsectSetting;
    namespace keys = EnvSoundShadeInsectSettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getStopDistanceMin>{keys::kStopDistanceMin},
        pp::ValueField<&Self::getStopDistanceMax>{keys::kStopDistanceMax},
        pp::ValueField<&Self::getStartDistanceMin>{keys::kStartDistanceMin},
        pp::ValueField<&Self::getStartDistanceMax>{keys::kStartDistanceMax},
        pp::ValueField<&Self::getLifeTimeMin>{keys::kLifeTimeMin},
        pp::ValueField<&Self::getLifeTimeMax>{keys::kLifeTimeMax},
        pp::ValueField<&Self::getStartDelayMin>{keys::kStartDelayMin},
        pp::ValueField<&Self::getStartDelayMax>{keys::kStartDelayMax},
        pp::ValueField<&Self::getRestProbability>{keys::kRestProbability});
}

namespace [[gnu::visibility("hidden")]] EnvSoundTreeSettingKeys {
inline constexpr char kNearDistance[] = "NearDistance";
inline constexpr char kFarDistance[] = "FarDistance";
inline constexpr char kMaxExpanceDistance[] = "MaxExpanceDistance";
inline constexpr char kMinExpanceDistance[] = "MinExpanceDistance";
inline constexpr char kOccupancySmoothingTime[] = "OccupancySmoothingTime";
inline constexpr char kOccupancyAdjustCoef[] = "OccupancyAdjustCoef";
inline constexpr char kLeafHightRate[] = "LeafHightRate";
inline constexpr char kPlayContextSmoothingTime[] = "PlayContextSmoothingTime";
inline constexpr char kWindMinCurve[] = "WindMinCurve";
}  // namespace EnvSoundTreeSettingKeys

pp::VisitResult EnvSoundTreeSetting::visitValues(pp::ValueVisitor& visitor) {
    using Self = EnvSoundTreeSetting;
    namespace keys = EnvSoundTreeSettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getNearDistance>{keys::kNearDistance},
        pp::ValueField<&Self::getFarDistance>{keys::kFarDistance},
        pp::ValueField<&Self::getMaxExpanceDistance>{keys::kMaxExpanceDistance},
        pp::ValueField<&Self::getMinExpanceDistance>{keys::kMinExpanceDistance},
        pp::ValueField<&Self::getOccupancySmoothingTime>{keys::kOccupancySmoothingTime},
        pp::ValueField<&Self::getOccupancyAdjustCoef>{keys::kOccupancyAdjustCoef},
        pp::ValueField<&Self::getLeafHightRate>{keys::kLeafHightRate},
        pp::ValueField<&Self::getPlayContextSmoothingTime>{keys::kPlayContextSmoothingTime},
        pp::ValueField<&Self::getWindMinCurve>{keys::kWindMinCurve});
}

namespace [[gnu::visibility("hidden")]] EnvWaterObjSettingKeys {
inline constexpr char kWaterFlowPosSmoothingTime[] = "WaterFlowPosSmoothingTime";
inline constexpr char kWaterFlowScoreMultiplier[] = "WaterFlowScoreMultiplier";
inline constexpr char kWaterSplashLifeTime[] = "WaterSplashLifeTime";
inline constexpr char kWaterSplashPosSmoothingTime[] = "WaterSplashPosSmoothingTime";
inline constexpr char kWaterSplashScoreMultiplier[] = "WaterSplashScoreMultiplier";
inline constexpr char kWaterSplashScoreLifeTimeCoef[] = "WaterSplashScoreLifeTimeCoef";
inline constexpr char kFarDistance[] = "FarDistance";
}  // namespace EnvWaterObjSettingKeys

pp::VisitResult EnvWaterObjSetting::visitValues(pp::ValueVisitor& visitor) {
    using Self = EnvWaterObjSetting;
    namespace keys = EnvWaterObjSettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getWaterFlowPosSmoothingTime>{keys::kWaterFlowPosSmoothingTime},
        pp::ValueField<&Self::getWaterFlowScoreMultiplier>{keys::kWaterFlowScoreMultiplier},
        pp::ValueField<&Self::getWaterSplashLifeTime>{keys::kWaterSplashLifeTime},
        pp::ValueField<&Self::getWaterSplashPosSmoothingTime>{keys::kWaterSplashPosSmoothingTime},
        pp::ValueField<&Self::getWaterSplashScoreMultiplier>{keys::kWaterSplashScoreMultiplier},
        pp::ValueField<&Self::getWaterSplashScoreLifeTimeCoef>{keys::kWaterSplashScoreLifeTimeCoef},
        pp::ValueField<&Self::getFarDistance>{keys::kFarDistance});
}

namespace [[gnu::visibility("hidden")]] GroundMissingValueCheckerSettingKeys {
inline constexpr char kAngleDivNum[] = "AngleDivNum";
inline constexpr char kCircleRadius[] = "CircleRadius";
inline constexpr char kDownwardRaycastLength[] = "DownwardRaycastLength";
inline constexpr char kDownwardRaycastLengthMergin[] = "DownwardRaycastLengthMergin";
inline constexpr char kSmoothingTimeConst[] = "SmoothingTimeConst";
}  // namespace GroundMissingValueCheckerSettingKeys

pp::VisitResult GroundMissingValueCheckerSetting::visitValues(pp::ValueVisitor& visitor) {
    using Self = GroundMissingValueCheckerSetting;
    namespace keys = GroundMissingValueCheckerSettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getAngleDivNum>{keys::kAngleDivNum},
        pp::ValueField<&Self::getCircleRadius>{keys::kCircleRadius},
        pp::ValueField<&Self::getDownwardRaycastLength>{keys::kDownwardRaycastLength},
        pp::ValueField<&Self::getDownwardRaycastLengthMergin>{keys::kDownwardRaycastLengthMergin},
        pp::ValueField<&Self::getSmoothingTimeConst>{keys::kSmoothingTimeConst});
}

namespace [[gnu::visibility("hidden")]] ReverbEnvCheckerSettingKeys {
inline constexpr char kCheckResolution[] = "CheckResolution";
inline constexpr char kMaxVolumeStatsRayCastDistance[] = "MaxVolumeStatsRayCastDistance";
inline constexpr char kElevationCenterValue[] = "ElevationCenterValue";
inline constexpr char kElevationHighCoef[] = "ElevationHighCoef";
inline constexpr char kElevationLowCoef[] = "ElevationLowCoef";
inline constexpr char kOpennessSmoothingTimeConst[] = "OpennessSmoothingTimeConst";
inline constexpr char kRoomVolumeSmoothingTimeConst[] = "RoomVolumeSmoothingTimeConst";
inline constexpr char kAbsorptionSmoothingTimeConst[] = "AbsorptionSmoothingTimeConst";
inline constexpr char kWallSettingSmoothingTimeStop[] = "WallSettingSmoothingTimeStop";
inline constexpr char kWallSettingSmoothingTimeMoving[] = "WallSettingSmoothingTimeMoving";
inline constexpr char kWallSettingFastMovingSpeed[] = "WallSettingFastMovingSpeed";
}  // namespace ReverbEnvCheckerSettingKeys

pp::VisitResult ReverbEnvCheckerSetting::visitValues(pp::ValueVisitor& visitor) {
    using Self = ReverbEnvCheckerSetting;
    namespace keys = ReverbEnvCheckerSettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getCheckResolution>{keys::kCheckResolution},
        pp::ValueField<&Self::getMaxVolumeStatsRayCastDistance>{keys::kMaxVolumeStatsRayCastDistance},
        pp::ValueField<&Self::getElevationCenterValue>{keys::kElevationCenterValue},
        pp::ValueField<&Self::getElevationHighCoef>{keys::kElevationHighCoef},
        pp::ValueField<&Self::getElevationLowCoef>{keys::kElevationLowCoef},
        pp::ValueField<&Self::getOpennessSmoothingTimeConst>{keys::kOpennessSmoothingTimeConst},
        pp::ValueField<&Self::getRoomVolumeSmoothingTimeConst>{keys::kRoomVolumeSmoothingTimeConst},
        pp::ValueField<&Self::getAbsorptionSmoothingTimeConst>{keys::kAbsorptionSmoothingTimeConst},
        pp::ValueField<&Self::getWallSettingSmoothingTimeStop>{keys::kWallSettingSmoothingTimeStop},
        pp::ValueField<&Self::getWallSettingSmoothingTimeMoving>{keys::kWallSettingSmoothingTimeMoving},
        pp::ValueField<&Self::getWallSettingFastMovingSpeed>{keys::kWallSettingFastMovingSpeed});
}

namespace [[gnu::visibility("hidden")]] RoomReverbControllerSettingKeys {
inline constexpr char kMaxDecayTime[] = "MaxDecayTime";
inline constexpr char kEarlyHoldDistance[] = "EarlyHoldDistance";
inline constexpr char kEarlyDiffusionAttenuation[] = "EarlyDiffusionAttenuation";
inline constexpr char kEarlyExcessAttenuation[] = "EarlyExcessAttenuation";
inline constexpr char kEarlyHfExcessAttenuation[] = "EarlyHfExcessAttenuation";
inline constexpr char kClosureFusedWallDistanceMinE[] = "ClosureFusedWallDistanceMinE";
inline constexpr char kClosureFusedWallDistanceMinW[] = "ClosureFusedWallDistanceMinW";
inline constexpr char kClosureFusedWallDistanceMinS[] = "ClosureFusedWallDistanceMinS";
inline constexpr char kClosureFusedWallDistanceMinN[] = "ClosureFusedWallDistanceMinN";
inline constexpr char kClosureFusedGainUp[] = "ClosureFusedGainUp";
inline constexpr char kUndergroundFusedGainUp[] = "UndergroundFusedGainUp";
inline constexpr char kEarlyReflectionWallDistanceMin[] = "EarlyReflectionWallDistanceMin";
inline constexpr char kEarlyReflectionsPreDelayDiffMin[] = "EarlyReflectionsPreDelayDiffMin";
inline constexpr char kEarlyReflectionDistanceAddMax[] = "EarlyReflectionDistanceAddMax";
inline constexpr char kFusedReverbWallDistanceMin[] = "FusedReverbWallDistanceMin";
}  // namespace RoomReverbControllerSettingKeys

pp::VisitResult RoomReverbControllerSetting::visitValues(pp::ValueVisitor& visitor) {
    using Self = RoomReverbControllerSetting;
    namespace keys = RoomReverbControllerSettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getMaxDecayTime>{keys::kMaxDecayTime},
        pp::ValueField<&Self::getEarlyHoldDistance>{keys::kEarlyHoldDistance},
        pp::ValueField<&Self::getEarlyDiffusionAttenuation>{keys::kEarlyDiffusionAttenuation},
        pp::ValueField<&Self::getEarlyExcessAttenuation>{keys::kEarlyExcessAttenuation},
        pp::ValueField<&Self::getEarlyHfExcessAttenuation>{keys::kEarlyHfExcessAttenuation},
        pp::ValueField<&Self::getClosureFusedWallDistanceMinE>{keys::kClosureFusedWallDistanceMinE},
        pp::ValueField<&Self::getClosureFusedWallDistanceMinW>{keys::kClosureFusedWallDistanceMinW},
        pp::ValueField<&Self::getClosureFusedWallDistanceMinS>{keys::kClosureFusedWallDistanceMinS},
        pp::ValueField<&Self::getClosureFusedWallDistanceMinN>{keys::kClosureFusedWallDistanceMinN},
        pp::ValueField<&Self::getClosureFusedGainUp>{keys::kClosureFusedGainUp},
        pp::ValueField<&Self::getUndergroundFusedGainUp>{keys::kUndergroundFusedGainUp},
        pp::ValueField<&Self::getEarlyReflectionWallDistanceMin>{keys::kEarlyReflectionWallDistanceMin},
        pp::ValueField<&Self::getEarlyReflectionsPreDelayDiffMin>{keys::kEarlyReflectionsPreDelayDiffMin},
        pp::ValueField<&Self::getEarlyReflectionDistanceAddMax>{keys::kEarlyReflectionDistanceAddMax},
        pp::ValueField<&Self::getFusedReverbWallDistanceMin>{keys::kFusedReverbWallDistanceMin});
}

namespace [[gnu::visibility("hidden")]] RoomReverbWallSettingKeys {
inline constexpr char kDistance[] = "Distance";
inline constexpr char kDensity[] = "Density";
inline constexpr char kAbsorptionLow[] = "AbsorptionLow";
inline constexpr char kAbsorptionHigh[] = "AbsorptionHigh";
}  // namespace RoomReverbWallSettingKeys

pp::VisitResult RoomReverbWallSetting::visitValues(pp::ValueVisitor& visitor) {
    using Self = RoomReverbWallSetting;
    namespace keys = RoomReverbWallSettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getDistance>{keys::kDistance},
        pp::ValueField<&Self::getDensity>{keys::kDensity},
        pp::ValueField<&Self::getAbsorptionLow>{keys::kAbsorptionLow},
        pp::ValueField<&Self::getAbsorptionHigh>{keys::kAbsorptionHigh});
}

namespace [[gnu::visibility("hidden")]] SightlyValueCheckerSettingKeys {
inline constexpr char kAngleDivNum[] = "AngleDivNum";
inline constexpr char kCircleRadius[] = "CircleRadius";
inline constexpr char kDownwardRaycastLength[] = "DownwardRaycastLength";
inline constexpr char kZeroValueElevation[] = "ZeroValueElevation";
inline constexpr char kFullValueElevation[] = "FullValueElevation";
inline constexpr char kMaxValueElevation[] = "MaxValueElevation";
inline constexpr char kSkyRateCoef[] = "SkyRateCoef";
inline constexpr char kEnforceCoef[] = "EnforceCoef";
inline constexpr char kAngleConsecutiveScoreMul[] = "AngleConsecutiveScoreMul";
inline constexpr char kAngleConsecutiveScoreMax[] = "AngleConsecutiveScoreMax";
inline constexpr char kSmoothingTimeConst[] = "SmoothingTimeConst";
}  // namespace SightlyValueCheckerSettingKeys

pp::VisitResult SightlyValueCheckerSetting::visitValues(pp::ValueVisitor& visitor) {
    using Self = SightlyValueCheckerSetting;
    namespace keys = SightlyValueCheckerSettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getAngleDivNum>{keys::kAngleDivNum},
        pp::ValueField<&Self::getCircleRadius>{keys::kCircleRadius},
        pp::ValueField<&Self::getDownwardRaycastLength>{keys::kDownwardRaycastLength},
        pp::ValueField<&Self::getZeroValueElevation>{keys::kZeroValueElevation},
        pp::ValueField<&Self::getFullValueElevation>{keys::kFullValueElevation},
        pp::ValueField<&Self::getMaxValueElevation>{keys::kMaxValueElevation},
        pp::ValueField<&Self::getSkyRateCoef>{keys::kSkyRateCoef},
        pp::ValueField<&Self::getEnforceCoef>{keys::kEnforceCoef},
        pp::ValueField<&Self::getAngleConsecutiveScoreMul>{keys::kAngleConsecutiveScoreMul},
        pp::ValueField<&Self::getAngleConsecutiveScoreMax>{keys::kAngleConsecutiveScoreMax},
        pp::ValueField<&Self::getSmoothingTimeConst>{keys::kSmoothingTimeConst});
}

}  // namespace game::sound
