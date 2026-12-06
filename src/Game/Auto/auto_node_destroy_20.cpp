#include "game/cls/autoNodeDestroy20.h"

extern "C" {
void finalize_game_cls__UIChallengeAttentionScreen(void* node);
void finalize_game_patrol__EventCaptureSetting(void* node);
void finalize_game_cls__Class_84bba620(void* node);
void finalize_game_cls__SenseParamBase__getName(void* node);
void finalize_game_cls__Class_84bbb378(void* node);
void finalize_game__PerceptionMgr(void* node);
void finalize_game_cls__Class_84bbb5f0(void* node);
void finalize_game_cls__Class_84e64260(void* node);
void finalize_game_cls__CharacterResultPlayerApplyRigidBody(void* node);
void finalize_game_cls__Class_84bbca80(void* node);
void finalize_game_cls__GamePlayReport(void* node);
void finalize_game_cls__Class_84bbcbe0(void* node);
void finalize_game_cls__Class_84bbce98(void* node);
void finalize_game_reaction__HitReactionConditionParamObjectMembers(void* node);
void finalize_game_reaction__HitReactionDataSet(void* node);
void finalize_game_reaction__HitReactionSystemSetting(void* node);
void finalize_game_reaction__HitReactionUserEffect(void* node);
void finalize_game_reaction__HitReactionUserSound(void* node);
void finalize_game_reaction__HoldSettingParam(void* node);
void finalize_game_cls__Class_84bbdca0(void* node);
void finalize_game_cls__Class_84bbdcc0(void* node);
void finalize_game_cls__Class_84bbe098(void* node);
void finalize_game_cls__Class_84bbf1b8(void* node);
void finalize_game_cls__Class_84e8c180(void* node);
void finalize_game_cls__Class_84e8c1a0(void* node);
void finalize_game_param__BancLoadMgrParam__vfn_0(void* node);
void finalize_game_scene__DungeonMgr(void* node);
void finalize_game_scene__DungeonParam(void* node);
void finalize_game_scene__DungeonRoomEnvConditionList(void* node);
void finalize_game_scene__DungeonRoomParam(void* node);
void finalize_game_scene__DungeonRoomStepParam(void* node);
void finalize_game_scene__ModelViewer(void* node);
void finalize_game_cls__Class_84bc02f8(void* node);
void finalize_game_cls__Class_84bc0608(void* node);
void finalize_game_param__LimiterActorCountMgrParam__vfn_0(void* node);
void finalize_game_cls__Class_84bc23c0(void* node);
void finalize_game_cls__Class_84bc28c0(void* node);
void finalize_game_ai__ExecuteOneShotRequestGameScreenCaptureResize(void* node);
void finalize_game_ai__SeqExecuteAddGameDataBase(void* node);
void finalize_game_ai__SeqExecuteAddGameDataFloat(void* node);
void finalize_game_ai__SeqExecuteAddGameDataInt(void* node);
void finalize_game_ai__SeqExecuteAddGameDataUInt(void* node);
void finalize_game_ai__SeqExecuteAddGameDataVector2(void* node);
void finalize_game_ai__SeqExecuteAddGameDataVector3(void* node);
void finalize_game_ai__SeqExecuteAddNonStructGameDataBase(void* node);
void finalize_game_ai__SeqExecuteAddNonStructGameDataUInt(void* node);
void finalize_game_ai__SeqExecuteAddNonStructGameDataVector2(void* node);
void finalize_game_ai__SeqExecuteAddNonStructGameDataVector3(void* node);
void finalize_game_ai__SeqExecuteCommitSave(void* node);
void finalize_game_ai__SeqExecuteDebugExecutePrintPropertyString(void* node);
void finalize_game_ai__SeqExecuteSaveFile(void* node);
void finalize_game_ai__SeqExecuteSetMenuBGTextureToPouchMgr(void* node);
void finalize_game_ai__SeqExecuteWaitCreateActorExceptModelCompose(void* node);
void finalize_game_ai__SeqExecuteWaitCullingReady(void* node);
void finalize_game_ai__SeqExecuteWaitInitializeEventMgr(void* node);
void finalize_game_ai__SeqExecuteWaitLoadDebugSave(void* node);
void finalize_game_ai__SeqExecuteWaitLoadEventSetting(void* node);
void finalize_game_ai__SeqQueryControllerHoldTimer(void* node);
void finalize_game_ai__SeqDestroyCaptionMgrSceneHeap(void* node);
void finalize_game_ai__SeqOneShotAddGameDataBase(void* node);
void finalize_game_ai__SeqOneShotAddGameDataFloat(void* node);
void finalize_game_ai__SeqOneShotAddGameDataInt(void* node);
void finalize_game_ai__SeqOneShotAddGameDataUInt(void* node);
void finalize_game_ai__SeqOneShotAddGameDataVector2(void* node);
void finalize_game_ai__SeqOneShotAddGameDataVector3(void* node);
void finalize_game_ai__SeqOneShotAddNonStructGameDataBase(void* node);
void finalize_game_ai__SeqOneShotAddNonStructGameDataFloat(void* node);
void finalize_game_ai__SeqOneShotAddNonStructGameDataUInt(void* node);
void finalize_game_ai__SeqOneShotAddNonStructGameDataVector2(void* node);
void finalize_game_ai__SeqOneShotAddNonStructGameDataVector3(void* node);
void finalize_game_ai__SeqOneShotAllocTextureForIconCapture(void* node);
void finalize_game_ai__SeqOneShotClearLODJudgeLayer(void* node);
void finalize_game_ai__SeqOneShotDungeonRequestSendMessageEventProxyRequestActor(void* node);
void finalize_game_ai__SeqOneShotEnableRestoreBG(void* node);
void finalize_game_ai__SeqOneShotEndMonitorRecord(void* node);
void finalize_game_ai__SeqOneShotEventRequestForceSkip(void* node);
void finalize_game_ai__SeqOneShotForbitNextOpenDirectSound(void* node);
void finalize_game_ai__SeqOneShotFreeTextureForIconCapture(void* node);
void finalize_game_ai__SeqOneShotPlayedNaviEvent(void* node);
void finalize_game_ai__SeqOneShotReleaseDucking(void* node);
void finalize_game_ai__SeqOneShotRequestDucking(void* node);
void finalize_game_ai__SeqOneShotRequestSaveLoadIcon(void* node);
void finalize_game_ai__SeqOneShotResetForbidAutoTraverse(void* node);
void finalize_game_ai__SeqOneShotResetForceIntervalFrame(void* node);
void finalize_game_ai__SeqOneShotResetMenuInstantTips(void* node);
void finalize_game_ai__SeqOneShotResetSound(void* node);
void finalize_game_ai__SeqOneShotSceneRequestCreateResidentActors(void* node);
void finalize_game_ai__SeqOneShotSetCaptionMgrCanReceiveLoadRequest(void* node);
void finalize_game_ai__SeqOneShotSetForbidAutoTraverse(void* node);
void finalize_game_ai__SeqOneShotSetGameDataAppearScarecrowFalseAll(void* node);
void finalize_game_ai__SeqOneShotSetGameDataBase(void* node);
void finalize_game_ai__SeqOneShotSetGameDataBinary(void* node);
void finalize_game_ai__SeqOneShotSetGameDataFloat(void* node);
void finalize_game_ai__SeqOneShotSetGameDataString16(void* node);
void finalize_game_ai__SeqOneShotSetGameDataString32(void* node);
void finalize_game_ai__SeqOneShotSetGameDataString64(void* node);
void finalize_game_ai__SeqOneShotSetGameDataUInt(void* node);
void finalize_game_ai__SeqOneShotSetGameDataVector2(void* node);
void finalize_game_ai__SeqOneShotSetGameDataVector3(void* node);
void finalize_game_ai__SeqOneShotSetLODJudgeLayer(void* node);
void finalize_game_ai__SeqOneShotSetNonStructGameDataBase(void* node);
void finalize_game_ai__SeqOneShotSetNonStructGameDataString32(void* node);
void finalize_game_ai__SeqOneShotSetNonStructGameDataUInt(void* node);
void finalize_game_ai__SeqOneShotSetNonStructGameDataVector2(void* node);
void finalize_game_ai__SeqOneShotSetRenderingModeCamera(void* node);
void finalize_game_ai__SeqOneShotSetUICurrentMapType(void* node);
void finalize_game_ai__SeqOneShotSetVisibleForMiniGameOnEvent(void* node);
void finalize_game_ai__SeqOneShotSetupForDevelopMonitorPlay(void* node);
void finalize_game_ai__SeqOneShotStartMonitorRecord(void* node);
void finalize_game_ai__SeqOneShotStopMessageVoice(void* node);
void finalize_game_ai__SeqOneShotStopSongEstimate(void* node);
void finalize_game_ai__SeqOneShotUnloadFile(void* node);
void finalize_game_ai__SeqOneShotUnloadScreenByLifetimeGroup(void* node);
void finalize_game_ai__SeqOneshotEnableAutoConnectSpy(void* node);
void finalize_game_ai__SeqOneshotSetVisibleDebugTelop(void* node);
void finalize_game_ai__SeqGetPrequelTimeDivision(void* node);
void finalize_game_ai__SeqQueryBlackboardOverwriteParamAddBase(void* node);
void finalize_game_ai__SeqQueryBlackboardOverwriteParamAddBool(void* node);
void finalize_game_ai__SeqQueryBlackboardOverwriteParamAddF32(void* node);
void finalize_game_ai__SeqQueryBlackboardOverwriteParamAddS32(void* node);
void finalize_game_ai__SeqQueryBlackboardOverwriteParamAddU32(void* node);
void finalize_game_ai__SeqQueryControllerGetStick(void* node);
void finalize_game_ai__SeqQueryControllerReleaseMaskChecker(void* node);
void finalize_game_ai__SeqQueryDungeonGetEventProxyRequestActorTrancesiverID(void* node);
void finalize_game_ai__SeqQueryGetCurrentLocation(void* node);
void finalize_game_ai__SeqQueryGetDate(void* node);
void finalize_game_ai__SeqQueryGetDungeonHintName(void* node);
void finalize_game_ai__SeqQueryGetF32FromGameBancParam(void* node);
void finalize_game_ai__SeqQueryGetGameDataBase(void* node);
void finalize_game_ai__SeqQueryGetGameDataBoolExp(void* node);
void finalize_game_ai__SeqQueryGetGameDataString16(void* node);
void finalize_game_ai__SeqQueryGetGameDataString32(void* node);
void finalize_game_ai__SeqQueryGetGameDataString64(void* node);
void finalize_game_ai__SeqQueryGetGameDataUInt(void* node);
void finalize_game_ai__SeqQueryGetGameDataVector2(void* node);
void finalize_game_ai__SeqQueryGetIsPlayerRidingTargetPrepareJump(void* node);
void finalize_game_ai__SeqQueryGetNonStructGameDataBase(void* node);
void finalize_game_ai__SeqQueryGetNonStructGameDataString32(void* node);
void finalize_game_ai__Class_84e92ce8(void* node);
void finalize_game_ai__Class_84e92d18(void* node);
void finalize_game_ai__SeqQueryGetVector3iFromGameBancParam(void* node);
void finalize_game_ai__SeqQueryHasAoCMQ(void* node);
void finalize_game_ai__SeqQueryIsChangeGameDataBase(void* node);
void finalize_game_ai__SeqQueryIsChangeNonStructGameDataBase(void* node);
void finalize_game_ai__SeqQueryIsChangeNonStructGameDataEnum(void* node);
void finalize_game_ai__SeqQueryIsChangeNonStructGameDataInt(void* node);
void finalize_game_ai__SeqQueryIsClosablePouch(void* node);
void finalize_game_ai__SeqQueryIsDisplayMiniMapOnEvent(void* node);
void finalize_game_ai__SeqQueryIsEnableRandomPlayerStatus(void* node);
void finalize_game_ai__SeqQueryIsExistScreen(void* node);
void finalize_game_ai__SeqQueryIsInDungeon(void* node);
void finalize_game_ai__SeqQueryIsLoadingPause(void* node);
void finalize_game_ai__SeqQueryIsNaviAppear(void* node);
void finalize_game_ai__SeqQueryIsNeedRequestHintEvent(void* node);
void finalize_game_ai__SeqQueryIsOpenItemActionWindow(void* node);
void finalize_game_ai__SeqQueryIsPlayerCalcState(void* node);
void finalize_game_ai__SeqQueryIsPlayerLockOn(void* node);
void finalize_game_ai__SeqQueryMathLessF32(void* node);
void finalize_game_ai__SeqQueryStringFormatInt(void* node);
void finalize_game_ai__SeqSelectorMathCompareFloat(void* node);
void finalize_game_cls__Class_84bf0568(void* node);
void finalize_game_cls__Class_84e93f78(void* node);
void finalize_game_cls__Class_84bf0ed0(void* node);
void finalize_game_cls__Class_84e94020_84bf1188(void* node);
void finalize_game_cls__Class_84bf15e0(void* node);
void finalize_game_cls__Class_84bf1638(void* node);
void finalize_game_cls__Class_84bf1690(void* node);
void finalize_game_cls__Class_84bf16f0(void* node);
void finalize_game_cls__Class_84bf17a8(void* node);
void finalize_game_cls__Class_84bf1938(void* node);
void finalize_game_cls__Class_84bf1ba0(void* node);
void finalize_game_cls__Class_84bf1be8(void* node);
void finalize_game__NpcVoiceDirector(void* node);
void finalize_game_cls__Class_84bf1ca0(void* node);
void finalize_game_cls__Class_84bf1dd8(void* node);
void finalize_game__NpcVoiceResource(void* node);
void finalize_game_sound__AbsorptionTableCell(void* node);
void finalize_game_sound__BGMGeneralParamObjectMembers(void* node);
void finalize_game_sound__BaseNoiseControllerConfig(void* node);
void finalize_game_sound__BaseNoiseControllerSetting(void* node);
void finalize_game_sound__BaseNoiseGeneratorSetting(void* node);
void finalize_game_sound__BaseNoiseSettingParam(void* node);
void finalize_game_param__BasePosInfoProviderSettingParam__vfn_0(void* node);
void finalize_game_sound__BgmAreaInfo(void* node);
void finalize_game_param__BgmBaseParam__vfn_0(void* node);
void finalize_game_sound__BgmDuckingControllerParam(void* node);
void finalize_game_sound__BgmEnemyBattleParam(void* node);
void finalize_game_sound__BgmFadeData(void* node);
void finalize_game_sound__BgmGanonTowerParam(void* node);
void finalize_game__sound_84bf35b8(void* node);
void finalize_game_sound__BgmProcParam(void* node);
void finalize_game_sound__BgmPropertyName(void* node);
void finalize_game_cls__BgmProperty__vfn_0(void* node);
void finalize_game_sound__BgmPropertyRangeBase(void* node);
void finalize_game_cls__BgmPropertyRangeF32__vfn_0(void* node);
void finalize_game_sound__BgmPropertyRangeS32__vfn_0(void* node);
void finalize_game_sound__BgmPropertyS32(void* node);
void finalize_game_sound__BgmRangeF32(void* node);
void finalize_game_sound__BgmRangeS32(void* node);
void finalize_game_sound__BgmResumeParam(void* node);
void finalize_game_param__BgmSuspendResumeParam__vfn_0(void* node);
void finalize_game_sound__BgmVolumeControlParam(void* node);
void finalize_game_sound__BgmWindmillHouseParam(void* node);
void finalize_game_sound__DiffractionParam(void* node);
void finalize_game_sound__DirectivityParam(void* node);
void finalize_game_sound__DirectivityWithBackLobeParam(void* node);
void finalize_game_sound__EnvSoundAnimalActivitySetting(void* node);
void finalize_game_sound__EnvSoundBirdSetting(void* node);
void finalize_game_sound__EnvSoundBushSetting(void* node);
void finalize_game_sound__EnvSoundForestInsectSetting(void* node);
void finalize_game_sound__EnvSoundGrassSetting(void* node);
void finalize_game_sound__EnvSoundRainSetting(void* node);
void finalize_game_sound__EnvSoundShadeInsectSetting(void* node);
void finalize_game_sound__EnvSoundTreeSetting(void* node);
void finalize_game__sound_84bf4a88(void* node);
void finalize_game__sound_84bf4be8(void* node);
void finalize_game_sound__EnvWaterObjSetting(void* node);
void finalize_game_sound__EquipnentNoiseTableCell(void* node);
void finalize_game_sound__GameDataSequenceRangeBgmProperty(void* node);
void finalize_game_sound__GameDataToBgmPropertyParam(void* node);
void finalize_game_sound__Bird(void* node);
void finalize_game_sound__GameReverbControllerSetting(void* node);
void finalize_game_sound__GrassLeafFluctuatorSetting(void* node);
void finalize_game_sound__GroundMissingValueCheckerSetting(void* node);
void finalize_game_sound__I3DL2ReverbParam(void* node);
void finalize_game_sound__MultiOneshotDelayParam(void* node);
void finalize_game_sound__PreActorCollectSetting(void* node);
void finalize_game__sound_84bf5828(void* node);
void finalize_game_sound__ReverbEnvCheckerSetting(void* node);
void finalize_game_sound__ReverbParamSnapshot(void* node);
void finalize_game_sound__RoomReverbControllerSetting(void* node);
void finalize_game_sound__RoomReverbWallSetting(void* node);
void finalize_game_sound__SceneryParam(void* node);
void finalize_game_sound__SightlyValueCheckerSetting(void* node);
void finalize_game_cls__GameSoundSceneryMgr2(void* node);
void finalize_game_cls__Class_84bf7200(void* node);
void finalize_game__EventDirector(void* node);
void finalize_game_cls__Class_84bf7310(void* node);
void finalize_game_cls__Class_84bf7330(void* node);
void finalize_game_cls__Class_84bf7450(void* node);
void finalize_game_cls__GameSound(void* node);
void finalize_game_cls__Class_84bf8380(void* node);
void finalize_game_cls__Class_84bf86b0(void* node);
void finalize_game_ai__QueryMathGreaterThanF32(void* node);
void finalize_game_ai__QueryMathLessThanF32(void* node);
void finalize_game_ai__QueryMathMulS32(void* node);
void finalize_game_ai__QueryMathDivS32(void* node);
void finalize_game_ai__QueryMathGreaterThanS32(void* node);
void finalize_game_ai__QueryMathLessThanS32(void* node);
void finalize_game_ai__QueryMathAbsU32(void* node);
}

