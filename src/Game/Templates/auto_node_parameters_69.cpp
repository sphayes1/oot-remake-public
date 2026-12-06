#include "game/ai/gameAutoNodeParameters69.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char ASSlotIndex[] = "ASSlotIndex";
inline constexpr char AutoUpdateType[] = "AutoUpdateType";
inline constexpr char Bool[] = "Bool";
inline constexpr char ControllerSensorName[] = "ControllerSensorName";
inline constexpr char DurationFrames[] = "DurationFrames";
inline constexpr char EquipmentState[] = "EquipmentState";
inline constexpr char EventName[] = "EventName";
inline constexpr char EventRequestState[] = "EventRequestState";
inline constexpr char ExtraOrder[] = "ExtraOrder";
inline constexpr char FadeFrame[] = "FadeFrame";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsFlagOn[] = "IsFlagOn";
inline constexpr char IsForceImmediateDiactivate[] = "IsForceImmediateDiactivate";
inline constexpr char IsIgnoreInstanceId[] = "IsIgnoreInstanceId";
inline constexpr char IsRigidBodyMode[] = "IsRigidBodyMode";
inline constexpr char Message[] = "Message";
inline constexpr char Posture[] = "Posture";
inline constexpr char SweepOutKeyName[] = "SweepOutKeyName";
inline constexpr char value[] = "value";
}  // namespace parameterKeys

void OneShotRequestFullWet::bindParameters() {
    bindIntInput(parameterKeys::DurationFrames, mDurationFrames);
}

void OneShotPhysicsIsRigidBodyMode::bindParameters() {
    bindBoolInput(parameterKeys::IsRigidBodyMode, mIsRigidBodyMode);
}

void OneShotAppErrorActorFileName::bindParameters() {
    bindStringInput(parameterKeys::Message, mMessage);
}

void OneShotAIScheduleChangePosture::bindParameters() {
    bindIntInput(parameterKeys::Posture, mPosture);
}

void OneShotStartModelAlphaFadeOut::bindParameters() {
    bindIntInput(parameterKeys::FadeFrame, mFadeFrame);
}

void ExecuteSweepOutHoldNoHitAndLeaveSweepOut::bindParameters() {
    bindStringInput(parameterKeys::SweepOutKeyName, mSweepOutKeyName);
}

void OneShotAutoSaveMgrRequestAutoSave::bindParameters() {
    bindBoolInput(parameterKeys::IsIgnoreInstanceId, mIsIgnoreInstanceId);
}

void OneShotStartModelAlphaFadeIn::bindParameters() {
    bindIntInput(parameterKeys::FadeFrame, mFadeFrame);
}

void QueryAIScheduleIsTurnToTerror::bindParameters() {
    bindBoolOutput(parameterKeys::value, mvalue);
}

void OneShotPhysicsRequestRemoveControllerSensor::bindParameters() {
    bindStringInput(parameterKeys::ControllerSensorName, mControllerSensorName);
}

void QueryAIScheduleGetIsWarpTriggeredByOcarinaSunSong::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryEmotionHasComponent::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryAIScheduleIsSleepBedAndGround::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotClothSetEnableParallel::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotAIScheduleSetIsAIScheduleBSA::bindParameters() {
    bindBoolInput(parameterKeys::value, mvalue);
}

void QueryAIScheduleIsArriveTransformFixed::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryAIScheduleIsFloatingWater::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryNpcSometimesIgnoreLookIKToPlayer::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryNpcZoraRutoChildIsLiftable::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneshotLookIKArbiterForbidFromEvent::bindParameters() {
    bindBoolInput(parameterKeys::IsForceImmediateDiactivate, mIsForceImmediateDiactivate);
}

void QueryAIScheduleIsForceArrived::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotAppErrorAI::bindParameters() {
    bindStringInput(parameterKeys::Message, mMessage);
}

void OneShotPhysicsSetCharacterControllerUpdateRotateType::bindParameters() {
    bindIntInput(parameterKeys::AutoUpdateType, mAutoUpdateType);
}

void ExecuteAIScheduleControlASStart::bindParameters() {
    bindStringInput(parameterKeys::ASCommand, mASCommand);
}

void QuerySweepOutHasComponent::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteAnimeDrivenMoveSetEnableLinearMoveTemp::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void QueryBSAHasComponent::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryAIScheduleIsEventContinueArrivalAS::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsCctIsTriggerOnGround::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotEventMemberSetEventRequestState::bindParameters() {
    bindIntInput(parameterKeys::EventRequestState, mEventRequestState);
}

void QueryIsOnRecentTalkFlag::bindParameters() {
    bindBoolOutput(parameterKeys::IsFlagOn, mIsFlagOn);
}

void OneShotAIScheduleTrySetIsActiveGiveWayInterval::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotASRemoveNoMorph::bindParameters() {
    bindIntInput(parameterKeys::ASSlotIndex, mASSlotIndex);
}

void OneShotBeforehandLoadEventRequestRegister::bindParameters() {
    bindStringInput(parameterKeys::EventName, mEventName);
}

void OneShotRiderSetExtraOrderInput::bindParameters() {
    bindIntInput(parameterKeys::ExtraOrder, mExtraOrder);
}

void OneShotSensorHitToggleTgSensor::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void QueryAIScheduleIsSwimming::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryHaveTalked::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void NpcCommonOneShotSetEquipmentStateModule::bindParameters() {
    bindIntInput(parameterKeys::EquipmentState, mEquipmentState);
}

void ExecuteAnimeDrivenMoveSetEnableRotateMoveTemp::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

}  // namespace game::ai
