#include "game/ai/gameAutoNodeParameters68.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char Alpha[] = "Alpha";
inline constexpr char BancName[] = "BancName";
inline constexpr char DisFromCameraPos[] = "DisFromCameraPos";
inline constexpr char Distance[] = "Distance";
inline constexpr char EventName[] = "EventName";
inline constexpr char Far[] = "Far";
inline constexpr char Form[] = "Form";
inline constexpr char FormChangeKey[] = "FormChangeKey";
inline constexpr char FovyDeg[] = "FovyDeg";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char JumpHeight[] = "JumpHeight";
inline constexpr char LocationName[] = "LocationName";
inline constexpr char MessageType[] = "MessageType";
inline constexpr char Near[] = "Near";
inline constexpr char NextMoveState[] = "NextMoveState";
inline constexpr char RayLength[] = "RayLength";
inline constexpr char Scale[] = "Scale";
inline constexpr char SetSecond[] = "SetSecond";
inline constexpr char SpeedMps[] = "SpeedMps";
inline constexpr char String[] = "String";
inline constexpr char TerrorType[] = "TerrorType";
inline constexpr char Threshold[] = "Threshold";
inline constexpr char Yheight[] = "Yheight";
inline constexpr char name[] = "name";
}  // namespace parameterKeys

void ExecuteGenericSetGfxFocus::bindParameters() {
    bindFloatInput(parameterKeys::DisFromCameraPos, mDisFromCameraPos);
}

void OneShotSnapshotTextureSetCameraFovyDeg::bindParameters() {
    bindFloatInput(parameterKeys::FovyDeg, mFovyDeg);
}

void OneShotSnapshotTextureSetCameraFar::bindParameters() {
    bindFloatInput(parameterKeys::Far, mFar);
}

void OneShotModelSetAlpha::bindParameters() {
    bindFloatInput(parameterKeys::Alpha, mAlpha);
}

void OneShotSetFootStepRayLength::bindParameters() {
    bindFloatInput(parameterKeys::RayLength, mRayLength);
}

void ExecutePhysicsCctSetForwardSpeedMps::bindParameters() {
    bindFloatInput(parameterKeys::SpeedMps, mSpeedMps);
}

void OneShotLifeOverrideMaxInAirHeightTemporary::bindParameters() {
    bindFloatInput(parameterKeys::Yheight, mYheight);
}

void OneShotPhysicsCctSetForwardSpeedMps::bindParameters() {
    bindFloatInput(parameterKeys::SpeedMps, mSpeedMps);
}

void OneShotSnapshotTextureSetCameraNear::bindParameters() {
    bindFloatInput(parameterKeys::Near, mNear);
}

void ExecutePathfindingSetGoalReachedDistance::bindParameters() {
    bindFloatInput(parameterKeys::Distance, mDistance);
}

void OneshotSetDynamicResolutionLoadThreshold::bindParameters() {
    bindFloatInput(parameterKeys::Threshold, mThreshold);
}

void OneshotSetPixelScaleForModelLod::bindParameters() {
    bindFloatInput(parameterKeys::Scale, mScale);
}

void OneShotAIScheduleSetLODProcessTerrorTimer::bindParameters() {
    bindFloatInput(parameterKeys::SetSecond, mSetSecond);
}

void OneShotPhysicsCctSetJumpHeight::bindParameters() {
    bindFloatInput(parameterKeys::JumpHeight, mJumpHeight);
}

void ExecutePathfindingScaleHorizontalSearchDistance::bindParameters() {
    bindFloatInput(parameterKeys::Scale, mScale);
}

void OneShotAIScheduleRailTraceSetIndicateDistance::bindParameters() {
    bindFloatInput(parameterKeys::Distance, mDistance);
}

void QueryGetCurrentLocation::bindParameters() {
    bindStringOutput(parameterKeys::LocationName, mLocationName);
}

void SeqQueryGetNaviAreaHintName::bindParameters() {
    bindStringOutput(parameterKeys::EventName, mEventName);
}

void QueryGetContactAreaCanCallPierre::bindParameters() {
    bindStringOutput(parameterKeys::name, mname);
}

void QueryGetCurrentNormalizedBancName::bindParameters() {
    bindStringOutput(parameterKeys::BancName, mBancName);
}

void QueryAIScheduleGetWaitASNameWhenVeryClose::bindParameters() {
    bindStringOutput(parameterKeys::ASCommand, mASCommand);
}

void QueryAIScheduleGetTurnASName::bindParameters() {
    bindStringOutput(parameterKeys::ASCommand, mASCommand);
}

void QueryDoorGetLogCategory::bindParameters() {
    bindStringOutput(parameterKeys::String, mString);
}

void QueryAIScheduleGetMovingUpperASName::bindParameters() {
    bindStringOutput(parameterKeys::ASCommand, mASCommand);
}

void QueryAIScheduleGetWaitASByCurrentPosture::bindParameters() {
    bindStringOutput(parameterKeys::ASCommand, mASCommand);
}

void QueryAIScheduleGetGatheringASName::bindParameters() {
    bindStringOutput(parameterKeys::ASCommand, mASCommand);
}

void QueryAIScheduleGetArrivalASName::bindParameters() {
    bindStringOutput(parameterKeys::ASCommand, mASCommand);
}

void QueryAIScheduleGetLogCategory::bindParameters() {
    bindStringOutput(parameterKeys::String, mString);
}

void QueryAIScheduleGetMovingASName::bindParameters() {
    bindStringOutput(parameterKeys::ASCommand, mASCommand);
}

void QueryAIScheduleGetWaitASPostThreatend::bindParameters() {
    bindStringOutput(parameterKeys::ASCommand, mASCommand);
}

void QueryAIScheduleGetWaitArrivalASName::bindParameters() {
    bindStringOutput(parameterKeys::ASCommand, mASCommand);
}

void QueryAIScheduleGetChaseReachAS::bindParameters() {
    bindStringOutput(parameterKeys::ASCommand, mASCommand);
}

void QueryDropGetLotteryActorName::bindParameters() {
    bindStringOutput(parameterKeys::ActorName, mActorName);
}

void QueryGetActorInstanceName::bindParameters() {
    bindStringOutput(parameterKeys::InstanceName, mInstanceName);
}

void QueryNaviGetGrabASCommand::bindParameters() {
    bindStringOutput(parameterKeys::ASCommand, mASCommand);
}

void QueryBSAGetCurrentFormChangeKey::bindParameters() {
    bindStringOutput(parameterKeys::FormChangeKey, mFormChangeKey);
}

void QueryGetCurrentForm::bindParameters() {
    bindStringOutput(parameterKeys::Form, mForm);
}

void OneShotSendMsgToSelectedShopItem::bindParameters() {
    bindIntInput(parameterKeys::MessageType, mMessageType);
}

void OneShotAIScheduleSetTerrorType::bindParameters() {
    bindIntInput(parameterKeys::TerrorType, mTerrorType);
}

void OneShotPhysicsCctChangeMoveState::bindParameters() {
    bindIntInput(parameterKeys::NextMoveState, mNextMoveState);
}

}  // namespace game::ai