namespace game::cls {
void UIChallengeAttentionScreen::destroy() {
    finalize_game_cls__UIChallengeAttentionScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::patrol {
void EventCaptureSetting::destroy() {
    finalize_game_patrol__EventCaptureSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::patrol

namespace game::cls {
void Class_84bba620::destroy() {
    finalize_game_cls__Class_84bba620(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void SenseParamBase__getName::destroy() {
    finalize_game_cls__SenseParamBase__getName(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bbb378::destroy() {
    finalize_game_cls__Class_84bbb378(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game {
void PerceptionMgr::destroy() {
    finalize_game__PerceptionMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::cls {
void Class_84bbb5f0::destroy() {
    finalize_game_cls__Class_84bbb5f0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e64260::destroy() {
    finalize_game_cls__Class_84e64260(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void CharacterResultPlayerApplyRigidBody::destroy() {
    finalize_game_cls__CharacterResultPlayerApplyRigidBody(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bbca80::destroy() {
    finalize_game_cls__Class_84bbca80(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void GamePlayReport::destroy() {
    finalize_game_cls__GamePlayReport(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bbcbe0::destroy() {
    finalize_game_cls__Class_84bbcbe0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bbce98::destroy() {
    finalize_game_cls__Class_84bbce98(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::reaction {
void HitReactionConditionParamObjectMembers::destroy() {
    finalize_game_reaction__HitReactionConditionParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::reaction

namespace game::reaction {
void HitReactionDataSet::destroy() {
    finalize_game_reaction__HitReactionDataSet(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::reaction

namespace game::reaction {
void HitReactionSystemSetting::destroy() {
    finalize_game_reaction__HitReactionSystemSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::reaction

namespace game::reaction {
void HitReactionUserEffect::destroy() {
    finalize_game_reaction__HitReactionUserEffect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::reaction

namespace game::reaction {
void HitReactionUserSound::destroy() {
    finalize_game_reaction__HitReactionUserSound(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::reaction

namespace game::reaction {
void HoldSettingParam::destroy() {
    finalize_game_reaction__HoldSettingParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::reaction

namespace game::cls {
void Class_84bbdca0::destroy() {
    finalize_game_cls__Class_84bbdca0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bbdcc0::destroy() {
    finalize_game_cls__Class_84bbdcc0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bbe098::destroy() {
    finalize_game_cls__Class_84bbe098(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bbf1b8::destroy() {
    finalize_game_cls__Class_84bbf1b8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e8c180::destroy() {
    finalize_game_cls__Class_84e8c180(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e8c1a0::destroy() {
    finalize_game_cls__Class_84e8c1a0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::param {
void BancLoadMgrParam__vfn_0::destroy() {
    finalize_game_param__BancLoadMgrParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::scene {
void DungeonMgr::destroy() {
    finalize_game_scene__DungeonMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::scene

namespace game::scene {
void DungeonParam::destroy() {
    finalize_game_scene__DungeonParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::scene

namespace game::scene {
void DungeonRoomEnvConditionList::destroy() {
    finalize_game_scene__DungeonRoomEnvConditionList(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::scene

namespace game::scene {
void DungeonRoomParam::destroy() {
    finalize_game_scene__DungeonRoomParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::scene

namespace game::scene {
void DungeonRoomStepParam::destroy() {
    finalize_game_scene__DungeonRoomStepParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::scene

namespace game::scene {
void ModelViewer::destroy() {
    finalize_game_scene__ModelViewer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::scene

namespace game::cls {
void Class_84bc02f8::destroy() {
    finalize_game_cls__Class_84bc02f8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bc0608::destroy() {
    finalize_game_cls__Class_84bc0608(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::param {
void LimiterActorCountMgrParam__vfn_0::destroy() {
    finalize_game_param__LimiterActorCountMgrParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::cls {
void Class_84bc23c0::destroy() {
    finalize_game_cls__Class_84bc23c0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bc28c0::destroy() {
    finalize_game_cls__Class_84bc28c0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void ExecuteOneShotRequestGameScreenCaptureResize::destroy() {
    finalize_game_ai__ExecuteOneShotRequestGameScreenCaptureResize(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteAddGameDataBase::destroy() {
    finalize_game_ai__SeqExecuteAddGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteAddGameDataFloat::destroy() {
    finalize_game_ai__SeqExecuteAddGameDataFloat(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteAddGameDataInt::destroy() {
    finalize_game_ai__SeqExecuteAddGameDataInt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteAddGameDataUInt::destroy() {
    finalize_game_ai__SeqExecuteAddGameDataUInt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteAddGameDataVector2::destroy() {
    finalize_game_ai__SeqExecuteAddGameDataVector2(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteAddGameDataVector3::destroy() {
    finalize_game_ai__SeqExecuteAddGameDataVector3(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteAddNonStructGameDataBase::destroy() {
    finalize_game_ai__SeqExecuteAddNonStructGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteAddNonStructGameDataUInt::destroy() {
    finalize_game_ai__SeqExecuteAddNonStructGameDataUInt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteAddNonStructGameDataVector2::destroy() {
    finalize_game_ai__SeqExecuteAddNonStructGameDataVector2(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteAddNonStructGameDataVector3::destroy() {
    finalize_game_ai__SeqExecuteAddNonStructGameDataVector3(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteCommitSave::destroy() {
    finalize_game_ai__SeqExecuteCommitSave(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteDebugExecutePrintPropertyString::destroy() {
    finalize_game_ai__SeqExecuteDebugExecutePrintPropertyString(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteSaveFile::destroy() {
    finalize_game_ai__SeqExecuteSaveFile(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteSetMenuBGTextureToPouchMgr::destroy() {
    finalize_game_ai__SeqExecuteSetMenuBGTextureToPouchMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteWaitCreateActorExceptModelCompose::destroy() {
    finalize_game_ai__SeqExecuteWaitCreateActorExceptModelCompose(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteWaitCullingReady::destroy() {
    finalize_game_ai__SeqExecuteWaitCullingReady(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteWaitInitializeEventMgr::destroy() {
    finalize_game_ai__SeqExecuteWaitInitializeEventMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteWaitLoadDebugSave::destroy() {
    finalize_game_ai__SeqExecuteWaitLoadDebugSave(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqExecuteWaitLoadEventSetting::destroy() {
    finalize_game_ai__SeqExecuteWaitLoadEventSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryControllerHoldTimer::destroy() {
    finalize_game_ai__SeqQueryControllerHoldTimer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqDestroyCaptionMgrSceneHeap::destroy() {
    finalize_game_ai__SeqDestroyCaptionMgrSceneHeap(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotAddGameDataBase::destroy() {
    finalize_game_ai__SeqOneShotAddGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotAddGameDataFloat::destroy() {
    finalize_game_ai__SeqOneShotAddGameDataFloat(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotAddGameDataInt::destroy() {
    finalize_game_ai__SeqOneShotAddGameDataInt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotAddGameDataUInt::destroy() {
    finalize_game_ai__SeqOneShotAddGameDataUInt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotAddGameDataVector2::destroy() {
    finalize_game_ai__SeqOneShotAddGameDataVector2(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotAddGameDataVector3::destroy() {
    finalize_game_ai__SeqOneShotAddGameDataVector3(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotAddNonStructGameDataBase::destroy() {
    finalize_game_ai__SeqOneShotAddNonStructGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotAddNonStructGameDataFloat::destroy() {
    finalize_game_ai__SeqOneShotAddNonStructGameDataFloat(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotAddNonStructGameDataUInt::destroy() {
    finalize_game_ai__SeqOneShotAddNonStructGameDataUInt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotAddNonStructGameDataVector2::destroy() {
    finalize_game_ai__SeqOneShotAddNonStructGameDataVector2(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotAddNonStructGameDataVector3::destroy() {
    finalize_game_ai__SeqOneShotAddNonStructGameDataVector3(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotAllocTextureForIconCapture::destroy() {
    finalize_game_ai__SeqOneShotAllocTextureForIconCapture(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotClearLODJudgeLayer::destroy() {
    finalize_game_ai__SeqOneShotClearLODJudgeLayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotDungeonRequestSendMessageEventProxyRequestActor::destroy() {
    finalize_game_ai__SeqOneShotDungeonRequestSendMessageEventProxyRequestActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotEnableRestoreBG::destroy() {
    finalize_game_ai__SeqOneShotEnableRestoreBG(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotEndMonitorRecord::destroy() {
    finalize_game_ai__SeqOneShotEndMonitorRecord(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotEventRequestForceSkip::destroy() {
    finalize_game_ai__SeqOneShotEventRequestForceSkip(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotForbitNextOpenDirectSound::destroy() {
    finalize_game_ai__SeqOneShotForbitNextOpenDirectSound(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotFreeTextureForIconCapture::destroy() {
    finalize_game_ai__SeqOneShotFreeTextureForIconCapture(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotPlayedNaviEvent::destroy() {
    finalize_game_ai__SeqOneShotPlayedNaviEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotReleaseDucking::destroy() {
    finalize_game_ai__SeqOneShotReleaseDucking(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotRequestDucking::destroy() {
    finalize_game_ai__SeqOneShotRequestDucking(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotRequestSaveLoadIcon::destroy() {
    finalize_game_ai__SeqOneShotRequestSaveLoadIcon(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotResetForbidAutoTraverse::destroy() {
    finalize_game_ai__SeqOneShotResetForbidAutoTraverse(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotResetForceIntervalFrame::destroy() {
    finalize_game_ai__SeqOneShotResetForceIntervalFrame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotResetMenuInstantTips::destroy() {
    finalize_game_ai__SeqOneShotResetMenuInstantTips(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotResetSound::destroy() {
    finalize_game_ai__SeqOneShotResetSound(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSceneRequestCreateResidentActors::destroy() {
    finalize_game_ai__SeqOneShotSceneRequestCreateResidentActors(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetCaptionMgrCanReceiveLoadRequest::destroy() {
    finalize_game_ai__SeqOneShotSetCaptionMgrCanReceiveLoadRequest(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetForbidAutoTraverse::destroy() {
    finalize_game_ai__SeqOneShotSetForbidAutoTraverse(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetGameDataAppearScarecrowFalseAll::destroy() {
    finalize_game_ai__SeqOneShotSetGameDataAppearScarecrowFalseAll(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetGameDataBase::destroy() {
    finalize_game_ai__SeqOneShotSetGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetGameDataBinary::destroy() {
    finalize_game_ai__SeqOneShotSetGameDataBinary(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetGameDataFloat::destroy() {
    finalize_game_ai__SeqOneShotSetGameDataFloat(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetGameDataString16::destroy() {
    finalize_game_ai__SeqOneShotSetGameDataString16(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetGameDataString32::destroy() {
    finalize_game_ai__SeqOneShotSetGameDataString32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetGameDataString64::destroy() {
    finalize_game_ai__SeqOneShotSetGameDataString64(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetGameDataUInt::destroy() {
    finalize_game_ai__SeqOneShotSetGameDataUInt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetGameDataVector2::destroy() {
    finalize_game_ai__SeqOneShotSetGameDataVector2(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetGameDataVector3::destroy() {
    finalize_game_ai__SeqOneShotSetGameDataVector3(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetLODJudgeLayer::destroy() {
    finalize_game_ai__SeqOneShotSetLODJudgeLayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetNonStructGameDataBase::destroy() {
    finalize_game_ai__SeqOneShotSetNonStructGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetNonStructGameDataString32::destroy() {
    finalize_game_ai__SeqOneShotSetNonStructGameDataString32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetNonStructGameDataUInt::destroy() {
    finalize_game_ai__SeqOneShotSetNonStructGameDataUInt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetNonStructGameDataVector2::destroy() {
    finalize_game_ai__SeqOneShotSetNonStructGameDataVector2(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetRenderingModeCamera::destroy() {
    finalize_game_ai__SeqOneShotSetRenderingModeCamera(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetUICurrentMapType::destroy() {
    finalize_game_ai__SeqOneShotSetUICurrentMapType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetVisibleForMiniGameOnEvent::destroy() {
    finalize_game_ai__SeqOneShotSetVisibleForMiniGameOnEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotSetupForDevelopMonitorPlay::destroy() {
    finalize_game_ai__SeqOneShotSetupForDevelopMonitorPlay(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotStartMonitorRecord::destroy() {
    finalize_game_ai__SeqOneShotStartMonitorRecord(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotStopMessageVoice::destroy() {
    finalize_game_ai__SeqOneShotStopMessageVoice(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotStopSongEstimate::destroy() {
    finalize_game_ai__SeqOneShotStopSongEstimate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotUnloadFile::destroy() {
    finalize_game_ai__SeqOneShotUnloadFile(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneShotUnloadScreenByLifetimeGroup::destroy() {
    finalize_game_ai__SeqOneShotUnloadScreenByLifetimeGroup(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneshotEnableAutoConnectSpy::destroy() {
    finalize_game_ai__SeqOneshotEnableAutoConnectSpy(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqOneshotSetVisibleDebugTelop::destroy() {
    finalize_game_ai__SeqOneshotSetVisibleDebugTelop(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqGetPrequelTimeDivision::destroy() {
    finalize_game_ai__SeqGetPrequelTimeDivision(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryBlackboardOverwriteParamAddBase::destroy() {
    finalize_game_ai__SeqQueryBlackboardOverwriteParamAddBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryBlackboardOverwriteParamAddBool::destroy() {
    finalize_game_ai__SeqQueryBlackboardOverwriteParamAddBool(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryBlackboardOverwriteParamAddF32::destroy() {
    finalize_game_ai__SeqQueryBlackboardOverwriteParamAddF32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryBlackboardOverwriteParamAddS32::destroy() {
    finalize_game_ai__SeqQueryBlackboardOverwriteParamAddS32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryBlackboardOverwriteParamAddU32::destroy() {
    finalize_game_ai__SeqQueryBlackboardOverwriteParamAddU32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryControllerGetStick::destroy() {
    finalize_game_ai__SeqQueryControllerGetStick(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryControllerReleaseMaskChecker::destroy() {
    finalize_game_ai__SeqQueryControllerReleaseMaskChecker(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryDungeonGetEventProxyRequestActorTrancesiverID::destroy() {
    finalize_game_ai__SeqQueryDungeonGetEventProxyRequestActorTrancesiverID(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetCurrentLocation::destroy() {
    finalize_game_ai__SeqQueryGetCurrentLocation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetDate::destroy() {
    finalize_game_ai__SeqQueryGetDate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetDungeonHintName::destroy() {
    finalize_game_ai__SeqQueryGetDungeonHintName(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetF32FromGameBancParam::destroy() {
    finalize_game_ai__SeqQueryGetF32FromGameBancParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetGameDataBase::destroy() {
    finalize_game_ai__SeqQueryGetGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetGameDataBoolExp::destroy() {
    finalize_game_ai__SeqQueryGetGameDataBoolExp(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetGameDataString16::destroy() {
    finalize_game_ai__SeqQueryGetGameDataString16(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetGameDataString32::destroy() {
    finalize_game_ai__SeqQueryGetGameDataString32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetGameDataString64::destroy() {
    finalize_game_ai__SeqQueryGetGameDataString64(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetGameDataUInt::destroy() {
    finalize_game_ai__SeqQueryGetGameDataUInt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetGameDataVector2::destroy() {
    finalize_game_ai__SeqQueryGetGameDataVector2(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetIsPlayerRidingTargetPrepareJump::destroy() {
    finalize_game_ai__SeqQueryGetIsPlayerRidingTargetPrepareJump(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetNonStructGameDataBase::destroy() {
    finalize_game_ai__SeqQueryGetNonStructGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetNonStructGameDataString32::destroy() {
    finalize_game_ai__SeqQueryGetNonStructGameDataString32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void Class_84e92ce8::destroy() {
    finalize_game_ai__Class_84e92ce8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void Class_84e92d18::destroy() {
    finalize_game_ai__Class_84e92d18(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryGetVector3iFromGameBancParam::destroy() {
    finalize_game_ai__SeqQueryGetVector3iFromGameBancParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryHasAoCMQ::destroy() {
    finalize_game_ai__SeqQueryHasAoCMQ(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsChangeGameDataBase::destroy() {
    finalize_game_ai__SeqQueryIsChangeGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsChangeNonStructGameDataBase::destroy() {
    finalize_game_ai__SeqQueryIsChangeNonStructGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsChangeNonStructGameDataEnum::destroy() {
    finalize_game_ai__SeqQueryIsChangeNonStructGameDataEnum(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsChangeNonStructGameDataInt::destroy() {
    finalize_game_ai__SeqQueryIsChangeNonStructGameDataInt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsClosablePouch::destroy() {
    finalize_game_ai__SeqQueryIsClosablePouch(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsDisplayMiniMapOnEvent::destroy() {
    finalize_game_ai__SeqQueryIsDisplayMiniMapOnEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsEnableRandomPlayerStatus::destroy() {
    finalize_game_ai__SeqQueryIsEnableRandomPlayerStatus(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsExistScreen::destroy() {
    finalize_game_ai__SeqQueryIsExistScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsInDungeon::destroy() {
    finalize_game_ai__SeqQueryIsInDungeon(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsLoadingPause::destroy() {
    finalize_game_ai__SeqQueryIsLoadingPause(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsNaviAppear::destroy() {
    finalize_game_ai__SeqQueryIsNaviAppear(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsNeedRequestHintEvent::destroy() {
    finalize_game_ai__SeqQueryIsNeedRequestHintEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsOpenItemActionWindow::destroy() {
    finalize_game_ai__SeqQueryIsOpenItemActionWindow(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsPlayerCalcState::destroy() {
    finalize_game_ai__SeqQueryIsPlayerCalcState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsPlayerLockOn::destroy() {
    finalize_game_ai__SeqQueryIsPlayerLockOn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryMathLessF32::destroy() {
    finalize_game_ai__SeqQueryMathLessF32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryStringFormatInt::destroy() {
    finalize_game_ai__SeqQueryStringFormatInt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqSelectorMathCompareFloat::destroy() {
    finalize_game_ai__SeqSelectorMathCompareFloat(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_84bf0568::destroy() {
    finalize_game_cls__Class_84bf0568(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e93f78::destroy() {
    finalize_game_cls__Class_84e93f78(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bf0ed0::destroy() {
    finalize_game_cls__Class_84bf0ed0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e94020_84bf1188::destroy() {
    finalize_game_cls__Class_84e94020_84bf1188(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bf15e0::destroy() {
    finalize_game_cls__Class_84bf15e0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bf1638::destroy() {
    finalize_game_cls__Class_84bf1638(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bf1690::destroy() {
    finalize_game_cls__Class_84bf1690(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bf16f0::destroy() {
    finalize_game_cls__Class_84bf16f0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bf17a8::destroy() {
    finalize_game_cls__Class_84bf17a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bf1938::destroy() {
    finalize_game_cls__Class_84bf1938(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bf1ba0::destroy() {
    finalize_game_cls__Class_84bf1ba0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bf1be8::destroy() {
    finalize_game_cls__Class_84bf1be8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game {
void NpcVoiceDirector::destroy() {
    finalize_game__NpcVoiceDirector(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::cls {
void Class_84bf1ca0::destroy() {
    finalize_game_cls__Class_84bf1ca0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bf1dd8::destroy() {
    finalize_game_cls__Class_84bf1dd8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game {
void NpcVoiceResource::destroy() {
    finalize_game__NpcVoiceResource(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::sound {
void AbsorptionTableCell::destroy() {
    finalize_game_sound__AbsorptionTableCell(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void BGMGeneralParamObjectMembers::destroy() {
    finalize_game_sound__BGMGeneralParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void BaseNoiseControllerConfig::destroy() {
    finalize_game_sound__BaseNoiseControllerConfig(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void BaseNoiseControllerSetting::destroy() {
    finalize_game_sound__BaseNoiseControllerSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void BaseNoiseGeneratorSetting::destroy() {
    finalize_game_sound__BaseNoiseGeneratorSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void BaseNoiseSettingParam::destroy() {
    finalize_game_sound__BaseNoiseSettingParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::param {
void BasePosInfoProviderSettingParam__vfn_0::destroy() {
    finalize_game_param__BasePosInfoProviderSettingParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::sound {
void BgmAreaInfo::destroy() {
    finalize_game_sound__BgmAreaInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::param {
void BgmBaseParam__vfn_0::destroy() {
    finalize_game_param__BgmBaseParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::sound {
void BgmDuckingControllerParam::destroy() {
    finalize_game_sound__BgmDuckingControllerParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void BgmEnemyBattleParam::destroy() {
    finalize_game_sound__BgmEnemyBattleParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void BgmFadeData::destroy() {
    finalize_game_sound__BgmFadeData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void BgmGanonTowerParam::destroy() {
    finalize_game_sound__BgmGanonTowerParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game {
void sound_84bf35b8::destroy() {
    finalize_game__sound_84bf35b8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::sound {
void BgmProcParam::destroy() {
    finalize_game_sound__BgmProcParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void BgmPropertyName::destroy() {
    finalize_game_sound__BgmPropertyName(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::cls {
void BgmProperty__vfn_0::destroy() {
    finalize_game_cls__BgmProperty__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::sound {
void BgmPropertyRangeBase::destroy() {
    finalize_game_sound__BgmPropertyRangeBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::cls {
void BgmPropertyRangeF32__vfn_0::destroy() {
    finalize_game_cls__BgmPropertyRangeF32__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::sound {
void BgmPropertyRangeS32__vfn_0::destroy() {
    finalize_game_sound__BgmPropertyRangeS32__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void BgmPropertyS32::destroy() {
    finalize_game_sound__BgmPropertyS32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void BgmRangeF32::destroy() {
    finalize_game_sound__BgmRangeF32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void BgmRangeS32::destroy() {
    finalize_game_sound__BgmRangeS32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void BgmResumeParam::destroy() {
    finalize_game_sound__BgmResumeParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::param {
void BgmSuspendResumeParam__vfn_0::destroy() {
    finalize_game_param__BgmSuspendResumeParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::sound {
void BgmVolumeControlParam::destroy() {
    finalize_game_sound__BgmVolumeControlParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void BgmWindmillHouseParam::destroy() {
    finalize_game_sound__BgmWindmillHouseParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void DiffractionParam::destroy() {
    finalize_game_sound__DiffractionParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void DirectivityParam::destroy() {
    finalize_game_sound__DirectivityParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void DirectivityWithBackLobeParam::destroy() {
    finalize_game_sound__DirectivityWithBackLobeParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void EnvSoundAnimalActivitySetting::destroy() {
    finalize_game_sound__EnvSoundAnimalActivitySetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void EnvSoundBirdSetting::destroy() {
    finalize_game_sound__EnvSoundBirdSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void EnvSoundBushSetting::destroy() {
    finalize_game_sound__EnvSoundBushSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void EnvSoundForestInsectSetting::destroy() {
    finalize_game_sound__EnvSoundForestInsectSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void EnvSoundGrassSetting::destroy() {
    finalize_game_sound__EnvSoundGrassSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void EnvSoundRainSetting::destroy() {
    finalize_game_sound__EnvSoundRainSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void EnvSoundShadeInsectSetting::destroy() {
    finalize_game_sound__EnvSoundShadeInsectSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void EnvSoundTreeSetting::destroy() {
    finalize_game_sound__EnvSoundTreeSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game {
void sound_84bf4a88::destroy() {
    finalize_game__sound_84bf4a88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game {
void sound_84bf4be8::destroy() {
    finalize_game__sound_84bf4be8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::sound {
void EnvWaterObjSetting::destroy() {
    finalize_game_sound__EnvWaterObjSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void EquipnentNoiseTableCell::destroy() {
    finalize_game_sound__EquipnentNoiseTableCell(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void GameDataSequenceRangeBgmProperty::destroy() {
    finalize_game_sound__GameDataSequenceRangeBgmProperty(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void GameDataToBgmPropertyParam::destroy() {
    finalize_game_sound__GameDataToBgmPropertyParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void Bird::destroy() {
    finalize_game_sound__Bird(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void GameReverbControllerSetting::destroy() {
    finalize_game_sound__GameReverbControllerSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void GrassLeafFluctuatorSetting::destroy() {
    finalize_game_sound__GrassLeafFluctuatorSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void GroundMissingValueCheckerSetting::destroy() {
    finalize_game_sound__GroundMissingValueCheckerSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void I3DL2ReverbParam::destroy() {
    finalize_game_sound__I3DL2ReverbParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void MultiOneshotDelayParam::destroy() {
    finalize_game_sound__MultiOneshotDelayParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void PreActorCollectSetting::destroy() {
    finalize_game_sound__PreActorCollectSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game {
void sound_84bf5828::destroy() {
    finalize_game__sound_84bf5828(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::sound {
void ReverbEnvCheckerSetting::destroy() {
    finalize_game_sound__ReverbEnvCheckerSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void ReverbParamSnapshot::destroy() {
    finalize_game_sound__ReverbParamSnapshot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void RoomReverbControllerSetting::destroy() {
    finalize_game_sound__RoomReverbControllerSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void RoomReverbWallSetting::destroy() {
    finalize_game_sound__RoomReverbWallSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void SceneryParam::destroy() {
    finalize_game_sound__SceneryParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::sound {
void SightlyValueCheckerSetting::destroy() {
    finalize_game_sound__SightlyValueCheckerSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::cls {
void GameSoundSceneryMgr2::destroy() {
    finalize_game_cls__GameSoundSceneryMgr2(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bf7200::destroy() {
    finalize_game_cls__Class_84bf7200(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game {
void EventDirector::destroy() {
    finalize_game__EventDirector(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::cls {
void Class_84bf7310::destroy() {
    finalize_game_cls__Class_84bf7310(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bf7330::destroy() {
    finalize_game_cls__Class_84bf7330(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bf7450::destroy() {
    finalize_game_cls__Class_84bf7450(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void GameSound::destroy() {
    finalize_game_cls__GameSound(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bf8380::destroy() {
    finalize_game_cls__Class_84bf8380(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bf86b0::destroy() {
    finalize_game_cls__Class_84bf86b0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void QueryMathGreaterThanF32::destroy() {
    finalize_game_ai__QueryMathGreaterThanF32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathLessThanF32::destroy() {
    finalize_game_ai__QueryMathLessThanF32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathMulS32::destroy() {
    finalize_game_ai__QueryMathMulS32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathDivS32::destroy() {
    finalize_game_ai__QueryMathDivS32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathGreaterThanS32::destroy() {
    finalize_game_ai__QueryMathGreaterThanS32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathLessThanS32::destroy() {
    finalize_game_ai__QueryMathLessThanS32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryMathAbsU32::destroy() {
    finalize_game_ai__QueryMathAbsU32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai
