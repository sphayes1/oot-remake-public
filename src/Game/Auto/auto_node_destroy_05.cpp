#include "game/cls/autoNodeDestroy05.h"

extern "C" {
void finalize_game_ai__SelectorPlayerSchedulerUseItem(void* node);
void finalize_game_ai__SelectorPlayerSchedulerUseNayruLove(void* node);
void finalize_game_ai__SelectorPlayerSchedulerUseScrubBusinessSeed(void* node);
void finalize_game_ai__SelectorPlayerSchedulerUseWarpItem(void* node);
void finalize_game_ai__SelectorPlayerSchedulerWait(void* node);
void finalize_game_ai__SelectorPlayerSchedulerWalk(void* node);
void finalize_game_ai__SelectorPlayerSchedulerWalkBeforeRide(void* node);
void finalize_game_ai__SelectorPlayerSchedulerWaterDive(void* node);
void finalize_game_ai__SelectorPlayerSideStep(void* node);
void finalize_game_ai__SelectorPlayerSpSchedulerBoomerangCatch(void* node);
void finalize_game_ai__SelectorPlayerSpSchedulerChangeLure(void* node);
void finalize_game_ai__SelectorPlayerSpSchedulerDo(void* node);
void finalize_game_ai__SelectorPlayerSpSchedulerMain(void* node);
void finalize_game_ai__SelectorPlayerSpSchedulerMaskChange(void* node);
void finalize_game_ai__SelectorPlayerSpSchedulerNoReactionHit(void* node);
void finalize_game_ai__SelectorPlayerSpSchedulerNone(void* node);
void finalize_game_ai__SelectorPlayerSpSchedulerSummon(void* node);
void finalize_game_ai__SelectorPlayerSubSchedulerDrawn(void* node);
void finalize_game_ai__SelectorPlayerSubSchedulerFailAction(void* node);
void finalize_game_ai__SelectorPlayerSubSchedulerHoldItem(void* node);
void finalize_game_ai__SelectorPlayerSubSchedulerLift(void* node);
void finalize_game_ai__SelectorPlayerSubSchedulerLiftDrop(void* node);
void finalize_game_ai__SelectorPlayerSubSchedulerMain(void* node);
void finalize_game_ai__SelectorPlayerSubSchedulerNone(void* node);
void finalize_game_ai__SelectorPlayerSubSchedulerPutAway(void* node);
void finalize_game_ai__SelectorPlayerSubSchedulerSheathed(void* node);
void finalize_game_ai__SelectorPlayerSwimSelector(void* node);
void finalize_game__ai_84b2e140(void* node);
void finalize_game_ai__SelectorVectorIsFacingTargetPos(void* node);
void finalize_game_ai__Class_84e3f6b8(void* node);
void finalize_game_ai__FollowMovePorts(void* node);
void finalize_game_player__GameOverEventList(void* node);
void finalize_game_sound__ScarecrowSongForEndingInfoSet(void* node);
void finalize_game_weapon__FishingRodParameter(void* node);
void finalize_game_wm__WmGlobalParam(void* node);
void finalize_game_cls__OrderedBranchList__vfn_0(void* node);
void finalize_game_ui__PouchPlayerParam(void* node);
void finalize_game_gfx__LocationalLightScenePlacement(void* node);
void finalize_game_gfx__SceneShadowSetting(void* node);
void finalize_game_gfx__HeightMapParam(void* node);
void finalize_game_ai__HoldGeneralTimerSwitch(void* node);
void finalize_game__ai_84bb8a40(void* node);
void finalize_game_perception__GlobalSettingObjectMembers(void* node);
void finalize_game_scene__EnvAnimalMgrParam(void* node);
void finalize_game_scene__ResidentActorMgrParamObjectMembers(void* node);
void finalize_game_ai__ExecuteOneShotRequestGameScreenCapture(void* node);
void finalize_game_ai__SeqExecuteAIScheduleNPCForceResetAmiiboMaskTalkFlag(void* node);
void finalize_game_ai__SeqExecuteAIScheduleNPCForceResetMaskTalkFlag(void* node);
void finalize_game_ai__SeqExecuteAIScheduleNPCForceSecurityLifted(void* node);
void finalize_game_ai__SeqExecuteAIScheduleNPCForceWarpToCurrentAnchor(void* node);
void finalize_game_ai__SeqExecuteAddNonStructGameDataFloat(void* node);
void finalize_game_ai__SeqExecuteAddNonStructGameDataInt(void* node);
void finalize_game_ai__SeqExecuteApplyEnableBakeSetting(void* node);
void finalize_game_ai__SeqExecuteApplyEnableLodSetting(void* node);
void finalize_game_ai__SeqExecuteApplyLocationalLightScenePlacement(void* node);
void finalize_game_ai__SeqExecuteAutoSaveMgrGameClearSave(void* node);
void finalize_game_ai__SeqExecuteBancBasedResourceMgrRequestLoadCurrentScene(void* node);
void finalize_game_ai__SeqExecuteCloseAndUnloadScreenByLifetimeGroup(void* node);
void finalize_game_ai__SeqExecuteDeleteActorByResetGimmick(void* node);
void finalize_game_ai__SeqExecuteDeleteAllActor(void* node);
void finalize_game_ai__SeqExecuteDeleteMap(void* node);
void finalize_game__ai_84bc59c0(void* node);
void finalize_game_ai__SeqExecuteEventForceSkipAndWaitFinish(void* node);
void finalize_game_ai__SeqExecuteFadeOutLoadingIcon(void* node);
void finalize_game_ai__SeqExecuteFinalizeNavMeshMgr(void* node);
void finalize_game_ai__SeqExecuteFinishSetupPhiveVolumeStatsMgr(void* node);
void finalize_game_ai__SeqExecuteFinishSetupStaticCompoundBodyMgr(void* node);
void finalize_game_ai__SeqExecuteInitializeActorPresenceJudge(void* node);
void finalize_game_ai__SeqExecuteLoadTemporarySave(void* node);
void finalize_game_ai__SeqExecuteNaviResetInvalidEvent(void* node);
void finalize_game_ai__SeqExecuteOwnedHorseWaitCreateHorses(void* node);
void finalize_game_ai__SeqExecutePorterShowAppGuide(void* node);
void finalize_game_ai__SeqExecuteResetGameDataAllForDebug(void* node);
void finalize_game_ai__SeqExecuteResetSound(void* node);
void finalize_game__ai_84bc7ee8(void* node);
void finalize_game_ai__SeqExecuteSceneRequestSleepResidentActors(void* node);
void finalize_game_ai__SeqExecuteSerializeCaption(void* node);
void finalize_game_ai__SeqExecuteSetupBancLoadMgr(void* node);
void finalize_game_ai__SeqExecuteSuspend3DLayer(void* node);
void finalize_game_ai__SeqExecuteTraverseAround(void* node);
void finalize_game_ai__SeqExecuteUpdatePreActorFlag(void* node);
void finalize_game_ai__SeqExecuteWaitBakeProbeReady(void* node);
void finalize_game_ai__SeqExecuteWaitBakeTextureReady(void* node);
void finalize_game_ai__SeqExecuteWaitCreateTerrainSystem(void* node);
void finalize_game_ai__SeqExecuteWaitFadeSceneForGraphics(void* node);
void finalize_game_ai__SeqExecuteWaitGraphicsSetup(void* node);
void finalize_game_ai__SeqExecuteWaitNavMeshMgrStable(void* node);
void finalize_game_ai__SeqExecuteWaitPhiveVolumeStatsMgrStable(void* node);
void finalize_game_ai__SeqExecuteWaitResidentEventLoaded(void* node);
void finalize_game_ai__SeqExecuteWaitStaticCompoundBodyMgrStable(void* node);
void finalize_game_ai__SeqExecuteWaitVolumeStatsStable(void* node);
void finalize_game_ai__SeqExeucteBeforehandLoadEventRequest(void* node);
void finalize_game_ai__SeqOneShotAfterBancLoadOptimizeChangeBanc(void* node);
void finalize_game_ai__SeqOneShotAfterDeleteAllActor(void* node);
void finalize_game_ai__SeqOneShotAutoSaveMgrRequestAutoSave(void* node);
void finalize_game_ai__SeqOneShotAutoSaveMgrResetInvalidOldAreaCounter(void* node);
void finalize_game_ai__SeqOneShotBancBasedResourceMgrRequestUnloadCurrentScene(void* node);
void finalize_game_ai__SeqOneShotBootupBackgroundWorkMgrSetStartState(void* node);
void finalize_game_ai__SeqOneShotCancelSleepByResetGimmick(void* node);
void finalize_game_ai__SeqOneShotChallengeRegisterStepStartEvent(void* node);
void finalize_game_ai__SeqOneShotChangeChallengeMenuMode(void* node);
void finalize_game_ai__SeqOneShotChemicalElapseWorld(void* node);
void finalize_game__ai_84bcdcd8(void* node);
void finalize_game_ai__SeqOneShotClearMessageLog(void* node);
void finalize_game_ai__SeqOneShotClearPickUp(void* node);
void finalize_game_ai__SeqOneShotClearTextureCacheAll(void* node);
void finalize_game_ai__SeqOneShotCreateImpoetantMenuActor(void* node);
void finalize_game_ai__SeqOneShotCreateTapestry(void* node);
void finalize_game_ai__SeqOneShotCreateTerrainSystem(void* node);
void finalize_game_ai__SeqOneShotCreateUICamera(void* node);
void finalize_game_ai__SeqOneShotDestroyBootupBackgroundWorkMgr(void* node);
void finalize_game_ai__SeqOneShotDisableRequestOptimizeChangeBanc(void* node);
void finalize_game_ai__SeqOneShotDoOnEventStartBalloonMessage(void* node);
void finalize_game_ai__SeqOneShotEffectCloseSceneEnd(void* node);
void finalize_game_ai__SeqOneShotEffectCloseSceneStart(void* node);
void finalize_game_ai__SeqOneShotEndTraversedActorIgniteSimultaneouslySection(void* node);
void finalize_game_ai__SeqOneShotEventEnterSequence(void* node);
void finalize_game_ai__SeqOneShotEventExistScene(void* node);
void finalize_game_ai__SeqOneShotEventExitSequence(void* node);
void finalize_game_ai__SeqOneShotFadeInLoadingIcon(void* node);
void finalize_game_ai__SeqOneShotFaroreWindReflectExFlag(void* node);
void finalize_game_ai__SeqOneShotFinalizeChemical(void* node);
void finalize_game_ai__SeqOneShotFinalizeFoliageScene(void* node);
void finalize_game_ai__SeqOneShotFinalizeVolumeStats(void* node);
void finalize_game_ai__SeqOneShotFinalizeWorldMgr(void* node);
void finalize_game_ai__SeqOneShotFinishSetupBancLoadMgr(void* node);
void finalize_game_ai__SeqOneShotGameSafetyMgrStartTempSaveRequest(void* node);
void finalize_game_ai__SeqOneShotInitializeAutoPlacementMgr(void* node);
void finalize_game_ai__SeqOneShotInitializeChemical(void* node);
void finalize_game_ai__SeqOneShotInitializeDebugSignBoard(void* node);
void finalize_game_ai__SeqOneShotInitializeEnvAnimalMgr(void* node);
void finalize_game_ai__SeqOneShotInitializeFoliageScene(void* node);
void finalize_game_ai__SeqOneShotInitializeLODModule(void* node);
void finalize_game_ai__SeqOneShotInitializeNavMeshMgrAsSingleMode(void* node);
void finalize_game_ai__SeqOneShotInitializeNavMeshMgrAsTerrainMode(void* node);
void finalize_game_ai__SeqOneShotInitializeOwnedHorseMgr(void* node);
void finalize_game_ai__SeqOneShotInitializePhiveVolumeStatsMgr(void* node);
void finalize_game_ai__SeqOneShotInitializeStaticCompoundBodyMgr(void* node);
void finalize_game_ai__SeqOneShotInitializeVolumeStats(void* node);
void finalize_game_ai__SeqOneShotInitializeWorldMgr(void* node);
void finalize_game_ai__SeqOneShotInitializeWorldMgrSaveData(void* node);
void finalize_game_ai__SeqOneShotLoadAutoPlacementMgrParam(void* node);
void finalize_game_ai__SeqOneShotLoadBancLoadMgr(void* node);
void finalize_game_ai__SeqOneShotLoadBancParam(void* node);
void finalize_game_ai__SeqOneShotLuaScript(void* node);
void finalize_game_ai__SeqOneShotManualSsetCaptionData(void* node);
void finalize_game_ai__SeqOneShotNotifyLoadStart(void* node);
void finalize_game_ai__SeqOneShotOnChangeBancOptimizeChangeBanc(void* node);
void finalize_game__ai_84bd3ec8(void* node);
void finalize_game_ai__SeqOneShotOnLoadCheckBancOptimize(void* node);
void finalize_game_ai__SeqOneShotOnLoadListBancOptimize(void* node);
void finalize_game_ai__SeqOneShotOnTitleBancOptimize(void* node);
void finalize_game_ai__SeqOneShotOnloadGameSaveDataNaviMgr(void* node);
void finalize_game_ai__SeqOneShotOnloadGameSaveDataWorldMgr(void* node);
void finalize_game_ai__SeqOneShotPhysicsGarbageCollect(void* node);
void finalize_game_ai__SeqOneShotPouchTargetRequestDeleteEquipment(void* node);
void finalize_game_ai__SeqOneShotPrepareUnloadAllScreens(void* node);
void finalize_game_ai__SeqOneShotReleaseWorld(void* node);
void finalize_game_ai__SeqOneShotRemoveSwordBigGoronChallengeActor(void* node);
void finalize_game_ai__SeqOneShotRepairOptionSaveData(void* node);
void finalize_game_ai__SeqOneShotRepairSaveData(void* node);
void finalize_game_ai__SeqOneShotRequestLoadMapTexture(void* node);
void finalize_game_ai__SeqOneShotRequestLoseRunningRaceAfterBancChanged(void* node);
void finalize_game_ai__SeqOneShotRequestOpenLoseRunningRaceSimpleInfo(void* node);
void finalize_game_ai__SeqOneShotRequestOpenVanishExchangeItemSimpleInfo(void* node);
void finalize_game_ai__SeqOneShotRequestResetLocation(void* node);
void finalize_game_ai__SeqOneShotRequestVanishExchangeItemAfterBancChanged(void* node);
void finalize_game_ai__SeqOneShotResetActionGuideTips(void* node);
void finalize_game_ai__SeqOneShotResetAmiiboMgr(void* node);
void finalize_game_ai__SeqOneShotResetAreaCullingMgr(void* node);
void finalize_game_ai__SeqOneShotResetBancWorkTime(void* node);
void finalize_game_ai__SeqOneShotResetBattleInfo(void* node);
void finalize_game_ai__SeqOneShotResetForceTraverseInterval(void* node);
void finalize_game_ai__SeqOneShotResetGameDataGossipStoneDisappear(void* node);
void finalize_game_ai__SeqOneShotResetNaviMgr(void* node);
void finalize_game_ai__SeqOneShotResetSimpleInfo(void* node);
void finalize_game_ai__SeqOneShotResume3DLayer(void* node);
void finalize_game_ai__SeqOneShotSendMessageToPlayer(void* node);
void finalize_game_ai__SeqOneShotSendOptionDataPlayReport(void* node);
void finalize_game_ai__SeqOneShotSetBaseLocation(void* node);
void finalize_game_ai__SeqOneShotSetCaptionMgrLatestIndex(void* node);
void finalize_game_ai__SeqOneShotSetControllerSupportAppletAutoOpen(void* node);
void finalize_game_ai__SeqOneShotSetDebugBancParam(void* node);
void finalize_game_ai__SeqOneShotSetDefaultVoiceLanguage(void* node);
void finalize_game_ai__SeqOneShotSetDisplayModeForXLink(void* node);
void finalize_game_ai__SeqOneShotSetFieldID(void* node);
void finalize_game_ai__SeqOneShotSetForceTraverseInterval(void* node);
void finalize_game_ai__SeqOneShotSetGravityMasterScale(void* node);
void finalize_game_ai__SeqOneShotSetIsEnableMessageDialogCtrl(void* node);
void finalize_game_ai__SeqOneShotSetIsEndFromSystemActionOpenTiming(void* node);
void finalize_game_ai__SeqOneShotSetMapDataForCaption(void* node);
void finalize_game_ai__SeqOneShotSetMapTypeToScreen(void* node);
void finalize_game_ai__SeqOneShotSetNavMeshMgrLoadBasePos(void* node);
void finalize_game_ai__SeqOneShotSetNonStructGameDataBinary(void* node);
void finalize_game_ai__SeqOneShotSetOcclusionCullingFieldType(void* node);
void finalize_game_ai__SeqOneShotSetPlayDataUniqueID(void* node);
void finalize_game_ai__SeqOneShotSetPlayerPos(void* node);
void finalize_game_ai__SeqOneShotSetRenderingMode(void* node);
void finalize_game_ai__SeqOneShotSetRenderingModeUI(void* node);
void finalize_game_ai__SeqOneShotSetSavedSelectedChallenge(void* node);
void finalize_game_ai__SeqOneShotSetSupportControllerStyle(void* node);
void finalize_game_ai__SeqOneShotSetUnvisibleTimerScreenOnEvent(void* node);
void finalize_game_ai__SeqOneShotSetVisibleNumDisplayMiniGameScreenForMenu(void* node);
void finalize_game_ai__SeqOneShotSetVisibleNumDisplayScreenForMenu(void* node);
void finalize_game_ai__SeqOneShotShooterResetShootableAll(void* node);
void finalize_game_ai__SeqOneShotSortShortCut(void* node);
void finalize_game_ai__SeqOneShotSyncOptionData(void* node);
void finalize_game_ai__SeqOneShotTearDownAutoPlacementMgr(void* node);
void finalize_game_ai__SeqOneShotTearDownOwnedHorseMgr(void* node);
void finalize_game_ai__SeqOneShotTearDownPhiveVolumeStatsMgr(void* node);
void finalize_game_ai__SeqOneShotTearDownStaticCompoundBodyMgr(void* node);
void finalize_game_ai__SeqOneShotUnloadAllScreens(void* node);
void finalize_game_ai__SeqOneShotUnloadBancParam(void* node);
void finalize_game_ai__SeqOneShotUpdateEffectNoCalcGroup(void* node);
void finalize_game_ai__SeqOneShotUpdateStaticDepthShadow(void* node);
void finalize_game_ai__SeqOneShotUpdateTextureResourceInfo(void* node);
void finalize_game_ai__SeqOneShotWarpMgrReset(void* node);
void finalize_game_ai__SeqOneshotRequestLoadAndSerializeCaption(void* node);
void finalize_game_ai__SeqSetTimerTextAndAnim(void* node);
void finalize_game_ai__SeqSyncPlayerEquipmentAndGameData(void* node);
void finalize_game_ai__SeqGetPlayerPos(void* node);
void finalize_game_ai__SeqQueryCheckEnableUseAmiibo(void* node);
void finalize_game_ai__SeqQueryGameDataGetManualSaveIndex(void* node);
void finalize_game_ai__SeqQueryGetBoolFromWorldMgrParam(void* node);
void finalize_game_ai__SeqQueryGetButtonInputDirection(void* node);
void finalize_game_ai__SeqQueryGetCurrentActionGuideType(void* node);
void finalize_game_ai__SeqQueryGetCurrentWorldMgrParam(void* node);
void finalize_game_ai__SeqQueryGetDocMinimalPathFromGameBancParamForDebug(void* node);
void finalize_game_ai__SeqQueryGetGameDataStruct(void* node);
void finalize_game_ai__SeqQueryGetGameFrameStepRate(void* node);
void finalize_game_ai__SeqQueryGetIsPlayerRiding(void* node);
void finalize_game_ai__SeqQueryGetIsPlayerRidingTargetGearLimited(void* node);
void finalize_game_ai__SeqQueryGetLatestSaveIndex(void* node);
void finalize_game_ai__SeqQueryGetNaviAreaHintName(void* node);
void finalize_game_ai__SeqQueryGetNaviLockOnHintName(void* node);
void finalize_game_ai__SeqQueryGetNonStructGameDataFloat(void* node);
void finalize_game_ai__SeqQueryGetPlayerRidingTargetCurrentGear(void* node);
void finalize_game_ai__SeqQueryGetSelectedOptionType(void* node);
void finalize_game_ai__SeqQueryGetShortCutBGRestFrame(void* node);
void finalize_game_ai__SeqQueryIsClosableLoadListScreen(void* node);
void finalize_game_ai__SeqQueryIsCpuBoostModeFastLoad(void* node);
void finalize_game_ai__SeqQueryIsCreatedPouchPlayerChild(void* node);
void finalize_game_ai__SeqQueryIsDisplayHeartGaugeOnDemo(void* node);
void finalize_game_ai__SeqQueryIsDowningAmiiboButtonOfOption(void* node);
void finalize_game_ai__SeqQueryIsExecutingScript(void* node);
void finalize_game_ai__SeqQueryIsImportantMenuDetail(void* node);
void finalize_game_ai__SeqQueryIsLayerVisible(void* node);
void finalize_game_ai__SeqQueryIsNaviAreaHint(void* node);
void finalize_game_ai__SeqQueryIsNaviLockOnHint(void* node);
void finalize_game_ai__SeqQueryIsOnAmiiboButtonOfOption(void* node);
}

