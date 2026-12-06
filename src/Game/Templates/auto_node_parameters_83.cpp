#include "game/ai/gameAutoNodeParameters83.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActorName[] = "ActorName";
inline constexpr char BasedOnPosDiff[] = "BasedOnPosDiff";
inline constexpr char Bool[] = "Bool";
inline constexpr char ChoiceLabel5[] = "ChoiceLabel5";
inline constexpr char CurrentGradeSoundNumForSession[] = "CurrentGradeSoundNumForSession";
inline constexpr char DemoPaletteName[] = "DemoPaletteName";
inline constexpr char Density[] = "Density";
inline constexpr char EquipmentSlot[] = "EquipmentSlot";
inline constexpr char F32[] = "F32";
inline constexpr char ForceEquip[] = "ForceEquip";
inline constexpr char Frame[] = "Frame";
inline constexpr char GameDataName[] = "GameDataName";
inline constexpr char GameSafetySetting[] = "GameSafetySetting";
inline constexpr char ID[] = "ID";
inline constexpr char Is01[] = "Is01";
inline constexpr char IsIgnoreLODDisableOfAIPauseForEvent[] = "IsIgnoreLODDisableOfAIPauseForEvent";
inline constexpr char IsImmTrans[] = "IsImmTrans";
inline constexpr char IsLearningWarpMelodyDemo[] = "IsLearningWarpMelodyDemo";
inline constexpr char IsStopCalc[] = "IsStopCalc";
inline constexpr char Item[] = "Item";
inline constexpr char LimiterActorCountType[] = "LimiterActorCountType";
inline constexpr char LunarAge[] = "LunarAge";
inline constexpr char MelodyType[] = "MelodyType";
inline constexpr char MessageType[] = "MessageType";
inline constexpr char On[] = "On";
inline constexpr char PauseType[] = "PauseType";
inline constexpr char Preset[] = "Preset";
inline constexpr char RupeeNum[] = "RupeeNum";
inline constexpr char SafePosition[] = "SafePosition";
inline constexpr char SceneName[] = "SceneName";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char Vector[] = "Vector";
inline constexpr char WarpPointType[] = "WarpPointType";
inline constexpr char attention_type[] = "attention_type";
inline constexpr char cause[] = "cause";
}  // namespace parameterKeys

void ExecuteWaitLoadScreen::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
}

void ExecuteWmResetWindForFlowchart::bindParameters() {
    bindBoolInput(parameterKeys::IsImmTrans, mIsImmTrans);
}

void ExecuteWmSetDemoPaletteForTimeline::bindParameters() {
    bindStringInput(parameterKeys::DemoPaletteName, mDemoPaletteName);
}

void ExecuteWmSetLunarAgeForTimeline::bindParameters() {
    bindIntInput(parameterKeys::LunarAge, mLunarAge);
}

void ExecuteWmSetWorldShadowForTimeline::bindParameters() {
    bindFloatInput(parameterKeys::Density, mDensity);
}

void ExecuteZeldaNotesSendRupee::bindParameters() {
    bindIntInput(parameterKeys::RupeeNum, mRupeeNum);
}

void OneShotAddUseScrubBusiness::bindParameters() {
    bindIntInput(parameterKeys::Frame, mFrame);
}

void OneShotAutoSaveMgrRequestTemporarySave::bindParameters() {
    bindStringInput(parameterKeys::GameSafetySetting, mGameSafetySetting);
}

void OneShotChangeIsCauseDurabilityDamageOnTgHit::bindParameters() {
    bindBoolInput(parameterKeys::cause, mcause);
}

void OneShotDungeonMgrTwistCorridorRelocate::bindParameters() {
    bindBoolInput(parameterKeys::Is01, mIs01);
}

void OneShotEnableAreaCullingEvenDuringEvent::bindParameters() {
    bindBoolInput(parameterKeys::IsIgnoreLODDisableOfAIPauseForEvent, mIsIgnoreLODDisableOfAIPauseForEvent);
}

