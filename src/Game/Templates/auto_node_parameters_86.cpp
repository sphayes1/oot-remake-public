#include "game/ai/gameAutoNodeParameters86.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActionGuideType[] = "ActionGuideType";
inline constexpr char Actor[] = "Actor";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char Bool[] = "Bool";
inline constexpr char BottleItem[] = "BottleItem";
inline constexpr char CommandLife[] = "CommandLife";
inline constexpr char DebugDraw[] = "DebugDraw";
inline constexpr char Dir[] = "Dir";
inline constexpr char DoActionType[] = "DoActionType";
inline constexpr char DuckingName[] = "DuckingName";
inline constexpr char GameDataName[] = "GameDataName";
inline constexpr char HasComponent[] = "HasComponent";
inline constexpr char IsCalcXZDistance[] = "IsCalcXZDistance";
inline constexpr char IsDisplayBossKey[] = "IsDisplayBossKey";
inline constexpr char IsDisplayMiniMap[] = "IsDisplayMiniMap";
inline constexpr char IsEnableLand[] = "IsEnableLand";
inline constexpr char IsGimmickSolved[] = "IsGimmickSolved";
inline constexpr char IsInGameBgmSuspend[] = "IsInGameBgmSuspend";
inline constexpr char IsNeedControllerRumble[] = "IsNeedControllerRumble";
inline constexpr char IsNewRecord[] = "IsNewRecord";
inline constexpr char IsPlayableEvnetBGMPlaying[] = "IsPlayableEvnetBGMPlaying";
inline constexpr char IsReceived[] = "IsReceived";
inline constexpr char IsThreatEndAnim[] = "IsThreatEndAnim";
inline constexpr char MenuCategory[] = "MenuCategory";
inline constexpr char MiniGameType[] = "MiniGameType";
inline constexpr char PenaltyBaseTime[] = "PenaltyBaseTime";
inline constexpr char Reset[] = "Reset";
inline constexpr char SceneName[] = "SceneName";
inline constexpr char SpiritBogPoeNum[] = "SpiritBogPoeNum";
inline constexpr char StartRecoverFrame[] = "StartRecoverFrame";
inline constexpr char TimeLimit[] = "TimeLimit";
inline constexpr char TimeoutFrame[] = "TimeoutFrame";
inline constexpr char Vector[] = "Vector";
inline constexpr char WaitFrame[] = "WaitFrame";
}  // namespace parameterKeys

void QueryGetSpiritBogPoeNumInPouch::bindParameters() {
    bindIntOutput(parameterKeys::SpiritBogPoeNum, mSpiritBogPoeNum);
}

void QueryGetTimeLimitForDreamWorld::bindParameters() {
    bindFloatOutput(parameterKeys::TimeLimit, mTimeLimit);
}

void QueryHasAnyBottle::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryHasValidRail::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryInsideTheDekuFallingFloorReceiveFallMessage::bindParameters() {
    bindBoolOutput(parameterKeys::IsReceived, mIsReceived);
}

void QueryIsAllBottleEmpty::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsAnyBottleEmpty::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsNeedControllerRumbleForRollingRock::bindParameters() {
    bindBoolOutput(parameterKeys::IsNeedControllerRumble, mIsNeedControllerRumble);
}

void QueryIsRequestLoseRunningRaceAfterBancChanged::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsRequestVanishExchangeItemAfterBancChanged::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryMemoryHasComponent::bindParameters() {
    bindBoolOutput(parameterKeys::HasComponent, mHasComponent);
}

void QueryNpcKokiri006GetIsThreatEndAnim::bindParameters() {
    bindBoolOutput(parameterKeys::IsThreatEndAnim, mIsThreatEndAnim);
}

void QuerySoundIsInGameBgmSuspend::bindParameters() {
    bindBoolOutput(parameterKeys::IsInGameBgmSuspend, mIsInGameBgmSuspend);
}

void QuerySoundIsPlayableEventBGMPlaying::bindParameters() {
    bindBoolOutput(parameterKeys::IsPlayableEvnetBGMPlaying, mIsPlayableEvnetBGMPlaying);
}

