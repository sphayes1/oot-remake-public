#include "game/ai/gameAutoNodeParameters77.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ArchiveCategory[] = "ArchiveCategory";
inline constexpr char Bool[] = "Bool";
inline constexpr char BottleItem[] = "BottleItem";
inline constexpr char ClimbType[] = "ClimbType";
inline constexpr char ComponentName[] = "ComponentName";
inline constexpr char CurrentEquipState[] = "CurrentEquipState";
inline constexpr char DisguiseSpeakerPos[] = "DisguiseSpeakerPos";
inline constexpr char EventName[] = "EventName";
inline constexpr char FrameCount[] = "FrameCount";
inline constexpr char GameCameraType[] = "GameCameraType";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char IsDisable[] = "IsDisable";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsEnd[] = "IsEnd";
inline constexpr char IsForbidStartScript[] = "IsForbidStartScript";
inline constexpr char IsInDynamicActorContainer[] = "IsInDynamicActorContainer";
inline constexpr char IsInvalid[] = "IsInvalid";
inline constexpr char IsJump[] = "IsJump";
inline constexpr char IsRequestDropHat[] = "IsRequestDropHat";
inline constexpr char IsSuccessOnNoInstance[] = "IsSuccessOnNoInstance";
inline constexpr char Key[] = "Key";
inline constexpr char MoveLimitDirection[] = "MoveLimitDirection";
inline constexpr char OverwritePos[] = "OverwritePos";
inline constexpr char S32[] = "S32";
inline constexpr char SpeedMpf[] = "SpeedMpf";
inline constexpr char SubActionStatus[] = "SubActionStatus";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char Type[] = "Type";
inline constexpr char WorldPos[] = "WorldPos";
inline constexpr char isVisible[] = "isVisible";
inline constexpr char set[] = "set";
}  // namespace parameterKeys

void ExecutePlayerClimb::bindParameters() {
    bindIntSetting(parameterKeys::ClimbType, mClimbType);
}

void ExecutePlayerHoldSubActionStatus::bindParameters() {
    bindIntSetting(parameterKeys::SubActionStatus, mSubActionStatus);
}

void OneShotCameraRegisterOwnInSystem::bindParameters() {
    bindIntInput(parameterKeys::GameCameraType, mGameCameraType);
}

void OneShotDisableAnimDriven::bindParameters() {
    bindBoolInput(parameterKeys::IsInvalid, mIsInvalid);
}

void OneShotFadeOcarinaMelodyHandle::bindParameters() {
    bindIntInput(parameterKeys::FrameCount, mFrameCount);
}

void OneShotPushAirWallSetup::bindParameters() {
    bindVectorInput(parameterKeys::MoveLimitDirection, mMoveLimitDirection);
}

void OneShotSetDisguiseSpeakerPos::bindParameters() {
    bindVectorInput(parameterKeys::DisguiseSpeakerPos, mDisguiseSpeakerPos);
}

void HoldSensorHitInfoSendSwapRestartPos::bindParameters() {
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
}

void SeqExecuteWaitAutoSave::bindParameters() {
    bindBoolInput(parameterKeys::IsSuccessOnNoInstance, mIsSuccessOnNoInstance);
}

void SeqOneShotCreateSceneComponent::bindParameters() {
    bindStringInput(parameterKeys::ComponentName, mComponentName);
}

void SeqOneShotSetChallengeMgrSaveLoading::bindParameters() {
    bindBoolInput(parameterKeys::set, mset);
}

void SeqOneShotSetDisableMainEvent::bindParameters() {
    bindBoolInput(parameterKeys::IsDisable, mIsDisable);
}

void SeqOneShotSetIsEnableSaveFromActionGuideEvent::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void SeqOneShotSetIsForbidStartScript::bindParameters() {
    bindBoolInput(parameterKeys::IsForbidStartScript, mIsForbidStartScript);
}

void SeqOneShotSetSequenceInitializeEnd::bindParameters() {
    bindBoolInput(parameterKeys::IsEnd, mIsEnd);
}

void SeqOneShotSetVisibleOfPlayerStatusScreenForProMode::bindParameters() {
    bindBoolInput(parameterKeys::isVisible, misVisible);
}

void SeqOneShotUnloadLayoutArchive::bindParameters() {
    bindStringInput(parameterKeys::ArchiveCategory, mArchiveCategory);
}

void QueryLifeHasComponent::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryNpcIsContactSongOfTheStormSensor::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryNpcIsHitSongOfTheStormSensor::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotSetRepresentativeBoneWorldPos::bindParameters() {
    bindVectorInput(parameterKeys::WorldPos, mWorldPos);
}

void QueryReDeadIsEnableLandBattleFromPerception::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotBeforehandLoadEventRequestUnregister::bindParameters() {
    bindStringInput(parameterKeys::EventName, mEventName);
}

void OneShotPhysicsCctSetForwardSpeedMpf::bindParameters() {
    bindFloatInput(parameterKeys::SpeedMpf, mSpeedMpf);
}

void QueryGossipStoneGetIsNoRespawnFairySpirit::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsGetSpreadSupportDepthID::bindParameters() {
    bindIntOutput(parameterKeys::S32, mS32);
}

void QueryScrubBusinessLeafReceiveMessage::bindParameters() {
    bindBoolOutput(parameterKeys::IsJump, mIsJump);
}

void ExecuteEnemyShootableDeleteDungeonRoomId::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
}

void ExecuteSensorHitOverwriteCheckPosObstructionTg::bindParameters() {
    bindVectorInput(parameterKeys::OverwritePos, mOverwritePos);
}

void OneShotRequestOpenSimpleInfo::bindParameters() {
    bindIntInput(parameterKeys::Type, mType);
}

void QueryAccessoryParentIsGrabOcarina::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryCalcFairyEscapePos::bindParameters() {
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void QueryCheckLureStatus::bindParameters() {
    bindBoolOutput(parameterKeys::IsRequestDropHat, mIsRequestDropHat);
}

void QueryDACIsInDynamicActorContainer::bindParameters() {
    bindBoolOutput(parameterKeys::IsInDynamicActorContainer, mIsInDynamicActorContainer);
}

void QueryEquipmentGetCurrentEquipState::bindParameters() {
    bindIntOutput(parameterKeys::CurrentEquipState, mCurrentEquipState);
}

void QueryGetEnumBottleContent::bindParameters() {
    bindIntOutput(parameterKeys::BottleItem, mBottleItem);
}

void QueryIsArrivedAttentionNavi::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsHitBog::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsOtherFairyCaptured::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsSelectedBottleEmpty::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

}  // namespace game::ai
