#include "game/ai/gameAutoNodeParameters98.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char AppearSignNum[] = "AppearSignNum";
inline constexpr char ArchiveCategory[] = "ArchiveCategory";
inline constexpr char Bool[] = "Bool";
inline constexpr char DuckingName[] = "DuckingName";
inline constexpr char EnvSetName[] = "EnvSetName";
inline constexpr char EventName[] = "EventName";
inline constexpr char HasAoCMQ[] = "HasAoCMQ";
inline constexpr char InFlowNum[] = "InFlowNum";
inline constexpr char IsCalcState[] = "IsCalcState";
inline constexpr char IsCameraMode[] = "IsCameraMode";
inline constexpr char IsClosable[] = "IsClosable";
inline constexpr char IsCreateChildPlayer[] = "IsCreateChildPlayer";
inline constexpr char IsDisplay[] = "IsDisplay";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsInDungeon[] = "IsInDungeon";
inline constexpr char IsLoadingPause[] = "IsLoadingPause";
inline constexpr char IsLockOn[] = "IsLockOn";
inline constexpr char IsNeedWaitResidentEvent[] = "IsNeedWaitResidentEvent";
inline constexpr char IsOpen[] = "IsOpen";
inline constexpr char IsPrepareJump[] = "IsPrepareJump";
inline constexpr char IsUnderRoof[] = "IsUnderRoof";
inline constexpr char IsValue[] = "IsValue";
inline constexpr char IsVisible[] = "IsVisible";
inline constexpr char Key[] = "Key";
inline constexpr char LayerTag[] = "LayerTag";
inline constexpr char LifetimeGroup[] = "LifetimeGroup";
inline constexpr char Location[] = "Location";
inline constexpr char PrequelTimeDivision[] = "PrequelTimeDivision";
inline constexpr char RoomID[] = "RoomID";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char Target[] = "Target";
inline constexpr char Value[] = "Value";
inline constexpr char is_close[] = "is_close";
}  // namespace parameterKeys

void QueryVolvagiaGetAppearSignNumFromCurrentLife::bindParameters() {
    bindIntOutput(parameterKeys::AppearSignNum, mAppearSignNum);
}

void QueryWorldInfoGetDungeonRoomID::bindParameters() {
    bindIntOutput(parameterKeys::RoomID, mRoomID);
}

void QueryWorldInfoGetIsUnderRoof::bindParameters() {
    bindBoolOutput(parameterKeys::IsUnderRoof, mIsUnderRoof);
}

void QyeryMorphaTentacleContactCheck::bindParameters() {
    bindBoolOutput(parameterKeys::IsValue, mIsValue);
}

void ExecuteOneShotRequestGameScreenCaptureResize::bindParameters() {
    bindIntInput(parameterKeys::Target, mTarget);
}

void SeqExecuteLoadDevelopmentSave::bindParameters() {
    bindStringInput(parameterKeys::Target, mTarget);
}

void SeqExecuteSetMenuBGTextureToPouchMgr::bindParameters() {
    bindBoolInput(parameterKeys::is_close, mis_close);
}

void SeqExecuteWaitInitializeEventMgr::bindParameters() {
    bindBoolInput(parameterKeys::IsNeedWaitResidentEvent, mIsNeedWaitResidentEvent);
}

void SeqExecuteWaitLoadEventSetting::bindParameters() {
    bindStringInput(parameterKeys::EventName, mEventName);
}

void SeqOneShotClearLODJudgeLayer::bindParameters() {
    bindIntInput(parameterKeys::LayerTag, mLayerTag);
}

void SeqOneShotDungeonRequestSendMessageEventProxyRequestActor::bindParameters() {
    bindStringInput(parameterKeys::EventName, mEventName);
}

void SeqOneShotPlayedNaviEvent::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void SeqOneShotRequestDucking::bindParameters() {
    bindStringInput(parameterKeys::DuckingName, mDuckingName);
}

void SeqOneShotSceneRequestCreateResidentActors::bindParameters() {
    bindBoolInput(parameterKeys::IsCreateChildPlayer, mIsCreateChildPlayer);
}

void SeqOneShotSetCaptionMgrCanReceiveLoadRequest::bindParameters() {
    bindBoolInput(parameterKeys::Value, mValue);
}

void SeqOneShotSetLODJudgeLayer::bindParameters() {
    bindIntInput(parameterKeys::LayerTag, mLayerTag);
}

void SeqOneShotSetRenderingModeCamera::bindParameters() {
    bindBoolInput(parameterKeys::IsCameraMode, mIsCameraMode);
}

void SeqOneShotSetVisibleForMiniGameOnEvent::bindParameters() {
    bindBoolInput(parameterKeys::IsVisible, mIsVisible);
}

void SeqOneShotStartMonitorRecord::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
}

void SeqOneShotUnloadScreenByLifetimeGroup::bindParameters() {
    bindStringInput(parameterKeys::LifetimeGroup, mLifetimeGroup);
}

void SeqOneshotEnableAutoConnectSpy::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void SeqOneshotSetVisibleDebugTelop::bindParameters() {
    bindBoolInput(parameterKeys::IsVisible, mIsVisible);
}

void SeqGetPrequelTimeDivision::bindParameters() {
    bindIntOutput(parameterKeys::PrequelTimeDivision, mPrequelTimeDivision);
}

void SeqQueryGetCurrentLocation::bindParameters() {
    bindStringOutput(parameterKeys::Location, mLocation);
}

void SeqQueryGetDungeonHintName::bindParameters() {
    bindStringOutput(parameterKeys::EventName, mEventName);
}

void SeqQueryGetIsPlayerRidingTargetPrepareJump::bindParameters() {
    bindBoolOutput(parameterKeys::IsPrepareJump, mIsPrepareJump);
}

void SeqQueryHasAoCMQ::bindParameters() {
    bindBoolOutput(parameterKeys::HasAoCMQ, mHasAoCMQ);
}

void SeqQueryIsClosablePouch::bindParameters() {
    bindBoolOutput(parameterKeys::IsClosable, mIsClosable);
}

void SeqQueryIsDisplayMiniMapOnEvent::bindParameters() {
    bindBoolOutput(parameterKeys::IsDisplay, mIsDisplay);
}

void SeqQueryIsEnableRandomPlayerStatus::bindParameters() {
    bindBoolOutput(parameterKeys::IsEnable, mIsEnable);
}

void SeqQueryIsInDungeon::bindParameters() {
    bindBoolOutput(parameterKeys::IsInDungeon, mIsInDungeon);
}

void SeqQueryIsLoadingPause::bindParameters() {
    bindBoolOutput(parameterKeys::IsLoadingPause, mIsLoadingPause);
}

void SeqQueryIsNaviAppear::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqQueryIsOpenItemActionWindow::bindParameters() {
    bindBoolOutput(parameterKeys::IsOpen, mIsOpen);
}

void SeqQueryIsPlayerCalcState::bindParameters() {
    bindBoolOutput(parameterKeys::IsCalcState, mIsCalcState);
}

void SeqQueryIsPlayerLockOn::bindParameters() {
    bindBoolOutput(parameterKeys::IsLockOn, mIsLockOn);
}

void binary_reference_837d1b20::bindParameters() {
    bindIntSetting(parameterKeys::InFlowNum, mInFlowNum);
}

void binary_reference_83bcbee0::bindParameters() {
    bindStringInput(parameterKeys::EnvSetName, mEnvSetName);
}

void binary_reference_83bcc3d0::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
}

void binary_reference_83bcccc0::bindParameters() {
    bindStringInput(parameterKeys::ArchiveCategory, mArchiveCategory);
}

}  // namespace game::ai