void ExecuteChangeLocalDepthShadorForceDir::bindParameters() {
    bindVectorInput(parameterKeys::Dir, mDir);
}

void ExecuteDungeonBossGohmaClimbProc::bindParameters() {
    bindBoolInput(parameterKeys::IsEnableLand, mIsEnableLand);
}

void ExecuteOpenHeartGaugeAndRecoverForTimeline::bindParameters() {
    bindFloatInput(parameterKeys::StartRecoverFrame, mStartRecoverFrame);
}

void ExecuteSoundHoldDucking::bindParameters() {
    bindStringInput(parameterKeys::DuckingName, mDuckingName);
}

void ExecuteSoundWaitForOcarinaMelodyFinished::bindParameters() {
    bindIntInput(parameterKeys::TimeoutFrame, mTimeoutFrame);
}

void ExecuteTerrainCalcCenterAtCurrent::bindParameters() {
    bindStringInput(parameterKeys::SceneName, mSceneName);
}

void ExecuteThornStickChangeAtkShake::bindParameters() {
    bindBoolInput(parameterKeys::IsGimmickSolved, mIsGimmickSolved);
}

void ExecuteWaitDisplayStaffRollEndNext::bindParameters() {
    bindIntInput(parameterKeys::WaitFrame, mWaitFrame);
}

void ExecuteWindmill::bindParameters() {
    bindBoolInput(parameterKeys::DebugDraw, mDebugDraw);
}

void OneShotAIScheduleRailTraceSetIsCalcXZDistance::bindParameters() {
    bindBoolInput(parameterKeys::IsCalcXZDistance, mIsCalcXZDistance);
}

void OneShotActorPositionCalculatorSetCursorNoticeIconBasePosOffsetLocalOverWrite::bindParameters() {
    bindVectorInput(parameterKeys::Vector, mVector);
}

void OneShotBeginForbidScreenDucking::bindParameters() {
    bindIntInput(parameterKeys::CommandLife, mCommandLife);
}

void OneShotGameDataSetCurrentTimeStruct::bindParameters() {
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
}

void OneShotGameDataSetDayTimeStruct::bindParameters() {
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
}

void OneShotMiniGameChoiceTreasureProgressPhase::bindParameters() {
    bindBoolInput(parameterKeys::Reset, mReset);
}

void OneShotMinigameHorseSetPenalty::bindParameters() {
    bindIntInput(parameterKeys::PenaltyBaseTime, mPenaltyBaseTime);
}

void OneShotMinigameTimerStopAnim::bindParameters() {
    bindBoolInput(parameterKeys::IsNewRecord, mIsNewRecord);
}

void OneShotOpenActionGuideScreen::bindParameters() {
    bindIntInput(parameterKeys::ActionGuideType, mActionGuideType);
}

void OneShotOpenDoCommand::bindParameters() {
    bindIntInput(parameterKeys::DoActionType, mDoActionType);
}

void OneShotOpenPlayAutoReadyGoScreen::bindParameters() {
    bindIntInput(parameterKeys::MiniGameType, mMiniGameType);
}

void OneShotRemoveFromPouchWeaponKeepSheath::bindParameters() {
    bindStringInput(parameterKeys::Actor, mActor);
}

void OneShotRemoveFromSpecificBottle::bindParameters() {
    bindIntInput(parameterKeys::BottleItem, mBottleItem);
}

void OneShotRequestOpenPickUpWindow::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
}

void OneShotSetCurrentMenuCategory::bindParameters() {
    bindIntInput(parameterKeys::MenuCategory, mMenuCategory);
}

void OneShotSetDisplayBossKey::bindParameters() {
    bindBoolInput(parameterKeys::IsDisplayBossKey, mIsDisplayBossKey);
}

void OneShotSetDisplayMiniMap::bindParameters() {
    bindBoolInput(parameterKeys::IsDisplayMiniMap, mIsDisplayMiniMap);
}

}  // namespace game::ai
