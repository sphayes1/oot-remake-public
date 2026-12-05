#include "pp/visitors/soundParameterVisitors.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::sound {

namespace [[gnu::visibility("hidden")]] BgmLostWoodParamFields {
pp::VisitResult visitBase(BgmLostWoodParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kTunnelRadiusOffset[] = "TunnelRadiusOffset";
inline constexpr char kTunnelOffsetArea[] = "TunnelOffsetArea";
inline constexpr char kTunnelOffsetTerminal[] = "TunnelOffsetTerminal";
inline constexpr char kTunnelTerminalVolume[] = "TunnelTerminalVolume";
inline constexpr char kCurveVolume[] = "CurveVolume";
inline constexpr char kCurveVolumeDistanceThreshold[] = "CurveVolumeDistanceThreshold";
inline constexpr char kGateVolumeDirect[] = "GateVolumeDirect";
inline constexpr char kGateVolumeFilter1[] = "GateVolumeFilter1";
inline constexpr char kIsEnabledLeadSoundControl[] = "IsEnabledLeadSoundControl";
inline constexpr char kLeadSoundOffset[] = "LeadSoundOffset";
inline constexpr char kLeadSoundOffsetMargin[] = "LeadSoundOffsetMargin";

float& getTunnelRadiusOffset(BgmLostWoodParam& owner);
float& getTunnelOffsetArea(BgmLostWoodParam& owner);
float& getTunnelOffsetTerminal(BgmLostWoodParam& owner);
float& getTunnelTerminalVolume(BgmLostWoodParam& owner);
pp::Curve& getCurveVolume(BgmLostWoodParam& owner);
float& getCurveVolumeDistanceThreshold(BgmLostWoodParam& owner);
float& getGateVolumeDirect(BgmLostWoodParam& owner);
float& getGateVolumeFilter1(BgmLostWoodParam& owner);
bool& getIsEnabledLeadSoundControl(BgmLostWoodParam& owner);
float& getLeadSoundOffset(BgmLostWoodParam& owner);
float& getLeadSoundOffsetMargin(BgmLostWoodParam& owner);
}  // namespace BgmLostWoodParamFields

pp::VisitResult visitValues(BgmLostWoodParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = BgmLostWoodParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getTunnelRadiusOffset>{fields::kTunnelRadiusOffset},
        pp::AccessorValueField<&fields::getTunnelOffsetArea>{fields::kTunnelOffsetArea},
        pp::AccessorValueField<&fields::getTunnelOffsetTerminal>{fields::kTunnelOffsetTerminal},
        pp::AccessorValueField<&fields::getTunnelTerminalVolume>{fields::kTunnelTerminalVolume},
        pp::AccessorValueField<&fields::getCurveVolume>{fields::kCurveVolume},
        pp::AccessorValueField<&fields::getCurveVolumeDistanceThreshold>{fields::kCurveVolumeDistanceThreshold},
        pp::AccessorValueField<&fields::getGateVolumeDirect>{fields::kGateVolumeDirect},
        pp::AccessorValueField<&fields::getGateVolumeFilter1>{fields::kGateVolumeFilter1},
        pp::AccessorValueField<&fields::getIsEnabledLeadSoundControl>{fields::kIsEnabledLeadSoundControl},
        pp::AccessorValueField<&fields::getLeadSoundOffset>{fields::kLeadSoundOffset},
        pp::AccessorValueField<&fields::getLeadSoundOffsetMargin>{fields::kLeadSoundOffsetMargin});
}