namespace game::ai {
void SelectorPlayerSchedulerUseItem::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerUseItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerUseNayruLove::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerUseNayruLove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerUseScrubBusinessSeed::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerUseScrubBusinessSeed(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerUseWarpItem::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerUseWarpItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerWait::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerWait(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerWalk::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerWalk(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerWalkBeforeRide::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerWalkBeforeRide(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSchedulerWaterDive::destroy() {
    finalize_game_ai__SelectorPlayerSchedulerWaterDive(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSideStep::destroy() {
    finalize_game_ai__SelectorPlayerSideStep(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSpSchedulerBoomerangCatch::destroy() {
    finalize_game_ai__SelectorPlayerSpSchedulerBoomerangCatch(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSpSchedulerChangeLure::destroy() {
    finalize_game_ai__SelectorPlayerSpSchedulerChangeLure(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSpSchedulerDo::destroy() {
    finalize_game_ai__SelectorPlayerSpSchedulerDo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSpSchedulerMain::destroy() {
    finalize_game_ai__SelectorPlayerSpSchedulerMain(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSpSchedulerMaskChange::destroy() {
    finalize_game_ai__SelectorPlayerSpSchedulerMaskChange(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSpSchedulerNoReactionHit::destroy() {
    finalize_game_ai__SelectorPlayerSpSchedulerNoReactionHit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSpSchedulerNone::destroy() {
    finalize_game_ai__SelectorPlayerSpSchedulerNone(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSpSchedulerSummon::destroy() {
    finalize_game_ai__SelectorPlayerSpSchedulerSummon(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSubSchedulerDrawn::destroy() {
    finalize_game_ai__SelectorPlayerSubSchedulerDrawn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSubSchedulerFailAction::destroy() {
    finalize_game_ai__SelectorPlayerSubSchedulerFailAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSubSchedulerHoldItem::destroy() {
    finalize_game_ai__SelectorPlayerSubSchedulerHoldItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSubSchedulerLift::destroy() {
    finalize_game_ai__SelectorPlayerSubSchedulerLift(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSubSchedulerLiftDrop::destroy() {
    finalize_game_ai__SelectorPlayerSubSchedulerLiftDrop(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSubSchedulerMain::destroy() {
    finalize_game_ai__SelectorPlayerSubSchedulerMain(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSubSchedulerNone::destroy() {
    finalize_game_ai__SelectorPlayerSubSchedulerNone(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSubSchedulerPutAway::destroy() {
    finalize_game_ai__SelectorPlayerSubSchedulerPutAway(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSubSchedulerSheathed::destroy() {
    finalize_game_ai__SelectorPlayerSubSchedulerSheathed(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorPlayerSwimSelector::destroy() {
    finalize_game_ai__SelectorPlayerSwimSelector(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_84b2e140::destroy() {
    finalize_game__ai_84b2e140(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void SelectorVectorIsFacingTargetPos::destroy() {
    finalize_game_ai__SelectorVectorIsFacingTargetPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void Class_84e3f6b8::destroy() {
    finalize_game_ai__Class_84e3f6b8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void FollowMovePorts::destroy() {
    finalize_game_ai__FollowMovePorts(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::player {
void GameOverEventList::destroy() {
    finalize_game_player__GameOverEventList(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::player

namespace game::sound {
void ScarecrowSongForEndingInfoSet::destroy() {
    finalize_game_sound__ScarecrowSongForEndingInfoSet(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::weapon {
void FishingRodParameter::destroy() {
    finalize_game_weapon__FishingRodParameter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::weapon

namespace game::wm {
void WmGlobalParam::destroy() {
    finalize_game_wm__WmGlobalParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::wm

namespace game::cls {
void OrderedBranchList__vfn_0::destroy() {
    finalize_game_cls__OrderedBranchList__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ui {
void PouchPlayerParam::destroy() {
    finalize_game_ui__PouchPlayerParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::gfx {
void LocationalLightScenePlacement::destroy() {
    finalize_game_gfx__LocationalLightScenePlacement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::gfx

namespace game::gfx {
void SceneShadowSetting::destroy() {
    finalize_game_gfx__SceneShadowSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::gfx

namespace game::gfx {
void HeightMapParam::destroy() {
    finalize_game_gfx__HeightMapParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::gfx

namespace game::ai {
void HoldGeneralTimerSwitch::destroy() {
    finalize_game_ai__HoldGeneralTimerSwitch(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_84bb8a40::destroy() {
    finalize_game__ai_84bb8a40(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::perception {
void GlobalSettingObjectMembers::destroy() {
    finalize_game_perception__GlobalSettingObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::perception

namespace game::scene {
void EnvAnimalMgrParam::destroy() {
    finalize_game_scene__EnvAnimalMgrParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::scene

namespace game::scene {
void ResidentActorMgrParamObjectMembers::destroy() {
    finalize_game_scene__ResidentActorMgrParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::scene

namespace game::ai {
void ExecuteOneShotRequestGameScreenCapture::destroy() {
    finalize_game_ai__ExecuteOneShotRequestGameScreenCapture(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteAIScheduleNPCForceResetAmiiboMaskTalkFlag::destroy() {
    finalize_game_ai__SeqExecuteAIScheduleNPCForceResetAmiiboMaskTalkFlag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteAIScheduleNPCForceResetMaskTalkFlag::destroy() {
    finalize_game_ai__SeqExecuteAIScheduleNPCForceResetMaskTalkFlag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteAIScheduleNPCForceSecurityLifted::destroy() {
    finalize_game_ai__SeqExecuteAIScheduleNPCForceSecurityLifted(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteAIScheduleNPCForceWarpToCurrentAnchor::destroy() {
    finalize_game_ai__SeqExecuteAIScheduleNPCForceWarpToCurrentAnchor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteAddNonStructGameDataFloat::destroy() {
    finalize_game_ai__SeqExecuteAddNonStructGameDataFloat(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteAddNonStructGameDataInt::destroy() {
    finalize_game_ai__SeqExecuteAddNonStructGameDataInt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteApplyEnableBakeSetting::destroy() {
    finalize_game_ai__SeqExecuteApplyEnableBakeSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteApplyEnableLodSetting::destroy() {
    finalize_game_ai__SeqExecuteApplyEnableLodSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteApplyLocationalLightScenePlacement::destroy() {
    finalize_game_ai__SeqExecuteApplyLocationalLightScenePlacement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteAutoSaveMgrGameClearSave::destroy() {
    finalize_game_ai__SeqExecuteAutoSaveMgrGameClearSave(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteBancBasedResourceMgrRequestLoadCurrentScene::destroy() {
    finalize_game_ai__SeqExecuteBancBasedResourceMgrRequestLoadCurrentScene(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteCloseAndUnloadScreenByLifetimeGroup::destroy() {
    finalize_game_ai__SeqExecuteCloseAndUnloadScreenByLifetimeGroup(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteDeleteActorByResetGimmick::destroy() {
    finalize_game_ai__SeqExecuteDeleteActorByResetGimmick(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteDeleteAllActor::destroy() {
    finalize_game_ai__SeqExecuteDeleteAllActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteDeleteMap::destroy() {
    finalize_game_ai__SeqExecuteDeleteMap(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_84bc59c0::destroy() {
    finalize_game__ai_84bc59c0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void SeqExecuteEventForceSkipAndWaitFinish::destroy() {
    finalize_game_ai__SeqExecuteEventForceSkipAndWaitFinish(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteFadeOutLoadingIcon::destroy() {
    finalize_game_ai__SeqExecuteFadeOutLoadingIcon(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteFinalizeNavMeshMgr::destroy() {
    finalize_game_ai__SeqExecuteFinalizeNavMeshMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteFinishSetupPhiveVolumeStatsMgr::destroy() {
    finalize_game_ai__SeqExecuteFinishSetupPhiveVolumeStatsMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteFinishSetupStaticCompoundBodyMgr::destroy() {
    finalize_game_ai__SeqExecuteFinishSetupStaticCompoundBodyMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteInitializeActorPresenceJudge::destroy() {
    finalize_game_ai__SeqExecuteInitializeActorPresenceJudge(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteLoadTemporarySave::destroy() {
    finalize_game_ai__SeqExecuteLoadTemporarySave(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteNaviResetInvalidEvent::destroy() {
    finalize_game_ai__SeqExecuteNaviResetInvalidEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteOwnedHorseWaitCreateHorses::destroy() {
    finalize_game_ai__SeqExecuteOwnedHorseWaitCreateHorses(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecutePorterShowAppGuide::destroy() {
    finalize_game_ai__SeqExecutePorterShowAppGuide(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteResetGameDataAllForDebug::destroy() {
    finalize_game_ai__SeqExecuteResetGameDataAllForDebug(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteResetSound::destroy() {
    finalize_game_ai__SeqExecuteResetSound(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_84bc7ee8::destroy() {
    finalize_game__ai_84bc7ee8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void SeqExecuteSceneRequestSleepResidentActors::destroy() {
    finalize_game_ai__SeqExecuteSceneRequestSleepResidentActors(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteSerializeCaption::destroy() {
    finalize_game_ai__SeqExecuteSerializeCaption(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteSetupBancLoadMgr::destroy() {
    finalize_game_ai__SeqExecuteSetupBancLoadMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteSuspend3DLayer::destroy() {
    finalize_game_ai__SeqExecuteSuspend3DLayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteTraverseAround::destroy() {
    finalize_game_ai__SeqExecuteTraverseAround(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteUpdatePreActorFlag::destroy() {
    finalize_game_ai__SeqExecuteUpdatePreActorFlag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteWaitBakeProbeReady::destroy() {
    finalize_game_ai__SeqExecuteWaitBakeProbeReady(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteWaitBakeTextureReady::destroy() {
    finalize_game_ai__SeqExecuteWaitBakeTextureReady(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteWaitCreateTerrainSystem::destroy() {
    finalize_game_ai__SeqExecuteWaitCreateTerrainSystem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteWaitFadeSceneForGraphics::destroy() {
    finalize_game_ai__SeqExecuteWaitFadeSceneForGraphics(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteWaitGraphicsSetup::destroy() {
    finalize_game_ai__SeqExecuteWaitGraphicsSetup(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteWaitNavMeshMgrStable::destroy() {
    finalize_game_ai__SeqExecuteWaitNavMeshMgrStable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteWaitPhiveVolumeStatsMgrStable::destroy() {
    finalize_game_ai__SeqExecuteWaitPhiveVolumeStatsMgrStable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteWaitResidentEventLoaded::destroy() {
    finalize_game_ai__SeqExecuteWaitResidentEventLoaded(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteWaitStaticCompoundBodyMgrStable::destroy() {
    finalize_game_ai__SeqExecuteWaitStaticCompoundBodyMgrStable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteWaitVolumeStatsStable::destroy() {
    finalize_game_ai__SeqExecuteWaitVolumeStatsStable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExeucteBeforehandLoadEventRequest::destroy() {
    finalize_game_ai__SeqExeucteBeforehandLoadEventRequest(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotAfterBancLoadOptimizeChangeBanc::destroy() {
    finalize_game_ai__SeqOneShotAfterBancLoadOptimizeChangeBanc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotAfterDeleteAllActor::destroy() {
    finalize_game_ai__SeqOneShotAfterDeleteAllActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotAutoSaveMgrRequestAutoSave::destroy() {
    finalize_game_ai__SeqOneShotAutoSaveMgrRequestAutoSave(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotAutoSaveMgrResetInvalidOldAreaCounter::destroy() {
    finalize_game_ai__SeqOneShotAutoSaveMgrResetInvalidOldAreaCounter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotBancBasedResourceMgrRequestUnloadCurrentScene::destroy() {
    finalize_game_ai__SeqOneShotBancBasedResourceMgrRequestUnloadCurrentScene(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotBootupBackgroundWorkMgrSetStartState::destroy() {
    finalize_game_ai__SeqOneShotBootupBackgroundWorkMgrSetStartState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotCancelSleepByResetGimmick::destroy() {
    finalize_game_ai__SeqOneShotCancelSleepByResetGimmick(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotChallengeRegisterStepStartEvent::destroy() {
    finalize_game_ai__SeqOneShotChallengeRegisterStepStartEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotChangeChallengeMenuMode::destroy() {
    finalize_game_ai__SeqOneShotChangeChallengeMenuMode(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotChemicalElapseWorld::destroy() {
    finalize_game_ai__SeqOneShotChemicalElapseWorld(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_84bcdcd8::destroy() {
    finalize_game__ai_84bcdcd8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void SeqOneShotClearMessageLog::destroy() {
    finalize_game_ai__SeqOneShotClearMessageLog(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotClearPickUp::destroy() {
    finalize_game_ai__SeqOneShotClearPickUp(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotClearTextureCacheAll::destroy() {
    finalize_game_ai__SeqOneShotClearTextureCacheAll(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotCreateImpoetantMenuActor::destroy() {
    finalize_game_ai__SeqOneShotCreateImpoetantMenuActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotCreateTapestry::destroy() {
    finalize_game_ai__SeqOneShotCreateTapestry(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotCreateTerrainSystem::destroy() {
    finalize_game_ai__SeqOneShotCreateTerrainSystem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotCreateUICamera::destroy() {
    finalize_game_ai__SeqOneShotCreateUICamera(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotDestroyBootupBackgroundWorkMgr::destroy() {
    finalize_game_ai__SeqOneShotDestroyBootupBackgroundWorkMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotDisableRequestOptimizeChangeBanc::destroy() {
    finalize_game_ai__SeqOneShotDisableRequestOptimizeChangeBanc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotDoOnEventStartBalloonMessage::destroy() {
    finalize_game_ai__SeqOneShotDoOnEventStartBalloonMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotEffectCloseSceneEnd::destroy() {
    finalize_game_ai__SeqOneShotEffectCloseSceneEnd(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotEffectCloseSceneStart::destroy() {
    finalize_game_ai__SeqOneShotEffectCloseSceneStart(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotEndTraversedActorIgniteSimultaneouslySection::destroy() {
    finalize_game_ai__SeqOneShotEndTraversedActorIgniteSimultaneouslySection(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotEventEnterSequence::destroy() {
    finalize_game_ai__SeqOneShotEventEnterSequence(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotEventExistScene::destroy() {
    finalize_game_ai__SeqOneShotEventExistScene(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotEventExitSequence::destroy() {
    finalize_game_ai__SeqOneShotEventExitSequence(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotFadeInLoadingIcon::destroy() {
    finalize_game_ai__SeqOneShotFadeInLoadingIcon(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotFaroreWindReflectExFlag::destroy() {
    finalize_game_ai__SeqOneShotFaroreWindReflectExFlag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotFinalizeChemical::destroy() {
    finalize_game_ai__SeqOneShotFinalizeChemical(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotFinalizeFoliageScene::destroy() {
    finalize_game_ai__SeqOneShotFinalizeFoliageScene(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotFinalizeVolumeStats::destroy() {
    finalize_game_ai__SeqOneShotFinalizeVolumeStats(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotFinalizeWorldMgr::destroy() {
    finalize_game_ai__SeqOneShotFinalizeWorldMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotFinishSetupBancLoadMgr::destroy() {
    finalize_game_ai__SeqOneShotFinishSetupBancLoadMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotGameSafetyMgrStartTempSaveRequest::destroy() {
    finalize_game_ai__SeqOneShotGameSafetyMgrStartTempSaveRequest(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotInitializeAutoPlacementMgr::destroy() {
    finalize_game_ai__SeqOneShotInitializeAutoPlacementMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotInitializeChemical::destroy() {
    finalize_game_ai__SeqOneShotInitializeChemical(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotInitializeDebugSignBoard::destroy() {
    finalize_game_ai__SeqOneShotInitializeDebugSignBoard(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotInitializeEnvAnimalMgr::destroy() {
    finalize_game_ai__SeqOneShotInitializeEnvAnimalMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotInitializeFoliageScene::destroy() {
    finalize_game_ai__SeqOneShotInitializeFoliageScene(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotInitializeLODModule::destroy() {
    finalize_game_ai__SeqOneShotInitializeLODModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotInitializeNavMeshMgrAsSingleMode::destroy() {
    finalize_game_ai__SeqOneShotInitializeNavMeshMgrAsSingleMode(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotInitializeNavMeshMgrAsTerrainMode::destroy() {
    finalize_game_ai__SeqOneShotInitializeNavMeshMgrAsTerrainMode(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotInitializeOwnedHorseMgr::destroy() {
    finalize_game_ai__SeqOneShotInitializeOwnedHorseMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotInitializePhiveVolumeStatsMgr::destroy() {
    finalize_game_ai__SeqOneShotInitializePhiveVolumeStatsMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotInitializeStaticCompoundBodyMgr::destroy() {
    finalize_game_ai__SeqOneShotInitializeStaticCompoundBodyMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotInitializeVolumeStats::destroy() {
    finalize_game_ai__SeqOneShotInitializeVolumeStats(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotInitializeWorldMgr::destroy() {
    finalize_game_ai__SeqOneShotInitializeWorldMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotInitializeWorldMgrSaveData::destroy() {
    finalize_game_ai__SeqOneShotInitializeWorldMgrSaveData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotLoadAutoPlacementMgrParam::destroy() {
    finalize_game_ai__SeqOneShotLoadAutoPlacementMgrParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotLoadBancLoadMgr::destroy() {
    finalize_game_ai__SeqOneShotLoadBancLoadMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotLoadBancParam::destroy() {
    finalize_game_ai__SeqOneShotLoadBancParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotLuaScript::destroy() {
    finalize_game_ai__SeqOneShotLuaScript(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotManualSsetCaptionData::destroy() {
    finalize_game_ai__SeqOneShotManualSsetCaptionData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotNotifyLoadStart::destroy() {
    finalize_game_ai__SeqOneShotNotifyLoadStart(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotOnChangeBancOptimizeChangeBanc::destroy() {
    finalize_game_ai__SeqOneShotOnChangeBancOptimizeChangeBanc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_84bd3ec8::destroy() {
    finalize_game__ai_84bd3ec8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void SeqOneShotOnLoadCheckBancOptimize::destroy() {
    finalize_game_ai__SeqOneShotOnLoadCheckBancOptimize(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotOnLoadListBancOptimize::destroy() {
    finalize_game_ai__SeqOneShotOnLoadListBancOptimize(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotOnTitleBancOptimize::destroy() {
    finalize_game_ai__SeqOneShotOnTitleBancOptimize(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotOnloadGameSaveDataNaviMgr::destroy() {
    finalize_game_ai__SeqOneShotOnloadGameSaveDataNaviMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotOnloadGameSaveDataWorldMgr::destroy() {
    finalize_game_ai__SeqOneShotOnloadGameSaveDataWorldMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotPhysicsGarbageCollect::destroy() {
    finalize_game_ai__SeqOneShotPhysicsGarbageCollect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotPouchTargetRequestDeleteEquipment::destroy() {
    finalize_game_ai__SeqOneShotPouchTargetRequestDeleteEquipment(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotPrepareUnloadAllScreens::destroy() {
    finalize_game_ai__SeqOneShotPrepareUnloadAllScreens(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotReleaseWorld::destroy() {
    finalize_game_ai__SeqOneShotReleaseWorld(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotRemoveSwordBigGoronChallengeActor::destroy() {
    finalize_game_ai__SeqOneShotRemoveSwordBigGoronChallengeActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotRepairOptionSaveData::destroy() {
    finalize_game_ai__SeqOneShotRepairOptionSaveData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotRepairSaveData::destroy() {
    finalize_game_ai__SeqOneShotRepairSaveData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotRequestLoadMapTexture::destroy() {
    finalize_game_ai__SeqOneShotRequestLoadMapTexture(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotRequestLoseRunningRaceAfterBancChanged::destroy() {
    finalize_game_ai__SeqOneShotRequestLoseRunningRaceAfterBancChanged(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotRequestOpenLoseRunningRaceSimpleInfo::destroy() {
    finalize_game_ai__SeqOneShotRequestOpenLoseRunningRaceSimpleInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotRequestOpenVanishExchangeItemSimpleInfo::destroy() {
    finalize_game_ai__SeqOneShotRequestOpenVanishExchangeItemSimpleInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotRequestResetLocation::destroy() {
    finalize_game_ai__SeqOneShotRequestResetLocation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotRequestVanishExchangeItemAfterBancChanged::destroy() {
    finalize_game_ai__SeqOneShotRequestVanishExchangeItemAfterBancChanged(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotResetActionGuideTips::destroy() {
    finalize_game_ai__SeqOneShotResetActionGuideTips(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotResetAmiiboMgr::destroy() {
    finalize_game_ai__SeqOneShotResetAmiiboMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotResetAreaCullingMgr::destroy() {
    finalize_game_ai__SeqOneShotResetAreaCullingMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotResetBancWorkTime::destroy() {
    finalize_game_ai__SeqOneShotResetBancWorkTime(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotResetBattleInfo::destroy() {
    finalize_game_ai__SeqOneShotResetBattleInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotResetForceTraverseInterval::destroy() {
    finalize_game_ai__SeqOneShotResetForceTraverseInterval(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotResetGameDataGossipStoneDisappear::destroy() {
    finalize_game_ai__SeqOneShotResetGameDataGossipStoneDisappear(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotResetNaviMgr::destroy() {
    finalize_game_ai__SeqOneShotResetNaviMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotResetSimpleInfo::destroy() {
    finalize_game_ai__SeqOneShotResetSimpleInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotResume3DLayer::destroy() {
    finalize_game_ai__SeqOneShotResume3DLayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSendMessageToPlayer::destroy() {
    finalize_game_ai__SeqOneShotSendMessageToPlayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSendOptionDataPlayReport::destroy() {
    finalize_game_ai__SeqOneShotSendOptionDataPlayReport(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetBaseLocation::destroy() {
    finalize_game_ai__SeqOneShotSetBaseLocation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetCaptionMgrLatestIndex::destroy() {
    finalize_game_ai__SeqOneShotSetCaptionMgrLatestIndex(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetControllerSupportAppletAutoOpen::destroy() {
    finalize_game_ai__SeqOneShotSetControllerSupportAppletAutoOpen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetDebugBancParam::destroy() {
    finalize_game_ai__SeqOneShotSetDebugBancParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetDefaultVoiceLanguage::destroy() {
    finalize_game_ai__SeqOneShotSetDefaultVoiceLanguage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetDisplayModeForXLink::destroy() {
    finalize_game_ai__SeqOneShotSetDisplayModeForXLink(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetFieldID::destroy() {
    finalize_game_ai__SeqOneShotSetFieldID(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetForceTraverseInterval::destroy() {
    finalize_game_ai__SeqOneShotSetForceTraverseInterval(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetGravityMasterScale::destroy() {
    finalize_game_ai__SeqOneShotSetGravityMasterScale(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetIsEnableMessageDialogCtrl::destroy() {
    finalize_game_ai__SeqOneShotSetIsEnableMessageDialogCtrl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetIsEndFromSystemActionOpenTiming::destroy() {
    finalize_game_ai__SeqOneShotSetIsEndFromSystemActionOpenTiming(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetMapDataForCaption::destroy() {
    finalize_game_ai__SeqOneShotSetMapDataForCaption(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetMapTypeToScreen::destroy() {
    finalize_game_ai__SeqOneShotSetMapTypeToScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetNavMeshMgrLoadBasePos::destroy() {
    finalize_game_ai__SeqOneShotSetNavMeshMgrLoadBasePos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetNonStructGameDataBinary::destroy() {
    finalize_game_ai__SeqOneShotSetNonStructGameDataBinary(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetOcclusionCullingFieldType::destroy() {
    finalize_game_ai__SeqOneShotSetOcclusionCullingFieldType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetPlayDataUniqueID::destroy() {
    finalize_game_ai__SeqOneShotSetPlayDataUniqueID(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetPlayerPos::destroy() {
    finalize_game_ai__SeqOneShotSetPlayerPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetRenderingMode::destroy() {
    finalize_game_ai__SeqOneShotSetRenderingMode(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetRenderingModeUI::destroy() {
    finalize_game_ai__SeqOneShotSetRenderingModeUI(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetSavedSelectedChallenge::destroy() {
    finalize_game_ai__SeqOneShotSetSavedSelectedChallenge(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetSupportControllerStyle::destroy() {
    finalize_game_ai__SeqOneShotSetSupportControllerStyle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetUnvisibleTimerScreenOnEvent::destroy() {
    finalize_game_ai__SeqOneShotSetUnvisibleTimerScreenOnEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetVisibleNumDisplayMiniGameScreenForMenu::destroy() {
    finalize_game_ai__SeqOneShotSetVisibleNumDisplayMiniGameScreenForMenu(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetVisibleNumDisplayScreenForMenu::destroy() {
    finalize_game_ai__SeqOneShotSetVisibleNumDisplayScreenForMenu(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotShooterResetShootableAll::destroy() {
    finalize_game_ai__SeqOneShotShooterResetShootableAll(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSortShortCut::destroy() {
    finalize_game_ai__SeqOneShotSortShortCut(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSyncOptionData::destroy() {
    finalize_game_ai__SeqOneShotSyncOptionData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotTearDownAutoPlacementMgr::destroy() {
    finalize_game_ai__SeqOneShotTearDownAutoPlacementMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotTearDownOwnedHorseMgr::destroy() {
    finalize_game_ai__SeqOneShotTearDownOwnedHorseMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotTearDownPhiveVolumeStatsMgr::destroy() {
    finalize_game_ai__SeqOneShotTearDownPhiveVolumeStatsMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotTearDownStaticCompoundBodyMgr::destroy() {
    finalize_game_ai__SeqOneShotTearDownStaticCompoundBodyMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotUnloadAllScreens::destroy() {
    finalize_game_ai__SeqOneShotUnloadAllScreens(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotUnloadBancParam::destroy() {
    finalize_game_ai__SeqOneShotUnloadBancParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotUpdateEffectNoCalcGroup::destroy() {
    finalize_game_ai__SeqOneShotUpdateEffectNoCalcGroup(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotUpdateStaticDepthShadow::destroy() {
    finalize_game_ai__SeqOneShotUpdateStaticDepthShadow(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotUpdateTextureResourceInfo::destroy() {
    finalize_game_ai__SeqOneShotUpdateTextureResourceInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotWarpMgrReset::destroy() {
    finalize_game_ai__SeqOneShotWarpMgrReset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneshotRequestLoadAndSerializeCaption::destroy() {
    finalize_game_ai__SeqOneshotRequestLoadAndSerializeCaption(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqSetTimerTextAndAnim::destroy() {
    finalize_game_ai__SeqSetTimerTextAndAnim(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqSyncPlayerEquipmentAndGameData::destroy() {
    finalize_game_ai__SeqSyncPlayerEquipmentAndGameData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqGetPlayerPos::destroy() {
    finalize_game_ai__SeqGetPlayerPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryCheckEnableUseAmiibo::destroy() {
    finalize_game_ai__SeqQueryCheckEnableUseAmiibo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGameDataGetManualSaveIndex::destroy() {
    finalize_game_ai__SeqQueryGameDataGetManualSaveIndex(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetBoolFromWorldMgrParam::destroy() {
    finalize_game_ai__SeqQueryGetBoolFromWorldMgrParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetButtonInputDirection::destroy() {
    finalize_game_ai__SeqQueryGetButtonInputDirection(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetCurrentActionGuideType::destroy() {
    finalize_game_ai__SeqQueryGetCurrentActionGuideType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetCurrentWorldMgrParam::destroy() {
    finalize_game_ai__SeqQueryGetCurrentWorldMgrParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetDocMinimalPathFromGameBancParamForDebug::destroy() {
    finalize_game_ai__SeqQueryGetDocMinimalPathFromGameBancParamForDebug(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetGameDataStruct::destroy() {
    finalize_game_ai__SeqQueryGetGameDataStruct(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetGameFrameStepRate::destroy() {
    finalize_game_ai__SeqQueryGetGameFrameStepRate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetIsPlayerRiding::destroy() {
    finalize_game_ai__SeqQueryGetIsPlayerRiding(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetIsPlayerRidingTargetGearLimited::destroy() {
    finalize_game_ai__SeqQueryGetIsPlayerRidingTargetGearLimited(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetLatestSaveIndex::destroy() {
    finalize_game_ai__SeqQueryGetLatestSaveIndex(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetNaviAreaHintName::destroy() {
    finalize_game_ai__SeqQueryGetNaviAreaHintName(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetNaviLockOnHintName::destroy() {
    finalize_game_ai__SeqQueryGetNaviLockOnHintName(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetNonStructGameDataFloat::destroy() {
    finalize_game_ai__SeqQueryGetNonStructGameDataFloat(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetPlayerRidingTargetCurrentGear::destroy() {
    finalize_game_ai__SeqQueryGetPlayerRidingTargetCurrentGear(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetSelectedOptionType::destroy() {
    finalize_game_ai__SeqQueryGetSelectedOptionType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetShortCutBGRestFrame::destroy() {
    finalize_game_ai__SeqQueryGetShortCutBGRestFrame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsClosableLoadListScreen::destroy() {
    finalize_game_ai__SeqQueryIsClosableLoadListScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsCpuBoostModeFastLoad::destroy() {
    finalize_game_ai__SeqQueryIsCpuBoostModeFastLoad(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsCreatedPouchPlayerChild::destroy() {
    finalize_game_ai__SeqQueryIsCreatedPouchPlayerChild(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsDisplayHeartGaugeOnDemo::destroy() {
    finalize_game_ai__SeqQueryIsDisplayHeartGaugeOnDemo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsDowningAmiiboButtonOfOption::destroy() {
    finalize_game_ai__SeqQueryIsDowningAmiiboButtonOfOption(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsExecutingScript::destroy() {
    finalize_game_ai__SeqQueryIsExecutingScript(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsImportantMenuDetail::destroy() {
    finalize_game_ai__SeqQueryIsImportantMenuDetail(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsLayerVisible::destroy() {
    finalize_game_ai__SeqQueryIsLayerVisible(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsNaviAreaHint::destroy() {
    finalize_game_ai__SeqQueryIsNaviAreaHint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsNaviLockOnHint::destroy() {
    finalize_game_ai__SeqQueryIsNaviLockOnHint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsOnAmiiboButtonOfOption::destroy() {
    finalize_game_ai__SeqQueryIsOnAmiiboButtonOfOption(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai
