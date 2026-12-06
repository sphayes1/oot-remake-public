#include "game/ai/gameAutoNodeParameters65.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char AutoUpdateType[] = "AutoUpdateType";
inline constexpr char BadConditionType[] = "BadConditionType";
inline constexpr char Bool[] = "Bool";
inline constexpr char ClothWarpMode[] = "ClothWarpMode";
inline constexpr char DeathReson[] = "DeathReson";
inline constexpr char Enable[] = "Enable";
inline constexpr char IsAlignmentWaitPosition[] = "IsAlignmentWaitPosition";
inline constexpr char IsAllow[] = "IsAllow";
inline constexpr char IsArmor[] = "IsArmor";
inline constexpr char IsBindState[] = "IsBindState";
inline constexpr char IsChase[] = "IsChase";
inline constexpr char IsDirect[] = "IsDirect";
inline constexpr char IsEquipment[] = "IsEquipment";
inline constexpr char IsEventMember[] = "IsEventMember";
inline constexpr char IsForbid[] = "IsForbid";
inline constexpr char IsOnGround[] = "IsOnGround";
inline constexpr char IsRequestingPath[] = "IsRequestingPath";
inline constexpr char IsReserved[] = "IsReserved";
inline constexpr char IsSleep[] = "IsSleep";
inline constexpr char IsSleepInBed[] = "IsSleepInBed";
inline constexpr char IsSleepOrReady[] = "IsSleepOrReady";
inline constexpr char LodLevel[] = "LodLevel";
inline constexpr char MaskName[] = "MaskName";
inline constexpr char MemoryType[] = "MemoryType";
inline constexpr char PauseReason[] = "PauseReason";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char value[] = "value";
}  // namespace parameterKeys

void QueryNavMeshObjectHasComponent::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryAIScheduleGetIsAlignmentWaitPosition::bindParameters() {
    bindBoolOutput(parameterKeys::IsAlignmentWaitPosition, mIsAlignmentWaitPosition);
}

void QueryAIScheduleIsWaitingAtRailPoint::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsCctIsOnGround::bindParameters() {
    bindBoolOutput(parameterKeys::IsOnGround, mIsOnGround);
}

void QueryAIScheduleExistNavMeshCutArea::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryAIScheduleIsOwnerSleeping::bindParameters() {
    bindBoolOutput(parameterKeys::IsSleep, mIsSleep);
}

void QueryAIScheduleIsOwnerSleepInBed::bindParameters() {
    bindBoolOutput(parameterKeys::IsSleepInBed, mIsSleepInBed);
}

void QueryAIScheduleIsFlying::bindParameters() {
    bindBoolOutput(parameterKeys::value, mvalue);
}

void QueryAIScheduleIsFlyMove::bindParameters() {
    bindBoolOutput(parameterKeys::value, mvalue);
}

void QueryAIScheduleIsGreet::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryAIScheduleGetIsChase::bindParameters() {
    bindBoolOutput(parameterKeys::IsChase, mIsChase);
}

void QueryActorHasActorLogicBinder::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryActorIsEquipment::bindParameters() {
    bindBoolOutput(parameterKeys::IsEquipment, mIsEquipment);
}

void QueryPouchContentIsNotPushToPouchInEvent::bindParameters() {
    bindBoolOutput(parameterKeys::IsReserved, mIsReserved);
}

void QueryNpcIsActiveOcarinaReaction::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryReceiveItemBottleMessage::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryAIScheduleIsDisplayTerrorMessageOnly::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPathfindingIsRequestingPath::bindParameters() {
    bindBoolOutput(parameterKeys::IsRequestingPath, mIsRequestingPath);
}

void QueryEventMemberIsEventMemberSomeReason::bindParameters() {
    bindBoolOutput(parameterKeys::IsEventMember, mIsEventMember);
}

void QueryGenericIsSleepOrReady::bindParameters() {
    bindBoolOutput(parameterKeys::IsSleepOrReady, mIsSleepOrReady);
}

void QueryAttentionSenderHasComponent::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryActorIsArmor::bindParameters() {
    bindBoolOutput(parameterKeys::IsArmor, mIsArmor);
}

void QueryActorHasPreActorLink::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryLiftableIsBindState::bindParameters() {
    bindBoolOutput(parameterKeys::IsBindState, mIsBindState);
}

void OneShotGenericActorErasePauseMask::bindParameters() {
    bindStringInput(parameterKeys::MaskName, mMaskName);
}

void OneShotDeleteMemoryData::bindParameters() {
    bindIntInput(parameterKeys::MemoryType, mMemoryType);
}

void ExecutePhysicsSetCharacterControllerUpdateRotateType::bindParameters() {
    bindIntInput(parameterKeys::AutoUpdateType, mAutoUpdateType);
}

void OneShotEventActorSetModelLodManual::bindParameters() {
    bindIntInput(parameterKeys::LodLevel, mLodLevel);
}

void OneShotRequestCancelPauseOwn::bindParameters() {
    bindIntInput(parameterKeys::PauseReason, mPauseReason);
}

void OneShotRequestPauseOwn::bindParameters() {
    bindIntInput(parameterKeys::PauseReason, mPauseReason);
}

void OneShotDeathRequestDeath::bindParameters() {
    bindIntInput(parameterKeys::DeathReson, mDeathReson);
}

void OneShotTargetClearSlotInfo::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
}

void OneShotPhysicsRequestClothWarp::bindParameters() {
    bindIntInput(parameterKeys::ClothWarpMode, mClothWarpMode);
}

void OneShotRequestHealBadCondition::bindParameters() {
    bindIntInput(parameterKeys::BadConditionType, mBadConditionType);
}

void OneShotBalloonMessageRequestClose::bindParameters() {
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
}

void ExecuteAnimeDrivenMoveSetEnableTemp::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotSoundChangeAllowActionTriggerVoiceOnDialog::bindParameters() {
    bindBoolInput(parameterKeys::IsAllow, mIsAllow);
}

void OneShotSoundForbidEmit::bindParameters() {
    bindBoolInput(parameterKeys::IsForbid, mIsForbid);
}

void OneShotAIScheduleSetIsArrived::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotDeathSetIsAllowDeathDuringEvent::bindParameters() {
    bindBoolInput(parameterKeys::Enable, mEnable);
}

}  // namespace game::ai