namespace [[gnu::visibility("hidden")]] EnvSoundBirdSettingFields {
inline constexpr char kNumPlaysToChangePositionNear[] = "NumPlaysToChangePosition_Near";
inline constexpr char kMinDistanceNear[] = "MinDistance_Near";
inline constexpr char kMaxDistanceNear[] = "MaxDistance_Near";
inline constexpr char kNumPlaysToChangePositionFar[] = "NumPlaysToChangePosition_Far";
inline constexpr char kMinDistanceFar[] = "MinDistance_Far";
inline constexpr char kMaxDistanceFar[] = "MaxDistance_Far";
inline constexpr char kGenerateRateNear[] = "GenerateRate_Near";
inline constexpr char kNumNearsToRegardAFar[] = "NumNearsToRegardAFar";
inline constexpr char kRadiusOfAFar[] = "RadiusOfAFar";
inline constexpr char kIntervalTimeRateNear[] = "IntervalTimeRate_Near";
inline constexpr char kIntervalTimeRateFar[] = "IntervalTimeRate_Far";
inline constexpr char kNumPlaysToEnterWaitInterval[] = "NumPlaysToEnterWaitInterval";
inline constexpr char kWaitIntervalTimeSec[] = "WaitIntervalTimeSec";
inline constexpr char kNumPlaysRateToEnterWaitInterval[] = "NumPlaysRateToEnterWaitInterval";
inline constexpr char kWaitIntervalTimeRate[] = "WaitIntervalTimeRate";
inline constexpr char kPlayRateToEnterWaitInterval[] = "PlayRateToEnterWaitInterval";
inline constexpr char kMinAnimalControlValue[] = "MinAnimalControlValue";
inline constexpr char kIntervalTimeSecNearAtMin[] = "IntervalTimeSec_Near_AtMin";
inline constexpr char kIntervalTimeSecNearAtMax[] = "IntervalTimeSec_Near_AtMax";
inline constexpr char kIntervalTimeSecFarAtMin[] = "IntervalTimeSec_Far_AtMin";
inline constexpr char kIntervalTimeSecFarAtMax[] = "IntervalTimeSec_Far_AtMax";
inline constexpr char kGenerateMinSizeY[] = "GenerateMinSizeY";
inline constexpr char kMinForestRateNear[] = "MinForestRate_Near";
inline constexpr char kTreeHeightRate[] = "TreeHeightRate";
inline constexpr char kZeroVolumeWaterDepth[] = "ZeroVolumeWaterDepth";

int& getNumPlaysToChangePositionNear(EnvSoundBirdSetting& owner);
float& getMinDistanceNear(EnvSoundBirdSetting& owner);
float& getMaxDistanceNear(EnvSoundBirdSetting& owner);
int& getNumPlaysToChangePositionFar(EnvSoundBirdSetting& owner);
float& getMinDistanceFar(EnvSoundBirdSetting& owner);
float& getMaxDistanceFar(EnvSoundBirdSetting& owner);
int& getGenerateRateNear(EnvSoundBirdSetting& owner);
int& getNumNearsToRegardAFar(EnvSoundBirdSetting& owner);
float& getRadiusOfAFar(EnvSoundBirdSetting& owner);
int& getIntervalTimeRateNear(EnvSoundBirdSetting& owner);
int& getIntervalTimeRateFar(EnvSoundBirdSetting& owner);
int& getNumPlaysToEnterWaitInterval(EnvSoundBirdSetting& owner);
float& getWaitIntervalTimeSec(EnvSoundBirdSetting& owner);
int& getNumPlaysRateToEnterWaitInterval(EnvSoundBirdSetting& owner);
int& getWaitIntervalTimeRate(EnvSoundBirdSetting& owner);
int& getPlayRateToEnterWaitInterval(EnvSoundBirdSetting& owner);
float& getMinAnimalControlValue(EnvSoundBirdSetting& owner);
float& getIntervalTimeSecNearAtMin(EnvSoundBirdSetting& owner);
float& getIntervalTimeSecNearAtMax(EnvSoundBirdSetting& owner);
float& getIntervalTimeSecFarAtMin(EnvSoundBirdSetting& owner);
float& getIntervalTimeSecFarAtMax(EnvSoundBirdSetting& owner);
float& getGenerateMinSizeY(EnvSoundBirdSetting& owner);
float& getMinForestRateNear(EnvSoundBirdSetting& owner);
float& getTreeHeightRate(EnvSoundBirdSetting& owner);
float& getZeroVolumeWaterDepth(EnvSoundBirdSetting& owner);
}  // namespace EnvSoundBirdSettingFields

pp::VisitResult visitValues(EnvSoundBirdSetting& owner, pp::ValueVisitor& visitor) {
    namespace fields = EnvSoundBirdSettingFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getNumPlaysToChangePositionNear>{fields::kNumPlaysToChangePositionNear},
        pp::AccessorValueField<&fields::getMinDistanceNear>{fields::kMinDistanceNear},
        pp::AccessorValueField<&fields::getMaxDistanceNear>{fields::kMaxDistanceNear},
        pp::AccessorValueField<&fields::getNumPlaysToChangePositionFar>{fields::kNumPlaysToChangePositionFar},
        pp::AccessorValueField<&fields::getMinDistanceFar>{fields::kMinDistanceFar},
        pp::AccessorValueField<&fields::getMaxDistanceFar>{fields::kMaxDistanceFar},
        pp::AccessorValueField<&fields::getGenerateRateNear>{fields::kGenerateRateNear},
        pp::AccessorValueField<&fields::getNumNearsToRegardAFar>{fields::kNumNearsToRegardAFar},
        pp::AccessorValueField<&fields::getRadiusOfAFar>{fields::kRadiusOfAFar},
        pp::AccessorValueField<&fields::getIntervalTimeRateNear>{fields::kIntervalTimeRateNear},
        pp::AccessorValueField<&fields::getIntervalTimeRateFar>{fields::kIntervalTimeRateFar},
        pp::AccessorValueField<&fields::getNumPlaysToEnterWaitInterval>{fields::kNumPlaysToEnterWaitInterval},
        pp::AccessorValueField<&fields::getWaitIntervalTimeSec>{fields::kWaitIntervalTimeSec},
        pp::AccessorValueField<&fields::getNumPlaysRateToEnterWaitInterval>{fields::kNumPlaysRateToEnterWaitInterval},
        pp::AccessorValueField<&fields::getWaitIntervalTimeRate>{fields::kWaitIntervalTimeRate},
        pp::AccessorValueField<&fields::getPlayRateToEnterWaitInterval>{fields::kPlayRateToEnterWaitInterval},
        pp::AccessorValueField<&fields::getMinAnimalControlValue>{fields::kMinAnimalControlValue},
        pp::AccessorValueField<&fields::getIntervalTimeSecNearAtMin>{fields::kIntervalTimeSecNearAtMin},
        pp::AccessorValueField<&fields::getIntervalTimeSecNearAtMax>{fields::kIntervalTimeSecNearAtMax},
        pp::AccessorValueField<&fields::getIntervalTimeSecFarAtMin>{fields::kIntervalTimeSecFarAtMin},
        pp::AccessorValueField<&fields::getIntervalTimeSecFarAtMax>{fields::kIntervalTimeSecFarAtMax},
        pp::AccessorValueField<&fields::getGenerateMinSizeY>{fields::kGenerateMinSizeY},
        pp::AccessorValueField<&fields::getMinForestRateNear>{fields::kMinForestRateNear},
        pp::AccessorValueField<&fields::getTreeHeightRate>{fields::kTreeHeightRate},
        pp::AccessorValueField<&fields::getZeroVolumeWaterDepth>{fields::kZeroVolumeWaterDepth});
}

