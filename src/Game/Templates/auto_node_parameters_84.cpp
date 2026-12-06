#include "game/ai/gameAutoNodeParameters84.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char Actor[] = "Actor";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char BackGroundActor[] = "BackGroundActor";
inline constexpr char Bool[] = "Bool";
inline constexpr char Enable[] = "Enable";
inline constexpr char EventName[] = "EventName";
inline constexpr char F32[] = "F32";
inline constexpr char Index[] = "Index";
inline constexpr char Interval[] = "Interval";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsMQ[] = "IsMQ";
inline constexpr char IsOnlyPouchPlayer[] = "IsOnlyPouchPlayer";
inline constexpr char IsTurnToActorAll[] = "IsTurnToActorAll";
inline constexpr char LoadBasePos[] = "LoadBasePos";
inline constexpr char LoadCenterPos[] = "LoadCenterPos";
inline constexpr char LocationName[] = "LocationName";
inline constexpr char LocationalLightScenePlacement[] = "LocationalLightScenePlacement";
inline constexpr char MapType[] = "MapType";
inline constexpr char MessageType[] = "MessageType";
inline constexpr char Mode[] = "Mode";
inline constexpr char OpenTiming[] = "OpenTiming";
inline constexpr char Position[] = "Position";
inline constexpr char PreAbyss[] = "PreAbyss";
inline constexpr char RenderingMode[] = "RenderingMode";
inline constexpr char RenderingModeUI[] = "RenderingModeUI";
inline constexpr char SaveReason[] = "SaveReason";
inline constexpr char SaveSlotIndex[] = "SaveSlotIndex";
inline constexpr char ScriptPath[] = "ScriptPath";
inline constexpr char SelectedCaptionIndex[] = "SelectedCaptionIndex";
inline constexpr char StartState[] = "StartState";
inline constexpr char TapestryActor[] = "TapestryActor";
inline constexpr char TraverseBasePos[] = "TraverseBasePos";
inline constexpr char WorldMgrParam[] = "WorldMgrParam";
inline constexpr char isVisible[] = "isVisible";
}  // namespace parameterKeys

void QueryPlayerGetLockOnTargetActorLink::bindParameters() {
    bindObjectOutput(parameterKeys::Actor, mActor);
}

void SelectorPlayerSchedulerReactionPreAbyss::bindParameters() {
    mPreAbyss = findChildIndex(parameterKeys::PreAbyss);
}

void SeqExecuteApplyEnableLodSetting::bindParameters() {
    bindBoolInput(parameterKeys::Enable, mEnable);
}

void SeqExecuteApplyLocationalLightScenePlacement::bindParameters() {
    bindStringInput(parameterKeys::LocationalLightScenePlacement, mLocationalLightScenePlacement);
}

void SeqExecuteInitializeActorPresenceJudge::bindParameters() {
    bindBoolInput(parameterKeys::IsTurnToActorAll, mIsTurnToActorAll);
}

void SeqExecuteSetupBancLoadMgr::bindParameters() {
    bindVectorInput(parameterKeys::TraverseBasePos, mTraverseBasePos);
}

void SeqExecuteWaitResidentEventLoaded::bindParameters() {
    bindStringInput(parameterKeys::EventName, mEventName);
}

void SeqExecuteWaitVolumeStatsStable::bindParameters() {
    bindVectorInput(parameterKeys::LoadCenterPos, mLoadCenterPos);
}

void SeqExeucteBeforehandLoadEventRequest::bindParameters() {
    bindStringInput(parameterKeys::EventName, mEventName);
}

void SeqOneShotAfterBancLoadOptimizeChangeBanc::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
}

void SeqOneShotAutoSaveMgrRequestAutoSave::bindParameters() {
    bindIntInput(parameterKeys::SaveReason, mSaveReason);
}

void SeqOneShotBootupBackgroundWorkMgrSetStartState::bindParameters() {
    bindIntInput(parameterKeys::StartState, mStartState);
}

