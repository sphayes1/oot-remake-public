#include "game/param/scene/AutoPlacementMgrParam.h"
#include "pp/ppAlignedValueField.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<game::scene::AutoPlacementMgrParamCreateTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::scene::AutoPlacementMgrParamGuayFlockLocationTypeValue>;
}  // namespace pp

namespace game::scene {

namespace __attribute__((visibility("hidden"))) AutoPlacementMgrParamKeys {
inline constexpr char ActorName[] = "ActorName";
inline constexpr char StrongActorName[] = "StrongActorName";
inline constexpr char CreateType[] = "CreateType";
inline constexpr char StrongActorCreatingDefeatCount[] = "StrongActorCreatingDefeatCount";
inline constexpr char CreateActorCountMinAtOnce[] = "CreateActorCountMinAtOnce";
inline constexpr char CreateActorCountMaxAtOnce[] = "CreateActorCountMaxAtOnce";
inline constexpr char MinExistActorCountToCreate[] = "MinExistActorCountToCreate";
inline constexpr char IsRandomizeMinExistActorCount[] = "IsRandomizeMinExistActorCount";
inline constexpr char StartIntervalMinExistActorCount[] = "StartIntervalMinExistActorCount";
inline constexpr char IntervalToCreateFrame[] = "IntervalToCreateFrame";
inline constexpr char IntervalRandomToCreateFrame[] = "IntervalRandomToCreateFrame";
inline constexpr char IntervalToCreateOnLowSpdFrame[] = "IntervalToCreateOnLowSpdFrame";
inline constexpr char IntervalAfterStrongFrame[] = "IntervalAfterStrongFrame";
inline constexpr char CreateDistance[] = "CreateDistance";
inline constexpr char CreateDistanceRandom[] = "CreateDistanceRandom";
inline constexpr char VelMultiplierForAppearOffset[] = "VelMultiplierForAppearOffset";
inline constexpr char PreparePopupMinIntervalTime[] = "PreparePopupMinIntervalTime";
inline constexpr char PreparePopupTimeRand[] = "PreparePopupTimeRand";
inline constexpr char IntervalToCreateFailed[] = "IntervalToCreateFailed";
inline constexpr char DistanceFromPrevPosToCreate[] = "DistanceFromPrevPosToCreate";
inline constexpr char CreateMinAngleToCameraFront[] = "CreateMinAngleToCameraFront";
inline constexpr char CreateMaxAngleToCameraFront[] = "CreateMaxAngleToCameraFront";
inline constexpr char StalchildFrontSpawnDirRand[] = "StalchildFrontSpawnDirRand";
inline constexpr char StalchildBackSpawnAddBaseDir[] = "StalchildBackSpawnAddBaseDir";
inline constexpr char StalchildBackSpawnRandDirOnBase[] = "StalchildBackSpawnRandDirOnBase";
inline constexpr char MaxCreateStalchildByFixedSpawn[] = "MaxCreateStalchildByFixedSpawn";
inline constexpr char CreateActorCountWithStrong[] = "CreateActorCountWithStrong";
inline constexpr char IntervalStrongOnlyFrame[] = "IntervalStrongOnlyFrame";
inline constexpr char CreateHeight[] = "CreateHeight";
inline constexpr char CreateHeightRandom[] = "CreateHeightRandom";
inline constexpr char IsEnableOnlyMidnight[] = "IsEnableOnlyMidnight";
inline constexpr char StalchildBigCreateDistance[] = "StalchildBigCreateDistance";
inline constexpr char StalchildBigCreateDistanceRand[] = "StalchildBigCreateDistanceRand";
inline constexpr char StalchildBigCreateDirDiff[] = "StalchildBigCreateDirDiff";
inline constexpr char StalchildBigCreateDirDiffRand[] = "StalchildBigCreateDirDiffRand";
inline constexpr char LeeverAppearAimTargetProb[] = "LeeverAppearAimTargetProb";
inline constexpr char LeeverAimTargetCountRandom[] = "LeeverAimTargetCountRandom";
inline constexpr char LeeverAppearFovx[] = "LeeverAppearFovx";
inline constexpr char LeeverAppearAngleAreaCount[] = "LeeverAppearAngleAreaCount";
inline constexpr char CreateLeeverCountWithStrong[] = "CreateLeeverCountWithStrong";
inline constexpr char LeeverBigCreateDirDiff[] = "LeeverBigCreateDirDiff";
inline constexpr char LeeverBigCreateDirDiffRand[] = "LeeverBigCreateDirDiffRand";
inline constexpr char LeeverApearAimTargetPlayerSpeed[] = "LeeverApearAimTargetPlayerSpeed";
inline constexpr char LeeverIntervalToCreateStrong[] = "LeeverIntervalToCreateStrong";
inline constexpr char LeeverIntervalRndToCreateStrong[] = "LeeverIntervalRndToCreateStrong";
inline constexpr char StalchildOnlyBigSpawn[] = "StalchildOnlyBigSpawn";
inline constexpr char StalchildLineSpawnMaxAngleCamZ[] = "StalchildLineSpawnMaxAngleCamZ";
inline constexpr char StalchildLineSpawnNearDistance[] = "StalchildLineSpawnNearDistance";
inline constexpr char StalchildLineSpawnNearDistRand[] = "StalchildLineSpawnNearDistRand";
inline constexpr char StalchildLineSpawnLRDistOnLine[] = "StalchildLineSpawnLRDistOnLine";
inline constexpr char StalchildLineSpawn2ndMultiplier[] = "StalchildLineSpawn2ndMultiplier";
inline constexpr char StalchildLineSpawnMultiUseRand[] = "StalchildLineSpawnMultiUseRand";
inline constexpr char StalchildLineSpawnMinGap[] = "StalchildLineSpawnMinGap";
inline constexpr char StalchildLineSpawnMaxGap[] = "StalchildLineSpawnMaxGap";
inline constexpr char LeeverBigCreateDistance[] = "LeeverBigCreateDistance";
inline constexpr char LeeverBigCreateDistRand[] = "LeeverBigCreateDistRand";
inline constexpr char LeeverBigInSquadCreateDistance[] = "LeeverBigInSquadCreateDistance";
inline constexpr char LeeverBigInSquadCreateDistRand[] = "LeeverBigInSquadCreateDistRand";
inline constexpr char GuayFlockLocationType[] = "GuayFlockLocationType";
inline constexpr char LeeverBigInSquadPreparePopTime[] = "LeeverBigInSquadPreparePopTime";
}  // namespace AutoPlacementMgrParamKeys

pp::VisitResult AutoPlacementMgrParam::vfn_19(pp::ValueVisitor& visitor) {
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::ActorName, getActorName())) [[likely]]
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::StrongActorName, getStrongActorName()), true, 0.1))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::CreateType, getCreateType()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::StrongActorCreatingDefeatCount, getStrongActorCreatingDefeatCount()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::CreateActorCountMinAtOnce, getCreateActorCountMinAtOnce()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::CreateActorCountMaxAtOnce, getCreateActorCountMaxAtOnce()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::MinExistActorCountToCreate, getMinExistActorCountToCreate()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::IsRandomizeMinExistActorCount, getIsRandomizeMinExistActorCount()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::StartIntervalMinExistActorCount, getStartIntervalMinExistActorCount()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::IntervalToCreateFrame, getIntervalToCreateFrame()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::IntervalRandomToCreateFrame, getIntervalRandomToCreateFrame()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::IntervalToCreateOnLowSpdFrame, getIntervalToCreateOnLowSpdFrame()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::IntervalAfterStrongFrame, getIntervalAfterStrongFrame()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::CreateDistance, getCreateDistance()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::CreateDistanceRandom, getCreateDistanceRandom()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::VelMultiplierForAppearOffset, getVelMultiplierForAppearOffset()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::PreparePopupMinIntervalTime, getPreparePopupMinIntervalTime()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::PreparePopupTimeRand, getPreparePopupTimeRand()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::IntervalToCreateFailed, getIntervalToCreateFailed()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::DistanceFromPrevPosToCreate, getDistanceFromPrevPosToCreate()))
        return pp::VisitResult::Stop;
    auto& createMinAngleToCameraFrontDegrees = getCreateMinAngleToCameraFrontDegrees();
    auto& createMinAngleToCameraFrontRadians = getCreateMinAngleToCameraFrontRadians();
    if (pp::visitAlignedAngle(visitor, AutoPlacementMgrParamKeys::CreateMinAngleToCameraFront, createMinAngleToCameraFrontDegrees, createMinAngleToCameraFrontRadians))
        return pp::VisitResult::Stop;
    auto& createMaxAngleToCameraFrontDegrees = getCreateMaxAngleToCameraFrontDegrees();
    auto& createMaxAngleToCameraFrontRadians = getCreateMaxAngleToCameraFrontRadians();
    if (pp::visitAlignedAngle(visitor, AutoPlacementMgrParamKeys::CreateMaxAngleToCameraFront, createMaxAngleToCameraFrontDegrees, createMaxAngleToCameraFrontRadians))
        return pp::VisitResult::Stop;
    auto& stalchildFrontSpawnDirRandDegrees = getStalchildFrontSpawnDirRandDegrees();
    auto& stalchildFrontSpawnDirRandRadians = getStalchildFrontSpawnDirRandRadians();
    if (pp::visitAlignedAngle(visitor, AutoPlacementMgrParamKeys::StalchildFrontSpawnDirRand, stalchildFrontSpawnDirRandDegrees, stalchildFrontSpawnDirRandRadians))
        return pp::VisitResult::Stop;
    auto& stalchildBackSpawnAddBaseDirDegrees = getStalchildBackSpawnAddBaseDirDegrees();
    auto& stalchildBackSpawnAddBaseDirRadians = getStalchildBackSpawnAddBaseDirRadians();
    if (pp::visitAlignedAngle(visitor, AutoPlacementMgrParamKeys::StalchildBackSpawnAddBaseDir, stalchildBackSpawnAddBaseDirDegrees, stalchildBackSpawnAddBaseDirRadians))
        return pp::VisitResult::Stop;
    auto& stalchildBackSpawnRandDirOnBaseDegrees = getStalchildBackSpawnRandDirOnBaseDegrees();
    auto& stalchildBackSpawnRandDirOnBaseRadians = getStalchildBackSpawnRandDirOnBaseRadians();
    if (pp::visitAlignedAngle(visitor, AutoPlacementMgrParamKeys::StalchildBackSpawnRandDirOnBase, stalchildBackSpawnRandDirOnBaseDegrees, stalchildBackSpawnRandDirOnBaseRadians))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::MaxCreateStalchildByFixedSpawn, getMaxCreateStalchildByFixedSpawn()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::CreateActorCountWithStrong, getCreateActorCountWithStrong()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::IntervalStrongOnlyFrame, getIntervalStrongOnlyFrame()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::CreateHeight, getCreateHeight()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::CreateHeightRandom, getCreateHeightRandom()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::IsEnableOnlyMidnight, getIsEnableOnlyMidnight()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::StalchildBigCreateDistance, getStalchildBigCreateDistance()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::StalchildBigCreateDistanceRand, getStalchildBigCreateDistanceRand()))
        return pp::VisitResult::Stop;
    auto& stalchildBigCreateDirDiffDegrees = getStalchildBigCreateDirDiffDegrees();
    auto& stalchildBigCreateDirDiffRadians = getStalchildBigCreateDirDiffRadians();
    if (pp::visitAlignedAngle(visitor, AutoPlacementMgrParamKeys::StalchildBigCreateDirDiff, stalchildBigCreateDirDiffDegrees, stalchildBigCreateDirDiffRadians))
        return pp::VisitResult::Stop;
    auto& stalchildBigCreateDirDiffRandDegrees = getStalchildBigCreateDirDiffRandDegrees();
    auto& stalchildBigCreateDirDiffRandRadians = getStalchildBigCreateDirDiffRandRadians();
    if (pp::visitAlignedAngle(visitor, AutoPlacementMgrParamKeys::StalchildBigCreateDirDiffRand, stalchildBigCreateDirDiffRandDegrees, stalchildBigCreateDirDiffRandRadians))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::LeeverAppearAimTargetProb, getLeeverAppearAimTargetProb()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::LeeverAimTargetCountRandom, getLeeverAimTargetCountRandom()))
        return pp::VisitResult::Stop;
    auto& leeverAppearFovxDegrees = getLeeverAppearFovxDegrees();
    auto& leeverAppearFovxRadians = getLeeverAppearFovxRadians();
    if (pp::visitAlignedAngle(visitor, AutoPlacementMgrParamKeys::LeeverAppearFovx, leeverAppearFovxDegrees, leeverAppearFovxRadians))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::LeeverAppearAngleAreaCount, getLeeverAppearAngleAreaCount()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::CreateLeeverCountWithStrong, getCreateLeeverCountWithStrong()))
        return pp::VisitResult::Stop;
    auto& leeverBigCreateDirDiffDegrees = getLeeverBigCreateDirDiffDegrees();
    auto& leeverBigCreateDirDiffRadians = getLeeverBigCreateDirDiffRadians();
    if (pp::visitAlignedAngle(visitor, AutoPlacementMgrParamKeys::LeeverBigCreateDirDiff, leeverBigCreateDirDiffDegrees, leeverBigCreateDirDiffRadians))
        return pp::VisitResult::Stop;
    auto& leeverBigCreateDirDiffRandDegrees = getLeeverBigCreateDirDiffRandDegrees();
    auto& leeverBigCreateDirDiffRandRadians = getLeeverBigCreateDirDiffRandRadians();
    if (pp::visitAlignedAngle(visitor, AutoPlacementMgrParamKeys::LeeverBigCreateDirDiffRand, leeverBigCreateDirDiffRandDegrees, leeverBigCreateDirDiffRandRadians))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::LeeverApearAimTargetPlayerSpeed, getLeeverApearAimTargetPlayerSpeed()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::LeeverIntervalToCreateStrong, getLeeverIntervalToCreateStrong()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::LeeverIntervalRndToCreateStrong, getLeeverIntervalRndToCreateStrong()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::StalchildOnlyBigSpawn, getStalchildOnlyBigSpawn()))
        return pp::VisitResult::Stop;
    auto& stalchildLineSpawnMaxAngleCamZDegrees = getStalchildLineSpawnMaxAngleCamZDegrees();
    auto& stalchildLineSpawnMaxAngleCamZRadians = getStalchildLineSpawnMaxAngleCamZRadians();
    if (pp::visitAlignedAngle(visitor, AutoPlacementMgrParamKeys::StalchildLineSpawnMaxAngleCamZ, stalchildLineSpawnMaxAngleCamZDegrees, stalchildLineSpawnMaxAngleCamZRadians))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::StalchildLineSpawnNearDistance, getStalchildLineSpawnNearDistance()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::StalchildLineSpawnNearDistRand, getStalchildLineSpawnNearDistRand()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::StalchildLineSpawnLRDistOnLine, getStalchildLineSpawnLRDistOnLine()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::StalchildLineSpawn2ndMultiplier, getStalchildLineSpawn2ndMultiplier()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::StalchildLineSpawnMultiUseRand, getStalchildLineSpawnMultiUseRand()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::StalchildLineSpawnMinGap, getStalchildLineSpawnMinGap()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::StalchildLineSpawnMaxGap, getStalchildLineSpawnMaxGap()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::LeeverBigCreateDistance, getLeeverBigCreateDistance()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::LeeverBigCreateDistRand, getLeeverBigCreateDistRand()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::LeeverBigInSquadCreateDistance, getLeeverBigInSquadCreateDistance()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::LeeverBigInSquadCreateDistRand, getLeeverBigInSquadCreateDistRand()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::GuayFlockLocationType, getGuayFlockLocationType()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, AutoPlacementMgrParamKeys::LeeverBigInSquadPreparePopTime, getLeeverBigInSquadPreparePopTime()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::scene