namespace [[gnu::visibility("hidden")]] EnvSoundInsectInGrassEmitterParamFields {
inline constexpr char kKeyName[] = "KeyName";
inline constexpr char kPlayTimeMin[] = "PlayTimeMin";
inline constexpr char kPlayTimeMax[] = "PlayTimeMax";
inline constexpr char kSoundCountLimit[] = "SoundCountLimit";
inline constexpr char kSpawnOnGrassRate[] = "SpawnOnGrassRate";
inline constexpr char kPlayableAnimalActivityMin[] = "PlayableAnimalActivityMin";
inline constexpr char kIsListenerRelative[] = "IsListenerRelative";
inline constexpr char kStartIntervalMin[] = "StartIntervalMin";
inline constexpr char kStartIntervalMax[] = "StartIntervalMax";
inline constexpr char kResearchIntervalMin[] = "ResearchIntervalMin";
inline constexpr char kResearchIntervalMax[] = "ResearchIntervalMax";
inline constexpr char kAppearDistanceMin[] = "AppearDistanceMin";
inline constexpr char kAppearDistanceMax[] = "AppearDistanceMax";
inline constexpr char kFadeDistanceMin[] = "FadeDistanceMin";
inline constexpr char kFadeDistanceMax[] = "FadeDistanceMax";
inline constexpr char kFadeDistanceMaxBackRatio[] = "FadeDistanceMaxBackRatio";
inline constexpr char kLeftAngle[] = "LeftAngle";
inline constexpr char kRightAngle[] = "RightAngle";
inline constexpr char kAppearPaddingAngle[] = "AppearPaddingAngle";
inline constexpr char kSameAreaMultiSourceLimitTime[] = "SameAreaMultiSourceLimitTime";
inline constexpr char kIsSpawnBack[] = "IsSpawnBack";

sead::SafeString& getKeyName(EnvSoundInsectInGrassEmitterParam& owner);
float& getPlayTimeMin(EnvSoundInsectInGrassEmitterParam& owner);
float& getPlayTimeMax(EnvSoundInsectInGrassEmitterParam& owner);
int& getSoundCountLimit(EnvSoundInsectInGrassEmitterParam& owner);
float& getSpawnOnGrassRate(EnvSoundInsectInGrassEmitterParam& owner);
float& getPlayableAnimalActivityMin(EnvSoundInsectInGrassEmitterParam& owner);
bool& getIsListenerRelative(EnvSoundInsectInGrassEmitterParam& owner);
float& getStartIntervalMin(EnvSoundInsectInGrassEmitterParam& owner);
float& getStartIntervalMax(EnvSoundInsectInGrassEmitterParam& owner);
float& getResearchIntervalMin(EnvSoundInsectInGrassEmitterParam& owner);
float& getResearchIntervalMax(EnvSoundInsectInGrassEmitterParam& owner);
float& getAppearDistanceMin(EnvSoundInsectInGrassEmitterParam& owner);
float& getAppearDistanceMax(EnvSoundInsectInGrassEmitterParam& owner);
float& getFadeDistanceMin(EnvSoundInsectInGrassEmitterParam& owner);
float& getFadeDistanceMax(EnvSoundInsectInGrassEmitterParam& owner);
float& getFadeDistanceMaxBackRatio(EnvSoundInsectInGrassEmitterParam& owner);
float& getLeftAngle(EnvSoundInsectInGrassEmitterParam& owner);
float& getRightAngle(EnvSoundInsectInGrassEmitterParam& owner);
float& getAppearPaddingAngle(EnvSoundInsectInGrassEmitterParam& owner);
float& getSameAreaMultiSourceLimitTime(EnvSoundInsectInGrassEmitterParam& owner);
bool& getIsSpawnBack(EnvSoundInsectInGrassEmitterParam& owner);
}  // namespace EnvSoundInsectInGrassEmitterParamFields

pp::VisitResult visitValues(EnvSoundInsectInGrassEmitterParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = EnvSoundInsectInGrassEmitterParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getKeyName>{fields::kKeyName},
        pp::AccessorValueField<&fields::getPlayTimeMin>{fields::kPlayTimeMin},
        pp::AccessorValueField<&fields::getPlayTimeMax>{fields::kPlayTimeMax},
        pp::AccessorValueField<&fields::getSoundCountLimit>{fields::kSoundCountLimit},
        pp::AccessorValueField<&fields::getSpawnOnGrassRate>{fields::kSpawnOnGrassRate},
        pp::AccessorValueField<&fields::getPlayableAnimalActivityMin>{fields::kPlayableAnimalActivityMin},
        pp::AccessorValueField<&fields::getIsListenerRelative>{fields::kIsListenerRelative},
        pp::AccessorValueField<&fields::getStartIntervalMin>{fields::kStartIntervalMin},
        pp::AccessorValueField<&fields::getStartIntervalMax>{fields::kStartIntervalMax},
        pp::AccessorValueField<&fields::getResearchIntervalMin>{fields::kResearchIntervalMin},
        pp::AccessorValueField<&fields::getResearchIntervalMax>{fields::kResearchIntervalMax},
        pp::AccessorValueField<&fields::getAppearDistanceMin>{fields::kAppearDistanceMin},
        pp::AccessorValueField<&fields::getAppearDistanceMax>{fields::kAppearDistanceMax},
        pp::AccessorValueField<&fields::getFadeDistanceMin>{fields::kFadeDistanceMin},
        pp::AccessorValueField<&fields::getFadeDistanceMax>{fields::kFadeDistanceMax},
        pp::AccessorValueField<&fields::getFadeDistanceMaxBackRatio>{fields::kFadeDistanceMaxBackRatio},
        pp::AccessorValueField<&fields::getLeftAngle>{fields::kLeftAngle},
        pp::AccessorValueField<&fields::getRightAngle>{fields::kRightAngle},
        pp::AccessorValueField<&fields::getAppearPaddingAngle>{fields::kAppearPaddingAngle},
        pp::AccessorValueField<&fields::getSameAreaMultiSourceLimitTime>{fields::kSameAreaMultiSourceLimitTime},
        pp::AccessorValueField<&fields::getIsSpawnBack>{fields::kIsSpawnBack});
}

