#include "game/param/component/FishParam.h"

namespace pp {
extern template class TypedParam<game::component::FishParamFishTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) FishParamKeys {
inline constexpr char FishType[] = "FishType";
inline constexpr char FishSizeCMMin[] = "FishSizeCMMin";
inline constexpr char FishSizeCMMax[] = "FishSizeCMMax";
inline constexpr char ActorScaleMin[] = "ActorScaleMin";
inline constexpr char ActorScaleMax[] = "ActorScaleMax";
inline constexpr char ActorScaleCurve[] = "ActorScaleCurve";
inline constexpr char GrowthCurve[] = "GrowthCurve";
inline constexpr char InSightThresholdSpeedMps[] = "InSightThresholdSpeedMps";
inline constexpr char EscapeThresholdSpeedAdultMps[] = "EscapeThresholdSpeedAdultMps";
inline constexpr char EscapeThresholdSpeedChildMps[] = "EscapeThresholdSpeedChildMps";
inline constexpr char ForceEscapeRange[] = "ForceEscapeRange";
inline constexpr char BattleTerrorEmitRadius[] = "BattleTerrorEmitRadius";
inline constexpr char GearChaseSpeedRateAccPowSlow[] = "GearChaseSpeedRateAccPowSlow";
inline constexpr char GearChaseSpeedRateAccPowNormal[] = "GearChaseSpeedRateAccPowNormal";
inline constexpr char GearChaseSpeedRateAccPowFast[] = "GearChaseSpeedRateAccPowFast";
inline constexpr char AccelerationGearSlow[] = "AccelerationGearSlow";
inline constexpr char AccelerationGearNormal[] = "AccelerationGearNormal";
inline constexpr char AccelerationGearFast[] = "AccelerationGearFast";
inline constexpr char AccelerationGearVeryFast[] = "AccelerationGearVeryFast";
inline constexpr char StopLinearDamping[] = "StopLinearDamping";
inline constexpr char StopLinearDampingSide[] = "StopLinearDampingSide";
inline constexpr char OutOfStaminaLinearDamping[] = "OutOfStaminaLinearDamping";
inline constexpr char OutOfStaminaLinearDampingSide[] = "OutOfStaminaLinearDampingSide";
inline constexpr char HookedMovementLinearDamping[] = "HookedMovementLinearDamping";
inline constexpr char HookedMovementLinearDampingSide[] = "HookedMovementLinearDampingSide";
inline constexpr char ActorScaleMinSpeedMultRate[] = "ActorScaleMinSpeedMultRate";
inline constexpr char SinkSpeedApplyMps[] = "SinkSpeedApplyMps";
inline constexpr char SinkSpeedApplyInWaterRateMin[] = "SinkSpeedApplyInWaterRateMin";
inline constexpr char SinkSpeedApplyInWaterRateMax[] = "SinkSpeedApplyInWaterRateMax";
inline constexpr char DownFloatBuoyancyInWaterRateMin[] = "DownFloatBuoyancyInWaterRateMin";
inline constexpr char DownFloatBuoyancyInWaterRateMax[] = "DownFloatBuoyancyInWaterRateMax";
inline constexpr char OutOfWaterInWaterRate[] = "OutOfWaterInWaterRate";
inline constexpr char InWaterInWaterRate[] = "InWaterInWaterRate";
inline constexpr char HookedMovementTime[] = "HookedMovementTime";
inline constexpr char HookedMovementTotalTime[] = "HookedMovementTotalTime";
inline constexpr char HookedMovementSpeedCurveMps[] = "HookedMovementSpeedCurveMps";
inline constexpr char HookedMovementSpeedMax[] = "HookedMovementSpeedMax";
inline constexpr char HookedMovementAngularSpeedMax[] = "HookedMovementAngularSpeedMax";
inline constexpr char BattleDistanceMaxFromCenter[] = "BattleDistanceMaxFromCenter";
inline constexpr char BattleDistanceMinFromCenter[] = "BattleDistanceMinFromCenter";
inline constexpr char LakeRadiusFromCenter[] = "LakeRadiusFromCenter";
inline constexpr char FirstDesiredBattleDistance[] = "FirstDesiredBattleDistance";
inline constexpr char FirstDesiredBattleDistanceBig[] = "FirstDesiredBattleDistanceBig";
inline constexpr char DesiredBattleCount[] = "DesiredBattleCount";
inline constexpr char DesiredBattleCountBig[] = "DesiredBattleCountBig";
inline constexpr char BattleMoveLRSpeedMultRateSmall[] = "BattleMoveLRSpeedMultRateSmall";
inline constexpr char BattleMoveLRSpdRndOfsRateSmall[] = "BattleMoveLRSpdRndOfsRateSmall";
inline constexpr char BattleMoveLRSpeedMultRateBig[] = "BattleMoveLRSpeedMultRateBig";
inline constexpr char BattleMoveLRSpdRndOfsRateBig[] = "BattleMoveLRSpdRndOfsRateBig";
inline constexpr char NormalMoveDirChangeTimeMin[] = "NormalMoveDirChangeTimeMin";
inline constexpr char NormalMoveDirChangeTimeMax[] = "NormalMoveDirChangeTimeMax";
inline constexpr char BattleMoveDirChangeTimeMin[] = "BattleMoveDirChangeTimeMin";
inline constexpr char BattleMoveDirChangeTimeMax[] = "BattleMoveDirChangeTimeMax";
inline constexpr char BattleMoveDirChangeTimeMinBig[] = "BattleMoveDirChangeTimeMinBig";
inline constexpr char BattleMoveDirChangeTimeMaxBig[] = "BattleMoveDirChangeTimeMaxBig";
inline constexpr char NormalMoveDirChgAngleMin[] = "NormalMoveDirChgAngleMin";
inline constexpr char NormalMoveDirChgAngleMax[] = "NormalMoveDirChgAngleMax";
inline constexpr char BattleMoveDirChgAngleMin[] = "BattleMoveDirChgAngleMin";
inline constexpr char BattleMoveDirChgAngleMax[] = "BattleMoveDirChgAngleMax";
inline constexpr char BattleLRMoveAngleLimit[] = "BattleLRMoveAngleLimit";
inline constexpr char BattleLRMoveAngleLimitRndOfs[] = "BattleLRMoveAngleLimitRndOfs";
inline constexpr char BattleLRMoveAngleLimitBig[] = "BattleLRMoveAngleLimitBig";
inline constexpr char BattleLRMoveAngleLimitRndOfsBig[] = "BattleLRMoveAngleLimitRndOfsBig";
inline constexpr char PullingSpeedInWaterMps[] = "PullingSpeedInWaterMps";
inline constexpr char PullingSpeedInWaterBigMps[] = "PullingSpeedInWaterBigMps";
inline constexpr char PullingSpeedAccInWaterMps[] = "PullingSpeedAccInWaterMps";
inline constexpr char PullingSpeedAccInWaterBigMps[] = "PullingSpeedAccInWaterBigMps";
inline constexpr char PullingSpeedOnGroundMps[] = "PullingSpeedOnGroundMps";
inline constexpr char PullingSpeedOnGroundBigMps[] = "PullingSpeedOnGroundBigMps";
inline constexpr char PullingSpeedAccOnGroundMps[] = "PullingSpeedAccOnGroundMps";
inline constexpr char PullingSpeedAccOnGroundBigMps[] = "PullingSpeedAccOnGroundBigMps";
inline constexpr char JumpMaxSpeedXZInBattleMps[] = "JumpMaxSpeedXZInBattleMps";
inline constexpr char JumpMaxSpeedXZInBattleBigMps[] = "JumpMaxSpeedXZInBattleBigMps";
inline constexpr char JumpMinSpeedXZInBattleMps[] = "JumpMinSpeedXZInBattleMps";
inline constexpr char JumpMinSpeedXZInBattleBigMps[] = "JumpMinSpeedXZInBattleBigMps";
inline constexpr char MatchDirFailMarginTime[] = "MatchDirFailMarginTime";
inline constexpr char MatchDirFailMarginTimeBig[] = "MatchDirFailMarginTimeBig";
inline constexpr char MatchDirMarginTimeJumpOut[] = "MatchDirMarginTimeJumpOut";
inline constexpr char PullSpdRatioAfterHookedMove[] = "PullSpdRatioAfterHookedMove";
inline constexpr char PullSpdRatioAfterHookedMoveBig[] = "PullSpdRatioAfterHookedMoveBig";
inline constexpr char PullSpdRatioMissing[] = "PullSpdRatioMissing";
inline constexpr char PullSpdRatioMissingBig[] = "PullSpdRatioMissingBig";
inline constexpr char PullSpdRatioOfsRevise[] = "PullSpdRatioOfsRevise";
inline constexpr char PullSpdRatioOfsReviseBig[] = "PullSpdRatioOfsReviseBig";
inline constexpr char JumpOutPercentageSmall[] = "JumpOutPercentageSmall";
inline constexpr char JumpOutPercentageBig[] = "JumpOutPercentageBig";
inline constexpr char JumpOutSpeedMinMps[] = "JumpOutSpeedMinMps";
inline constexpr char JumpOutSpeedMaxMps[] = "JumpOutSpeedMaxMps";
inline constexpr char JumpOutAfterTurnIntervalSmall[] = "JumpOutAfterTurnIntervalSmall";
inline constexpr char JumpOutAfterTurnIntervalBig[] = "JumpOutAfterTurnIntervalBig";
inline constexpr char StruggleIntervalSmall[] = "StruggleIntervalSmall";
inline constexpr char StruggleIntervalRndMarginSmall[] = "StruggleIntervalRndMarginSmall";
inline constexpr char StruggleIntervalBig[] = "StruggleIntervalBig";
inline constexpr char StruggleIntervalRndMarginBig[] = "StruggleIntervalRndMarginBig";
inline constexpr char StruggleTime[] = "StruggleTime";
inline constexpr char StruggleTimeRndMargin[] = "StruggleTimeRndMargin";
inline constexpr char StruggleMoveVerticalRateMax[] = "StruggleMoveVerticalRateMax";
inline constexpr char StruggleMoveVerticalRateMaxBig[] = "StruggleMoveVerticalRateMaxBig";
inline constexpr char StruggleMoveVShakeSinDpf[] = "StruggleMoveVShakeSinDpf";
inline constexpr char StruggleMoveVPowerShakeSinDpf[] = "StruggleMoveVPowerShakeSinDpf";
inline constexpr char StruggleMoveHShakeSinDpf[] = "StruggleMoveHShakeSinDpf";
inline constexpr char StruggleMoveHPowerShakeSinDpf[] = "StruggleMoveHPowerShakeSinDpf";
inline constexpr char TutorialOutOfStaminaTime[] = "TutorialOutOfStaminaTime";
inline constexpr char JumpMaxSpeedYMps[] = "JumpMaxSpeedYMps";
inline constexpr char JumpMinSpeedYMps[] = "JumpMinSpeedYMps";
inline constexpr char JumpMaxSpeedXZMps[] = "JumpMaxSpeedXZMps";
inline constexpr char JumpMinSpeedXZMps[] = "JumpMinSpeedXZMps";
inline constexpr char BuoyancyDensityRidigBody[] = "BuoyancyDensityRidigBody";
inline constexpr char WaterResistanceScaleRidigBody[] = "WaterResistanceScaleRidigBody";
inline constexpr char MaxFloatBuoyancyAccelGravityCct[] = "MaxFloatBuoyancyAccelGravityCct";
inline constexpr char InertiaScaleRigidBody[] = "InertiaScaleRigidBody";
inline constexpr char BorderSizeSightChange[] = "BorderSizeSightChange";
}  // namespace FishParamKeys

