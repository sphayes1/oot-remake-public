#include "game/ai/gameAutoNodeParameters85.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActionGuideType[] = "ActionGuideType";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char Bool[] = "Bool";
inline constexpr char DungeonFloorNum[] = "DungeonFloorNum";
inline constexpr char EffectName[] = "EffectName";
inline constexpr char ExecuteFloorName[] = "ExecuteFloorName";
inline constexpr char FallHeight[] = "FallHeight";
inline constexpr char InArea[] = "InArea";
inline constexpr char Input[] = "Input";
inline constexpr char IsAcitve[] = "IsAcitve";
inline constexpr char IsDisplayHeartGauge[] = "IsDisplayHeartGauge";
inline constexpr char IsDouble[] = "IsDouble";
inline constexpr char IsDrive[] = "IsDrive";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsEnabled[] = "IsEnabled";
inline constexpr char IsForceCalcRate[] = "IsForceCalcRate";
inline constexpr char IsOpen[] = "IsOpen";
inline constexpr char IsResetAtLeave[] = "IsResetAtLeave";
inline constexpr char IsShowingSpeakerName[] = "IsShowingSpeakerName";
inline constexpr char LayerHitMask[] = "LayerHitMask";
inline constexpr char LocationName[] = "LocationName";
inline constexpr char MiniGameType[] = "MiniGameType";
inline constexpr char MoveToRatePosDist[] = "MoveToRatePosDist";
inline constexpr char OutAreaRatioTarget[] = "OutAreaRatioTarget";
inline constexpr char Position[] = "Position";
inline constexpr char S32[] = "S32";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char Space[] = "Space";
inline constexpr char String[] = "String";
inline constexpr char SuccessOrFail[] = "SuccessOrFail";
inline constexpr char Threshold[] = "Threshold";
inline constexpr char Value[] = "Value";
inline constexpr char WayPoint[] = "WayPoint";
inline constexpr char WorldMgrParam[] = "WorldMgrParam";
}  // namespace parameterKeys

void ExecuteGohmaChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor::bindParameters() {
    bindIntInput(parameterKeys::LayerHitMask, mLayerHitMask);
}

void ExecuteWaitInputTrue::bindParameters() {
    bindBoolInput(parameterKeys::Input, mInput);
}

void OneShotHorseSetIsCalcSkipProhibited::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotSetDisplayHeartGauge::bindParameters() {
    bindBoolInput(parameterKeys::IsDisplayHeartGauge, mIsDisplayHeartGauge);
}

void OneShotSetIsOpenLocationIfInMainEvent::bindParameters() {
    bindBoolInput(parameterKeys::IsOpen, mIsOpen);
}

void OneshotIncreaseRupee::bindParameters() {
    bindIntInput(parameterKeys::Value, mValue);
}

void ExecuteScrubDekuManagerAI::bindParameters() {
    bindIntOutput(parameterKeys::SuccessOrFail, mSuccessOrFail);
}

void ExecuteSpiderwebCakcPlayerFallHeight::bindParameters() {
    bindFloatOutput(parameterKeys::FallHeight, mFallHeight);
}

void QueryAIScheduleGetIsTargetInChaseArea::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryLookIKControllerGetIsActive::bindParameters() {
    bindBoolOutput(parameterKeys::IsAcitve, mIsAcitve);
}

void QueryRagdollReactionIsCurrentReactionEnableVelocityDrive::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void AutoParamNode_80ec0d60::bindParameters() {
    bindBoolInput(parameterKeys::IsDrive, mIsDrive);
}

void ExecuteBornMPGauge::bindParameters() {
    bindBoolInput(parameterKeys::IsDouble, mIsDouble);
}

void ExecuteDungeonBossGohmaChangePartialToWholeBody::bindParameters() {
    bindBoolSetting(parameterKeys::IsResetAtLeave, mIsResetAtLeave);
}

void ExecuteInteractiveFloor::bindParameters() {
    bindStringInput(parameterKeys::ExecuteFloorName, mExecuteFloorName);
}

void ExecuteNpcMusicianControlClothWarp::bindParameters() {
    bindFloatInput(parameterKeys::Threshold, mThreshold);
}

void ExecutePathfindingSetLocalSteeringGoalPos::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
}

void ExecuteReDeadDieContactEffectEmit::bindParameters() {
    bindStringInput(parameterKeys::EffectName, mEffectName);
}

void ExecuteWaitCloseScreen::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
}

void OneShotAIScheduleRailTraceSetForceCalcRate::bindParameters() {
    bindBoolInput(parameterKeys::IsForceCalcRate, mIsForceCalcRate);
}

void OneShotAIScheduleRailTraceSetMoveToRatePosDist::bindParameters() {
    bindFloatInput(parameterKeys::MoveToRatePosDist, mMoveToRatePosDist);
}

void OneShotCloseDemoScreen::bindParameters() {
    bindBoolInput(parameterKeys::IsShowingSpeakerName, mIsShowingSpeakerName);
}

void OneShotHorseSetEnableIgnorePlayerOnEscape::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotNpcBlockerRegistDestinationPosition::bindParameters() {
    bindFloatInput(parameterKeys::Space, mSpace);
}

void OneShotRecoverByCureItem::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
}

void OneShotRequestOpenActionGuide::bindParameters() {
    bindIntInput(parameterKeys::ActionGuideType, mActionGuideType);
}

void OneShotReserveBornMPGauge::bindParameters() {
    bindBoolInput(parameterKeys::IsDouble, mIsDouble);
}

void OneShotRidableChangeEnableAllSaddleRidde::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void OneShotSetBgmLocalPropertyNextTimeDiv::bindParameters() {
    bindStringInput(parameterKeys::String, mString);
}

void OneShotSetIsVisitLocation::bindParameters() {
    bindStringInput(parameterKeys::LocationName, mLocationName);
}

void OneShotSetMiniGameTypeForPlayerStatus::bindParameters() {
    bindIntInput(parameterKeys::MiniGameType, mMiniGameType);
}

void OneShotSetWastelandRatioTargetForSound::bindParameters() {
    bindFloatInput(parameterKeys::OutAreaRatioTarget, mOutAreaRatioTarget);
}

void OneShotSoundSetReflectEffectSetting::bindParameters() {
    bindBoolInput(parameterKeys::IsEnabled, mIsEnabled);
}

void QueryGetCurrentWorldMgrParam::bindParameters() {
    bindObjectOutput(parameterKeys::WorldMgrParam, mWorldMgrParam);
}

void QueryDamageCalculatorIsOnDamageTypeAny::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryDungeonBossGohmaCalcWayPoint::bindParameters() {
    bindVectorOutput(parameterKeys::WayPoint, mWayPoint);
}

void QueryGenericIsReceiveInObserverAreaMessage::bindParameters() {
    bindBoolOutput(parameterKeys::InArea, mInArea);
}

void QueryGetHeartPieceNum::bindParameters() {
    bindIntOutput(parameterKeys::S32, mS32);
}

void QueryGetLifeIsDamagedFromSongOfTheStorm::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGetNowDungeonFloorNum::bindParameters() {
    bindIntOutput(parameterKeys::DungeonFloorNum, mDungeonFloorNum);
}

}  // namespace game::ai