namespace [[gnu::visibility("hidden")]] EnvSoundWaterSettingFields {
inline constexpr char kNearFlowWaterFlow[] = "NearFlowWaterFlow";
inline constexpr char kNearFlowWaterFastFlow[] = "NearFlowWaterFastFlow";
inline constexpr char kNearDeepWaterDepth[] = "NearDeepWaterDepth";
inline constexpr char kNearWideExpance[] = "NearWideExpance";
inline constexpr char kNearAppearMinDistance[] = "NearAppearMinDistance";
inline constexpr char kNearAppearMaxDistance[] = "NearAppearMaxDistance";
inline constexpr char kNearDeleteDistance[] = "NearDeleteDistance";
inline constexpr char kNearMinInterval[] = "NearMinInterval";
inline constexpr char kPlayerDirectionSmoothingTime[] = "PlayerDirectionSmoothingTime";
inline constexpr char kFarMinWaterDepth[] = "FarMinWaterDepth";
inline constexpr char kFarMinExpance[] = "FarMinExpance";
inline constexpr char kFarFlowWaterFlow[] = "FarFlowWaterFlow";
inline constexpr char kFarFlowWaterNormalFlow[] = "FarFlowWaterNormalFlow";
inline constexpr char kFarFlowWaterFastFlow[] = "FarFlowWaterFastFlow";
inline constexpr char kFarMaxAmountWaterDepth[] = "FarMaxAmountWaterDepth";
inline constexpr char kFarMaxAmountExpance[] = "FarMaxAmountExpance";
inline constexpr char kFarLargeAmount[] = "FarLargeAmount";
inline constexpr char kFarStereoWidthCurve[] = "FarStereoWidthCurve";
inline constexpr char kSandFlowStereoWidthCurve[] = "SandFlowStereoWidthCurve";
inline constexpr char kFarPlayContextSmoothingTime[] = "FarPlayContextSmoothingTime";
inline constexpr char kFarPosSmoothingTime[] = "FarPosSmoothingTime";
inline constexpr char kFarExpanceSmoothingTime[] = "FarExpanceSmoothingTime";
inline constexpr char kSandFlowDistanceSmoothingTime[] = "SandFlowDistanceSmoothingTime";
inline constexpr char kPlayCtxFadeTimeOnListenerSwitch[] = "PlayCtxFadeTimeOnListenerSwitch";

float& getNearFlowWaterFlow(EnvSoundWaterSetting& owner);
float& getNearFlowWaterFastFlow(EnvSoundWaterSetting& owner);
float& getNearDeepWaterDepth(EnvSoundWaterSetting& owner);
float& getNearWideExpance(EnvSoundWaterSetting& owner);
float& getNearAppearMinDistance(EnvSoundWaterSetting& owner);
float& getNearAppearMaxDistance(EnvSoundWaterSetting& owner);
float& getNearDeleteDistance(EnvSoundWaterSetting& owner);
float& getNearMinInterval(EnvSoundWaterSetting& owner);
float& getPlayerDirectionSmoothingTime(EnvSoundWaterSetting& owner);
float& getFarMinWaterDepth(EnvSoundWaterSetting& owner);
float& getFarMinExpance(EnvSoundWaterSetting& owner);
float& getFarFlowWaterFlow(EnvSoundWaterSetting& owner);
float& getFarFlowWaterNormalFlow(EnvSoundWaterSetting& owner);
float& getFarFlowWaterFastFlow(EnvSoundWaterSetting& owner);
float& getFarMaxAmountWaterDepth(EnvSoundWaterSetting& owner);
float& getFarMaxAmountExpance(EnvSoundWaterSetting& owner);
float& getFarLargeAmount(EnvSoundWaterSetting& owner);
pp::Curve& getFarStereoWidthCurve(EnvSoundWaterSetting& owner);
pp::Curve& getSandFlowStereoWidthCurve(EnvSoundWaterSetting& owner);
float& getFarPlayContextSmoothingTime(EnvSoundWaterSetting& owner);
float& getFarPosSmoothingTime(EnvSoundWaterSetting& owner);
float& getFarExpanceSmoothingTime(EnvSoundWaterSetting& owner);
float& getSandFlowDistanceSmoothingTime(EnvSoundWaterSetting& owner);
float& getPlayCtxFadeTimeOnListenerSwitch(EnvSoundWaterSetting& owner);
}  // namespace EnvSoundWaterSettingFields