pp::VisitResult FishParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(FishParamKeys::FishType, getFishType()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::FishSizeCMMin, getFishSizeCMMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::FishSizeCMMax, getFishSizeCMMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::ActorScaleMin, getActorScaleMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::ActorScaleMax, getActorScaleMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::ActorScaleCurve, getActorScaleCurve()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::GrowthCurve, getGrowthCurve()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::InSightThresholdSpeedMps, getInSightThresholdSpeedMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::EscapeThresholdSpeedAdultMps, getEscapeThresholdSpeedAdultMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::EscapeThresholdSpeedChildMps, getEscapeThresholdSpeedChildMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::ForceEscapeRange, getForceEscapeRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::BattleTerrorEmitRadius, getBattleTerrorEmitRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::GearChaseSpeedRateAccPowSlow, getGearChaseSpeedRateAccPowSlow()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::GearChaseSpeedRateAccPowNormal, getGearChaseSpeedRateAccPowNormal()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::GearChaseSpeedRateAccPowFast, getGearChaseSpeedRateAccPowFast()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::AccelerationGearSlow, getAccelerationGearSlow()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::AccelerationGearNormal, getAccelerationGearNormal()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::AccelerationGearFast, getAccelerationGearFast()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::AccelerationGearVeryFast, getAccelerationGearVeryFast()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::StopLinearDamping, getStopLinearDamping()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::StopLinearDampingSide, getStopLinearDampingSide()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::OutOfStaminaLinearDamping, getOutOfStaminaLinearDamping()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::OutOfStaminaLinearDampingSide, getOutOfStaminaLinearDampingSide()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::HookedMovementLinearDamping, getHookedMovementLinearDamping()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::HookedMovementLinearDampingSide, getHookedMovementLinearDampingSide()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::ActorScaleMinSpeedMultRate, getActorScaleMinSpeedMultRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::SinkSpeedApplyMps, getSinkSpeedApplyMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::SinkSpeedApplyInWaterRateMin, getSinkSpeedApplyInWaterRateMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::SinkSpeedApplyInWaterRateMax, getSinkSpeedApplyInWaterRateMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::DownFloatBuoyancyInWaterRateMin, getDownFloatBuoyancyInWaterRateMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::DownFloatBuoyancyInWaterRateMax, getDownFloatBuoyancyInWaterRateMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::OutOfWaterInWaterRate, getOutOfWaterInWaterRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::InWaterInWaterRate, getInWaterInWaterRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::HookedMovementTime, getHookedMovementTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::HookedMovementTotalTime, getHookedMovementTotalTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::HookedMovementSpeedCurveMps, getHookedMovementSpeedCurveMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::HookedMovementSpeedMax, getHookedMovementSpeedMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::HookedMovementAngularSpeedMax, getHookedMovementAngularSpeedMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::BattleDistanceMaxFromCenter, getBattleDistanceMaxFromCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::BattleDistanceMinFromCenter, getBattleDistanceMinFromCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::LakeRadiusFromCenter, getLakeRadiusFromCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::FirstDesiredBattleDistance, getFirstDesiredBattleDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::FirstDesiredBattleDistanceBig, getFirstDesiredBattleDistanceBig()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::DesiredBattleCount, getDesiredBattleCount()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::DesiredBattleCountBig, getDesiredBattleCountBig()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::BattleMoveLRSpeedMultRateSmall, getBattleMoveLRSpeedMultRateSmall()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::BattleMoveLRSpdRndOfsRateSmall, getBattleMoveLRSpdRndOfsRateSmall()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::BattleMoveLRSpeedMultRateBig, getBattleMoveLRSpeedMultRateBig()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::BattleMoveLRSpdRndOfsRateBig, getBattleMoveLRSpdRndOfsRateBig()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::NormalMoveDirChangeTimeMin, getNormalMoveDirChangeTimeMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::NormalMoveDirChangeTimeMax, getNormalMoveDirChangeTimeMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::BattleMoveDirChangeTimeMin, getBattleMoveDirChangeTimeMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::BattleMoveDirChangeTimeMax, getBattleMoveDirChangeTimeMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::BattleMoveDirChangeTimeMinBig, getBattleMoveDirChangeTimeMinBig()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::BattleMoveDirChangeTimeMaxBig, getBattleMoveDirChangeTimeMaxBig()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::NormalMoveDirChgAngleMin, getNormalMoveDirChgAngleMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::NormalMoveDirChgAngleMax, getNormalMoveDirChgAngleMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::BattleMoveDirChgAngleMin, getBattleMoveDirChgAngleMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::BattleMoveDirChgAngleMax, getBattleMoveDirChgAngleMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::BattleLRMoveAngleLimit, getBattleLRMoveAngleLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::BattleLRMoveAngleLimitRndOfs, getBattleLRMoveAngleLimitRndOfs()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::BattleLRMoveAngleLimitBig, getBattleLRMoveAngleLimitBig()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::BattleLRMoveAngleLimitRndOfsBig, getBattleLRMoveAngleLimitRndOfsBig()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::PullingSpeedInWaterMps, getPullingSpeedInWaterMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::PullingSpeedInWaterBigMps, getPullingSpeedInWaterBigMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::PullingSpeedAccInWaterMps, getPullingSpeedAccInWaterMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::PullingSpeedAccInWaterBigMps, getPullingSpeedAccInWaterBigMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::PullingSpeedOnGroundMps, getPullingSpeedOnGroundMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::PullingSpeedOnGroundBigMps, getPullingSpeedOnGroundBigMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::PullingSpeedAccOnGroundMps, getPullingSpeedAccOnGroundMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::PullingSpeedAccOnGroundBigMps, getPullingSpeedAccOnGroundBigMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::JumpMaxSpeedXZInBattleMps, getJumpMaxSpeedXZInBattleMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::JumpMaxSpeedXZInBattleBigMps, getJumpMaxSpeedXZInBattleBigMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::JumpMinSpeedXZInBattleMps, getJumpMinSpeedXZInBattleMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::JumpMinSpeedXZInBattleBigMps, getJumpMinSpeedXZInBattleBigMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::MatchDirFailMarginTime, getMatchDirFailMarginTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::MatchDirFailMarginTimeBig, getMatchDirFailMarginTimeBig()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::MatchDirMarginTimeJumpOut, getMatchDirMarginTimeJumpOut()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::PullSpdRatioAfterHookedMove, getPullSpdRatioAfterHookedMove()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::PullSpdRatioAfterHookedMoveBig, getPullSpdRatioAfterHookedMoveBig()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::PullSpdRatioMissing, getPullSpdRatioMissing()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::PullSpdRatioMissingBig, getPullSpdRatioMissingBig()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::PullSpdRatioOfsRevise, getPullSpdRatioOfsRevise()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::PullSpdRatioOfsReviseBig, getPullSpdRatioOfsReviseBig()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::JumpOutPercentageSmall, getJumpOutPercentageSmall()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::JumpOutPercentageBig, getJumpOutPercentageBig()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::JumpOutSpeedMinMps, getJumpOutSpeedMinMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::JumpOutSpeedMaxMps, getJumpOutSpeedMaxMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::JumpOutAfterTurnIntervalSmall, getJumpOutAfterTurnIntervalSmall()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::JumpOutAfterTurnIntervalBig, getJumpOutAfterTurnIntervalBig()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::StruggleIntervalSmall, getStruggleIntervalSmall()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::StruggleIntervalRndMarginSmall, getStruggleIntervalRndMarginSmall()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::StruggleIntervalBig, getStruggleIntervalBig()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::StruggleIntervalRndMarginBig, getStruggleIntervalRndMarginBig()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::StruggleTime, getStruggleTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::StruggleTimeRndMargin, getStruggleTimeRndMargin()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::StruggleMoveVerticalRateMax, getStruggleMoveVerticalRateMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::StruggleMoveVerticalRateMaxBig, getStruggleMoveVerticalRateMaxBig()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::StruggleMoveVShakeSinDpf, getStruggleMoveVShakeSinDpf()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::StruggleMoveVPowerShakeSinDpf, getStruggleMoveVPowerShakeSinDpf()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::StruggleMoveHShakeSinDpf, getStruggleMoveHShakeSinDpf()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::StruggleMoveHPowerShakeSinDpf, getStruggleMoveHPowerShakeSinDpf()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::TutorialOutOfStaminaTime, getTutorialOutOfStaminaTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::JumpMaxSpeedYMps, getJumpMaxSpeedYMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::JumpMinSpeedYMps, getJumpMinSpeedYMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::JumpMaxSpeedXZMps, getJumpMaxSpeedXZMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::JumpMinSpeedXZMps, getJumpMinSpeedXZMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::BuoyancyDensityRidigBody, getBuoyancyDensityRidigBody()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::WaterResistanceScaleRidigBody, getWaterResistanceScaleRidigBody()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::MaxFloatBuoyancyAccelGravityCct, getMaxFloatBuoyancyAccelGravityCct()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::InertiaScaleRigidBody, getInertiaScaleRigidBody()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishParamKeys::BorderSizeSightChange, getBorderSizeSightChange()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