void SeqOneShotChangeChallengeMenuMode::bindParameters() {
    bindIntInput(parameterKeys::Mode, mMode);
}

void SeqOneShotCreateImpoetantMenuActor::bindParameters() {
    bindStringInput(parameterKeys::BackGroundActor, mBackGroundActor);
}

void SeqOneShotCreateTapestry::bindParameters() {
    bindStringInput(parameterKeys::TapestryActor, mTapestryActor);
}

void SeqOneShotCreateUICamera::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
}

void SeqOneShotLuaScript::bindParameters() {
    bindStringInput(parameterKeys::ScriptPath, mScriptPath);
}

void SeqOneShotManualSsetCaptionData::bindParameters() {
    bindIntInput(parameterKeys::SaveSlotIndex, mSaveSlotIndex);
}

void SeqOneShotOnLoadCheckBancOptimize::bindParameters() {
    bindIntInput(parameterKeys::SelectedCaptionIndex, mSelectedCaptionIndex);
}

void SeqOneShotOnLoadListBancOptimize::bindParameters() {
    bindBoolInput(parameterKeys::IsMQ, mIsMQ);
}

void SeqOneShotOnTitleBancOptimize::bindParameters() {
    bindBoolInput(parameterKeys::IsMQ, mIsMQ);
}

void SeqOneShotSendMessageToPlayer::bindParameters() {
    bindIntInput(parameterKeys::MessageType, mMessageType);
}

void SeqOneShotSetBaseLocation::bindParameters() {
    bindStringInput(parameterKeys::LocationName, mLocationName);
}

void SeqOneShotSetCaptionMgrLatestIndex::bindParameters() {
    bindIntInput(parameterKeys::Index, mIndex);
}

void SeqOneShotSetControllerSupportAppletAutoOpen::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void SeqOneShotSetForceTraverseInterval::bindParameters() {
    bindFloatInput(parameterKeys::Interval, mInterval);
}

void SeqOneShotSetGravityMasterScale::bindParameters() {
    bindFloatInput(parameterKeys::F32, mF32);
}

void SeqOneShotSetIsEnableMessageDialogCtrl::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void SeqOneShotSetIsEndFromSystemActionOpenTiming::bindParameters() {
    bindIntInput(parameterKeys::OpenTiming, mOpenTiming);
}

void SeqOneShotSetMapTypeToScreen::bindParameters() {
    bindIntInput(parameterKeys::MapType, mMapType);
}

void SeqOneShotSetNavMeshMgrLoadBasePos::bindParameters() {
    bindVectorInput(parameterKeys::LoadBasePos, mLoadBasePos);
}

void SeqOneShotSetOcclusionCullingFieldType::bindParameters() {
    bindBoolInput(parameterKeys::Enable, mEnable);
}

void SeqOneShotSetRenderingMode::bindParameters() {
    bindIntInput(parameterKeys::RenderingMode, mRenderingMode);
}

void SeqOneShotSetRenderingModeUI::bindParameters() {
    bindIntInput(parameterKeys::RenderingModeUI, mRenderingModeUI);
}

void SeqOneShotSetVisibleNumDisplayMiniGameScreenForMenu::bindParameters() {
    bindBoolInput(parameterKeys::isVisible, misVisible);
}

void SeqOneShotSetVisibleNumDisplayScreenForMenu::bindParameters() {
    bindBoolInput(parameterKeys::isVisible, misVisible);
}

void SeqSyncPlayerEquipmentAndGameData::bindParameters() {
    bindBoolInput(parameterKeys::IsOnlyPouchPlayer, mIsOnlyPouchPlayer);
}

void SeqQueryGetCurrentWorldMgrParam::bindParameters() {
    bindObjectOutput(parameterKeys::WorldMgrParam, mWorldMgrParam);
}

void QueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawn::bindParameters() {
    bindIntOutput(parameterKeys::Index, mIndex);
}

void QueryLifeIsDamagedFromReflectedShootable::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

}  // namespace game::ai