pp::VisitResult visitValues(EnvSoundWaterSetting& owner, pp::ValueVisitor& visitor) {
    namespace fields = EnvSoundWaterSettingFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getNearFlowWaterFlow>{fields::kNearFlowWaterFlow},
        pp::AccessorValueField<&fields::getNearFlowWaterFastFlow>{fields::kNearFlowWaterFastFlow},
        pp::AccessorValueField<&fields::getNearDeepWaterDepth>{fields::kNearDeepWaterDepth},
        pp::AccessorValueField<&fields::getNearWideExpance>{fields::kNearWideExpance},
        pp::AccessorValueField<&fields::getNearAppearMinDistance>{fields::kNearAppearMinDistance},
        pp::AccessorValueField<&fields::getNearAppearMaxDistance>{fields::kNearAppearMaxDistance},
        pp::AccessorValueField<&fields::getNearDeleteDistance>{fields::kNearDeleteDistance},
        pp::AccessorValueField<&fields::getNearMinInterval>{fields::kNearMinInterval},
        pp::AccessorValueField<&fields::getPlayerDirectionSmoothingTime>{fields::kPlayerDirectionSmoothingTime},
        pp::AccessorValueField<&fields::getFarMinWaterDepth>{fields::kFarMinWaterDepth},
        pp::AccessorValueField<&fields::getFarMinExpance>{fields::kFarMinExpance},
        pp::AccessorValueField<&fields::getFarFlowWaterFlow>{fields::kFarFlowWaterFlow},
        pp::AccessorValueField<&fields::getFarFlowWaterNormalFlow>{fields::kFarFlowWaterNormalFlow},
        pp::AccessorValueField<&fields::getFarFlowWaterFastFlow>{fields::kFarFlowWaterFastFlow},
        pp::AccessorValueField<&fields::getFarMaxAmountWaterDepth>{fields::kFarMaxAmountWaterDepth},
        pp::AccessorValueField<&fields::getFarMaxAmountExpance>{fields::kFarMaxAmountExpance},
        pp::AccessorValueField<&fields::getFarLargeAmount>{fields::kFarLargeAmount},
        pp::AccessorValueField<&fields::getFarStereoWidthCurve>{fields::kFarStereoWidthCurve},
        pp::AccessorValueField<&fields::getSandFlowStereoWidthCurve>{fields::kSandFlowStereoWidthCurve},
        pp::AccessorValueField<&fields::getFarPlayContextSmoothingTime>{fields::kFarPlayContextSmoothingTime},
        pp::AccessorValueField<&fields::getFarPosSmoothingTime>{fields::kFarPosSmoothingTime},
        pp::AccessorValueField<&fields::getFarExpanceSmoothingTime>{fields::kFarExpanceSmoothingTime},
        pp::AccessorValueField<&fields::getSandFlowDistanceSmoothingTime>{fields::kSandFlowDistanceSmoothingTime},
        pp::AccessorValueField<&fields::getPlayCtxFadeTimeOnListenerSwitch>{fields::kPlayCtxFadeTimeOnListenerSwitch});
}