void OneShotEventTriggerPlayerSetCalcLiftActor::bindParameters() {
    bindBoolInput(parameterKeys::IsStopCalc, mIsStopCalc);
}

void OneShotGameDataSetNaviDayTimeStruct::bindParameters() {
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
}

void OneShotLodSetClothSkipDisable::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotMessageBeansHoleSendMessage::bindParameters() {
    bindIntInput(parameterKeys::MessageType, mMessageType);
}

void OneShotNaviOverrideAttentionType::bindParameters() {
    bindIntInput(parameterKeys::attention_type, mattention_type);
}

void OneShotOpenSystemWindow::bindParameters() {
    bindStringInput(parameterKeys::Preset, mPreset);
}

void OneShotPauseMgrRequestPause::bindParameters() {
    bindStringInput(parameterKeys::PauseType, mPauseType);
}

void OneShotPhysicsCctSetGravity::bindParameters() {
    bindVectorInput(parameterKeys::Vector, mVector);
}

void OneShotPlayAutoFixedTune::bindParameters() {
    bindBoolInput(parameterKeys::IsLearningWarpMelodyDemo, mIsLearningWarpMelodyDemo);
}

void OneShotPlayerCameraChangeConnectionTimingAfterEvent::bindParameters() {
    bindBoolInput(parameterKeys::BasedOnPosDiff, mBasedOnPosDiff);
}

void OneShotPlayerEquipDynamicEquipmentFromGameData::bindParameters() {
    bindIntInput(parameterKeys::EquipmentSlot, mEquipmentSlot);
}

void OneShotPlayerEquipmentMasterSwordShine::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotPlayerSetSelectedItem::bindParameters() {
    bindIntInput(parameterKeys::Item, mItem);
}

void OneShotPlayerSetTimerInvalidDoAction::bindParameters() {
    bindFloatInput(parameterKeys::Frame, mFrame);
}

void OneShotPreActorSetIsForbitDeleteForObjectSafeCheck::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotPreparePlayExample::bindParameters() {
    bindIntInput(parameterKeys::MelodyType, mMelodyType);
}

void OneShotPreparePlayExampleForSession::bindParameters() {
    bindIntInput(parameterKeys::CurrentGradeSoundNumForSession, mCurrentGradeSoundNumForSession);
}

void OneShotPushbackToLimiterActorCountMgr::bindParameters() {
    bindIntInput(parameterKeys::LimiterActorCountType, mLimiterActorCountType);
}

void OneShotRequestCreateConditionSensor::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
}

void OneShotRequestHorsesUpdateForceEquipSaddle::bindParameters() {
    bindBoolInput(parameterKeys::ForceEquip, mForceEquip);
}

void OneShotRequestOwnedHorseWarpToSafePositionIfInWater::bindParameters() {
    bindVectorInput(parameterKeys::SafePosition, mSafePosition);
}

void OneShotSetDungeonRoomDirect::bindParameters() {
    bindIntInput(parameterKeys::ID, mID);
}

void OneShotSetDungeonRoomIDForWarpPoint::bindParameters() {
    bindIntInput(parameterKeys::WarpPointType, mWarpPointType);
}

void OneShotSetTimerInvalidAttentionLockOn::bindParameters() {
    bindFloatInput(parameterKeys::Frame, mFrame);
}

void OneShotSetWaterTurbidityRatioForFlowchart::bindParameters() {
    bindFloatInput(parameterKeys::F32, mF32);
}

void OneShotSimpleAddNPCTalkCount::bindParameters() {
    bindIntInput(parameterKeys::Frame, mFrame);
}

void OneShotSoundSetFaroreWarpOn::bindParameters() {
    bindBoolInput(parameterKeys::On, mOn);
}

void OneShotSoundStartCameraAnimKey::bindParameters() {
    bindStringInput(parameterKeys::SceneName, mSceneName);
}

void OneshotSetMessageAdditionalChoice::bindParameters() {
    bindIntInput(parameterKeys::ChoiceLabel5, mChoiceLabel5);
}

}  // namespace game::ai