namespace [[gnu::visibility("hidden")]] EnvSoundWindSettingFields {
inline constexpr char kAngularSpeed[] = "AngularSpeed";
inline constexpr char kAngularFluctuationWidthBasic[] = "AngularFluctuationWidthBasic";
inline constexpr char kAngularFluctuationWidthStrong[] = "AngularFluctuationWidthStrong";
inline constexpr char kAngularFluctuationSpeed[] = "AngularFluctuationSpeed";
inline constexpr char kInteriorRateBasic[] = "InteriorRateBasic";
inline constexpr char kInteriorRateStrong[] = "InteriorRateStrong";
inline constexpr char kInteriorRateFluctionWidthBasic[] = "InteriorRateFluctionWidthBasic";
inline constexpr char kInteriorRateFluctionWidthStrong[] = "InteriorRateFluctionWidthStrong";
inline constexpr char kInteriorRateFluctuationSpeed[] = "InteriorRateFluctuationSpeed";
inline constexpr char kWindSpeedMinBasic[] = "WindSpeedMinBasic";
inline constexpr char kWindSpeedMinStrong[] = "WindSpeedMinStrong";
inline constexpr char kWindSpeedAttackTime[] = "WindSpeedAttackTime";
inline constexpr char kWindSpeedReleaseTime[] = "WindSpeedReleaseTime";
inline constexpr char kNormalizedWindSpeedMinCurve[] = "NormalizedWindSpeedMinCurve";
inline constexpr char kNormalizedWindSpeedMaxCurve[] = "NormalizedWindSpeedMaxCurve";
inline constexpr char kVolumeAttenuationMaxDistance[] = "VolumeAttenuationMaxDistance";
inline constexpr char kVolumeAttenuationMinDistance[] = "VolumeAttenuationMinDistance";
inline constexpr char kVolumeAttenuationAtMaxDistance[] = "VolumeAttenuationAtMaxDistance";
inline constexpr char kBasicWindCaveRateMin[] = "BasicWindCaveRateMin";
inline constexpr char kBasicWindColdTemperture[] = "BasicWindColdTemperture";
inline constexpr char kBasicWindSkyRateMin[] = "BasicWindSkyRateMin";
inline constexpr char kBasicWindUndergroundRateMin[] = "BasicWindUndergroundRateMin";
inline constexpr char kWindTypeChangeStableTime[] = "WindTypeChangeStableTime";
inline constexpr char kOcclusionVolumeMinBasic[] = "OcclusionVolumeMinBasic";
inline constexpr char kOcclusionFilterMaxBasic[] = "OcclusionFilterMaxBasic";
inline constexpr char kOcclusionVolumeMinStrong[] = "OcclusionVolumeMinStrong";
inline constexpr char kOcclusionFilterMaxStrong[] = "OcclusionFilterMaxStrong";
inline constexpr char kGroundMissingWindSpeedMax[] = "GroundMissingWindSpeedMax";
inline constexpr char kGroundMissingValueMin[] = "GroundMissingValueMin";
inline constexpr char kInCaveWindSpeed[] = "InCaveWindSpeed";
inline constexpr char kInCavePitch[] = "InCavePitch";
inline constexpr char kMaxCaveDistance[] = "MaxCaveDistance";
inline constexpr char kCaveDistanceSmoothingTime[] = "CaveDistanceSmoothingTime";
inline constexpr char kInCaveOcclusionVolumeBasic[] = "InCaveOcclusionVolumeBasic";
inline constexpr char kInCaveOcclusionFilterBasic[] = "InCaveOcclusionFilterBasic";
inline constexpr char kInCaveOcclusionVolumeStrong[] = "InCaveOcclusionVolumeStrong";
inline constexpr char kInCaveOcclusionFilterStrong[] = "InCaveOcclusionFilterStrong";

float& getAngularSpeed(EnvSoundWindSetting& owner);
float& getAngularFluctuationWidthBasic(EnvSoundWindSetting& owner);
float& getAngularFluctuationWidthStrong(EnvSoundWindSetting& owner);
float& getAngularFluctuationSpeed(EnvSoundWindSetting& owner);
float& getInteriorRateBasic(EnvSoundWindSetting& owner);
float& getInteriorRateStrong(EnvSoundWindSetting& owner);
float& getInteriorRateFluctionWidthBasic(EnvSoundWindSetting& owner);
float& getInteriorRateFluctionWidthStrong(EnvSoundWindSetting& owner);
float& getInteriorRateFluctuationSpeed(EnvSoundWindSetting& owner);
float& getWindSpeedMinBasic(EnvSoundWindSetting& owner);
float& getWindSpeedMinStrong(EnvSoundWindSetting& owner);
float& getWindSpeedAttackTime(EnvSoundWindSetting& owner);
float& getWindSpeedReleaseTime(EnvSoundWindSetting& owner);
pp::Curve& getNormalizedWindSpeedMinCurve(EnvSoundWindSetting& owner);
pp::Curve& getNormalizedWindSpeedMaxCurve(EnvSoundWindSetting& owner);
float& getVolumeAttenuationMaxDistance(EnvSoundWindSetting& owner);
float& getVolumeAttenuationMinDistance(EnvSoundWindSetting& owner);
float& getVolumeAttenuationAtMaxDistance(EnvSoundWindSetting& owner);
float& getBasicWindCaveRateMin(EnvSoundWindSetting& owner);
float& getBasicWindColdTemperture(EnvSoundWindSetting& owner);
float& getBasicWindSkyRateMin(EnvSoundWindSetting& owner);
float& getBasicWindUndergroundRateMin(EnvSoundWindSetting& owner);
float& getWindTypeChangeStableTime(EnvSoundWindSetting& owner);
float& getOcclusionVolumeMinBasic(EnvSoundWindSetting& owner);
float& getOcclusionFilterMaxBasic(EnvSoundWindSetting& owner);
float& getOcclusionVolumeMinStrong(EnvSoundWindSetting& owner);
float& getOcclusionFilterMaxStrong(EnvSoundWindSetting& owner);
float& getGroundMissingWindSpeedMax(EnvSoundWindSetting& owner);
float& getGroundMissingValueMin(EnvSoundWindSetting& owner);
float& getInCaveWindSpeed(EnvSoundWindSetting& owner);
float& getInCavePitch(EnvSoundWindSetting& owner);
float& getMaxCaveDistance(EnvSoundWindSetting& owner);
float& getCaveDistanceSmoothingTime(EnvSoundWindSetting& owner);
float& getInCaveOcclusionVolumeBasic(EnvSoundWindSetting& owner);
float& getInCaveOcclusionFilterBasic(EnvSoundWindSetting& owner);
float& getInCaveOcclusionVolumeStrong(EnvSoundWindSetting& owner);
float& getInCaveOcclusionFilterStrong(EnvSoundWindSetting& owner);
}  // namespace EnvSoundWindSettingFields

pp::VisitResult visitValues(EnvSoundWindSetting& owner, pp::ValueVisitor& visitor) {
    namespace fields = EnvSoundWindSettingFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getAngularSpeed>{fields::kAngularSpeed},
        pp::AccessorValueField<&fields::getAngularFluctuationWidthBasic>{fields::kAngularFluctuationWidthBasic},
        pp::AccessorValueField<&fields::getAngularFluctuationWidthStrong>{fields::kAngularFluctuationWidthStrong},
        pp::AccessorValueField<&fields::getAngularFluctuationSpeed>{fields::kAngularFluctuationSpeed},
        pp::AccessorValueField<&fields::getInteriorRateBasic>{fields::kInteriorRateBasic},
        pp::AccessorValueField<&fields::getInteriorRateStrong>{fields::kInteriorRateStrong},
        pp::AccessorValueField<&fields::getInteriorRateFluctionWidthBasic>{fields::kInteriorRateFluctionWidthBasic},
        pp::AccessorValueField<&fields::getInteriorRateFluctionWidthStrong>{fields::kInteriorRateFluctionWidthStrong},
        pp::AccessorValueField<&fields::getInteriorRateFluctuationSpeed>{fields::kInteriorRateFluctuationSpeed},
        pp::AccessorValueField<&fields::getWindSpeedMinBasic>{fields::kWindSpeedMinBasic},
        pp::AccessorValueField<&fields::getWindSpeedMinStrong>{fields::kWindSpeedMinStrong},
        pp::AccessorValueField<&fields::getWindSpeedAttackTime>{fields::kWindSpeedAttackTime},
        pp::AccessorValueField<&fields::getWindSpeedReleaseTime>{fields::kWindSpeedReleaseTime},
        pp::AccessorValueField<&fields::getNormalizedWindSpeedMinCurve>{fields::kNormalizedWindSpeedMinCurve},
        pp::AccessorValueField<&fields::getNormalizedWindSpeedMaxCurve>{fields::kNormalizedWindSpeedMaxCurve},
        pp::AccessorValueField<&fields::getVolumeAttenuationMaxDistance>{fields::kVolumeAttenuationMaxDistance},
        pp::AccessorValueField<&fields::getVolumeAttenuationMinDistance>{fields::kVolumeAttenuationMinDistance},
        pp::AccessorValueField<&fields::getVolumeAttenuationAtMaxDistance>{fields::kVolumeAttenuationAtMaxDistance},
        pp::AccessorValueField<&fields::getBasicWindCaveRateMin>{fields::kBasicWindCaveRateMin},
        pp::AccessorValueField<&fields::getBasicWindColdTemperture>{fields::kBasicWindColdTemperture},
        pp::AccessorValueField<&fields::getBasicWindSkyRateMin>{fields::kBasicWindSkyRateMin},
        pp::AccessorValueField<&fields::getBasicWindUndergroundRateMin>{fields::kBasicWindUndergroundRateMin},
        pp::AccessorValueField<&fields::getWindTypeChangeStableTime>{fields::kWindTypeChangeStableTime},
        pp::AccessorValueField<&fields::getOcclusionVolumeMinBasic>{fields::kOcclusionVolumeMinBasic},
        pp::AccessorValueField<&fields::getOcclusionFilterMaxBasic>{fields::kOcclusionFilterMaxBasic},
        pp::AccessorValueField<&fields::getOcclusionVolumeMinStrong>{fields::kOcclusionVolumeMinStrong},
        pp::AccessorValueField<&fields::getOcclusionFilterMaxStrong>{fields::kOcclusionFilterMaxStrong},
        pp::AccessorValueField<&fields::getGroundMissingWindSpeedMax>{fields::kGroundMissingWindSpeedMax},
        pp::AccessorValueField<&fields::getGroundMissingValueMin>{fields::kGroundMissingValueMin},
        pp::AccessorValueField<&fields::getInCaveWindSpeed>{fields::kInCaveWindSpeed},
        pp::AccessorValueField<&fields::getInCavePitch>{fields::kInCavePitch},
        pp::AccessorValueField<&fields::getMaxCaveDistance>{fields::kMaxCaveDistance},
        pp::AccessorValueField<&fields::getCaveDistanceSmoothingTime>{fields::kCaveDistanceSmoothingTime},
        pp::AccessorValueField<&fields::getInCaveOcclusionVolumeBasic>{fields::kInCaveOcclusionVolumeBasic},
        pp::AccessorValueField<&fields::getInCaveOcclusionFilterBasic>{fields::kInCaveOcclusionFilterBasic},
        pp::AccessorValueField<&fields::getInCaveOcclusionVolumeStrong>{fields::kInCaveOcclusionVolumeStrong},
        pp::AccessorValueField<&fields::getInCaveOcclusionFilterStrong>{fields::kInCaveOcclusionFilterStrong});
}

namespace [[gnu::visibility("hidden")]] I3DL2ReverbParamFields {
inline constexpr char kRoomGain[] = "RoomGain";
inline constexpr char kRoomHfGain[] = "RoomHfGain";
inline constexpr char kLateReverbDecayTime[] = "LateReverbDecayTime";
inline constexpr char kLateReverbHfDecayRatio[] = "LateReverbHfDecayRatio";
inline constexpr char kReflectionsGain[] = "ReflectionsGain";
inline constexpr char kReflectionsDelayTime[] = "ReflectionsDelayTime";
inline constexpr char kReverbGain[] = "ReverbGain";
inline constexpr char kLateReverbDelayTime[] = "LateReverbDelayTime";
inline constexpr char kLateReverbDiffusion[] = "LateReverbDiffusion";
inline constexpr char kLateReverbDensity[] = "LateReverbDensity";
inline constexpr char kHfReference[] = "HfReference";
inline constexpr char kDryGain[] = "DryGain";

float& getRoomGain(I3DL2ReverbParam& owner);
float& getRoomHfGain(I3DL2ReverbParam& owner);
unsigned int& getLateReverbDecayTime(I3DL2ReverbParam& owner);
float& getLateReverbHfDecayRatio(I3DL2ReverbParam& owner);
float& getReflectionsGain(I3DL2ReverbParam& owner);
unsigned int& getReflectionsDelayTime(I3DL2ReverbParam& owner);
float& getReverbGain(I3DL2ReverbParam& owner);
unsigned int& getLateReverbDelayTime(I3DL2ReverbParam& owner);
float& getLateReverbDiffusion(I3DL2ReverbParam& owner);
float& getLateReverbDensity(I3DL2ReverbParam& owner);
float& getHfReference(I3DL2ReverbParam& owner);
float& getDryGain(I3DL2ReverbParam& owner);
}  // namespace I3DL2ReverbParamFields

pp::VisitResult visitValues(I3DL2ReverbParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = I3DL2ReverbParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getRoomGain>{fields::kRoomGain},
        pp::AccessorValueField<&fields::getRoomHfGain>{fields::kRoomHfGain},
        pp::AccessorValueField<&fields::getLateReverbDecayTime>{fields::kLateReverbDecayTime},
        pp::AccessorValueField<&fields::getLateReverbHfDecayRatio>{fields::kLateReverbHfDecayRatio},
        pp::AccessorValueField<&fields::getReflectionsGain>{fields::kReflectionsGain},
        pp::AccessorValueField<&fields::getReflectionsDelayTime>{fields::kReflectionsDelayTime},
        pp::AccessorValueField<&fields::getReverbGain>{fields::kReverbGain},
        pp::AccessorValueField<&fields::getLateReverbDelayTime>{fields::kLateReverbDelayTime},
        pp::AccessorValueField<&fields::getLateReverbDiffusion>{fields::kLateReverbDiffusion},
        pp::AccessorValueField<&fields::getLateReverbDensity>{fields::kLateReverbDensity},
        pp::AccessorValueField<&fields::getHfReference>{fields::kHfReference},
        pp::AccessorValueField<&fields::getDryGain>{fields::kDryGain});
}

namespace [[gnu::visibility("hidden")]] PreActorCollectionItemFields {
inline constexpr char kName[] = "Name";
inline constexpr char kTag[] = "Tag";
inline constexpr char kMaxPreActors[] = "MaxPreActors";
inline constexpr char kMaxExternalPlacements[] = "MaxExternalPlacements";
inline constexpr char kMaxDistance[] = "MaxDistance";
inline constexpr char kIsCheckRendering[] = "IsCheckRendering";
inline constexpr char kIsIgnoreOnGrass[] = "IsIgnoreOnGrass";
inline constexpr char kIsPlacementMapEnabled[] = "IsPlacementMapEnabled";
inline constexpr char kPlacementMapGridSize[] = "PlacementMapGridSize";
inline constexpr char kPlacementMapNumHeightMapLayer[] = "PlacementMapNumHeightMapLayer";
inline constexpr char kPlacementMapHitRangeRadius[] = "PlacementMapHitRangeRadius";
inline constexpr char kPlacementMapHitRangeYMin[] = "PlacementMapHitRangeYMin";
inline constexpr char kPlacementMapHitRangeYMax[] = "PlacementMapHitRangeYMax";

sead::SafeString& getName(PreActorCollectionItem& owner);
sead::SafeString& getTag(PreActorCollectionItem& owner);
int& getMaxPreActors(PreActorCollectionItem& owner);
int& getMaxExternalPlacements(PreActorCollectionItem& owner);
float& getMaxDistance(PreActorCollectionItem& owner);
bool& getIsCheckRendering(PreActorCollectionItem& owner);
bool& getIsIgnoreOnGrass(PreActorCollectionItem& owner);
bool& getIsPlacementMapEnabled(PreActorCollectionItem& owner);
float& getPlacementMapGridSize(PreActorCollectionItem& owner);
int& getPlacementMapNumHeightMapLayer(PreActorCollectionItem& owner);
float& getPlacementMapHitRangeRadius(PreActorCollectionItem& owner);
float& getPlacementMapHitRangeYMin(PreActorCollectionItem& owner);
float& getPlacementMapHitRangeYMax(PreActorCollectionItem& owner);
}  // namespace PreActorCollectionItemFields

pp::VisitResult visitValues(PreActorCollectionItem& owner, pp::ValueVisitor& visitor) {
    namespace fields = PreActorCollectionItemFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getName>{fields::kName},
        pp::AccessorValueField<&fields::getTag>{fields::kTag},
        pp::AccessorValueField<&fields::getMaxPreActors>{fields::kMaxPreActors},
        pp::AccessorValueField<&fields::getMaxExternalPlacements>{fields::kMaxExternalPlacements},
        pp::AccessorValueField<&fields::getMaxDistance>{fields::kMaxDistance},
        pp::AccessorValueField<&fields::getIsCheckRendering>{fields::kIsCheckRendering},
        pp::AccessorValueField<&fields::getIsIgnoreOnGrass>{fields::kIsIgnoreOnGrass},
        pp::AccessorValueField<&fields::getIsPlacementMapEnabled>{fields::kIsPlacementMapEnabled},
        pp::AccessorValueField<&fields::getPlacementMapGridSize>{fields::kPlacementMapGridSize},
        pp::AccessorValueField<&fields::getPlacementMapNumHeightMapLayer>{fields::kPlacementMapNumHeightMapLayer},
        pp::AccessorValueField<&fields::getPlacementMapHitRangeRadius>{fields::kPlacementMapHitRangeRadius},
        pp::AccessorValueField<&fields::getPlacementMapHitRangeYMin>{fields::kPlacementMapHitRangeYMin},
        pp::AccessorValueField<&fields::getPlacementMapHitRangeYMax>{fields::kPlacementMapHitRangeYMax});
}

}  // namespace game::sound
