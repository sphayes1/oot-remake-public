#include "game/cls/autoNodeDestroy05.h"

extern "C" {
void finalizeSelectorPlayerSchedulerUseItem_80e0e6f0(void* node);
void finalizeSelectorPlayerSchedulerUseNayruLove_80e0e720(void* node);
void finalizeSelectorPlayerSchedulerUseScrubBusinessSeed_80e0e750(void* node);
void finalizeSelectorPlayerSchedulerUseWarpItem_80e0e780(void* node);
void finalizeSelectorPlayerSchedulerWait_80e0e7b0(void* node);
void finalizeSelectorPlayerSchedulerWalk_80e0e7e0(void* node);
void finalizeSelectorPlayerSchedulerWalkBeforeRide_80e0e810(void* node);
void finalizeSelectorPlayerSchedulerWaterDive_80e0e840(void* node);
void finalizeSelectorPlayerSideStep(void* node);
void finalizeSelectorPlayerSpSchedulerBoomerangCatch(void* node);
void finalizeSelectorPlayerSpSchedulerChangeLure_80e0e8d0(void* node);
void finalizeSelectorPlayerSpSchedulerDo_80e0e900(void* node);
void finalizeSelectorPlayerSpSchedulerMain_80e0e930(void* node);
void finalizeSelectorPlayerSpSchedulerMaskChange_80e0e960(void* node);
void finalizeSelectorPlayerSpSchedulerNoReactionHit_80e0e990(void* node);
void finalizeSelectorPlayerSpSchedulerNone_80e0e9c0(void* node);
void finalizeSelectorPlayerSpSchedulerSummon_80e0e9f0(void* node);
void finalizeSelectorPlayerSubSchedulerDrawn_80e0ea50(void* node);
void finalizeSelectorPlayerSubSchedulerFailAction_80e0ea80(void* node);
void finalizeSelectorPlayerSubSchedulerHoldItem_80e0eab0(void* node);
void finalizeSelectorPlayerSubSchedulerLift_80e0eb10(void* node);
void finalizeSelectorPlayerSubSchedulerLiftDrop_80e0eb40(void* node);
void finalizeSelectorPlayerSubSchedulerMain_80e0eb70(void* node);
void finalizeSelectorPlayerSubSchedulerNone_80e0eba0(void* node);
void finalizeSelectorPlayerSubSchedulerPutAway_80e0ebd0(void* node);
void finalizeSelectorPlayerSubSchedulerSheathed_80e0ec00(void* node);
void finalizeSelectorPlayerSwimSelector_80e0ec30(void* node);
void finalizeSelectorSwitchStepBootup_80e0ec60(void* node);
void finalizeSelectorVectorIsFacingTargetPos_80e0ec90(void* node);
void finalize_LocalModule_2e69110660bfModule_80e0ed00(void* node);
void finalize_LocalModule_c5f993974f05Module_80e0ed30(void* node);
void finalizeGameOverEventList(void* node);
void finalizeScarecrowSongForEndingInfoSet(void* node);
void finalizeFishingRodParameter(void* node);
void finalizeWmGlobalParam(void* node);
void finalizeOrderedBranchList(void* node);
void finalizePouchPlayerParam(void* node);
void finalizeLocationalLightScenePlacement(void* node);
void finalizeSceneShadowSetting(void* node);
void finalizeHeightMapParam(void* node);
void finalizeHoldGeneralTimerSwitch_80e0f650(void* node);
void finalizeTriggerRequestSetLocationalLightRigParam_80e0f680(void* node);
void finalizeGlobalSetting(void* node);
void finalizeEnvAnimalMgrParam(void* node);
void finalizeResidentActorMgrParam(void* node);
void finalizeExecuteOneShotRequestGameScreenCapture(void* node);
void finalizeSeqExecuteAIScheduleNPCForceResetAmiiboMaskTalkFlag_80e0f870(void* node);
void finalizeSeqExecuteAIScheduleNPCForceResetMaskTalkFlag_80e0f8e0(void* node);
void finalizeSeqExecuteAIScheduleNPCForceSecurityLifted_80e0f950(void* node);
void finalizeSeqExecuteAIScheduleNPCForceWarpToCurrentAnchor_80e0f9c0(void* node);
void finalizeSeqExecuteAddNonStructGameDataFloat(void* node);
void finalizeSeqExecuteAddNonStructGameDataInt_80e0fa20(void* node);
void finalizeSeqExecuteApplyEnableBakeSetting_80e0fa50(void* node);
void finalizeSeqExecuteApplyEnableLodSetting_80e0fa80(void* node);
void finalizeSeqExecuteApplyLocationalLightScenePlacement_80e0fab0(void* node);
void finalizeSeqExecuteAutoSaveMgrGameClearSave_80e0fb20(void* node);
void finalizeSeqExecuteBancBasedResourceMgrRequestLoadCurrentScene_80e0fb90(void* node);
void finalizeSeqExecuteCloseAndUnloadScreenByLifetimeGroup_80e0fbc0(void* node);
void finalizeSeqExecuteDeleteActorByResetGimmick_80e0fbf0(void* node);
void finalizeSeqExecuteDeleteAllActor_80e0fc20(void* node);
void finalizeSeqExecuteDeleteMap_80e0fc50(void* node);
void finalizeSeqExecuteDestroyTerrainSystem_80e0fc80(void* node);
void finalizeSeqExecuteEventForceSkipAndWaitFinish_80e0fcb0(void* node);
void finalizeSeqExecuteFadeOutLoadingIcon_80e0fce0(void* node);
void finalizeSeqExecuteFinalizeNavMeshMgr_80e0fd50(void* node);
void finalizeSeqExecuteFinishSetupPhiveVolumeStatsMgr_80e0fd80(void* node);
void finalizeSeqExecuteFinishSetupStaticCompoundBodyMgr_80e0fdb0(void* node);
void finalizeSeqExecuteInitializeActorPresenceJudge_80e0fde0(void* node);
void finalizeSeqExecuteLoadTemporarySave_80e0fe50(void* node);
void finalizeSeqExecuteNaviResetInvalidEvent_80e0fec0(void* node);
void finalizeSeqExecuteOwnedHorseWaitCreateHorses_80e0ff30(void* node);
void finalizeSeqExecutePorterShowAppGuide_80e0ff60(void* node);
void finalizeSeqExecuteResetGameDataAllForDebug_80e0ff90(void* node);
void finalizeSeqExecuteResetSound_80e0ffc0(void* node);
void finalizeSeqExecuteSceneRequestCancelSleepResidentActors_80e0fff0(void* node);
void finalizeSeqExecuteSceneRequestSleepResidentActors_80e10060(void* node);
void finalizeSeqExecuteSerializeCaption_80e10090(void* node);
void finalizeSeqExecuteSetupBancLoadMgr_80e100c0(void* node);
void finalizeSeqExecuteSuspend3DLayer_80e10130(void* node);
void finalizeSeqExecuteTraverseAround_80e101a0(void* node);
void finalizeSeqExecuteUpdatePreActorFlag_80e101d0(void* node);
void finalizeSeqExecuteWaitBakeProbeReady_80e10200(void* node);
void finalizeSeqExecuteWaitBakeTextureReady_80e10230(void* node);
void finalizeSeqExecuteWaitCreateTerrainSystem_80e102a0(void* node);
void finalizeSeqExecuteWaitFadeSceneForGraphics_80e102d0(void* node);
void finalizeSeqExecuteWaitGraphicsSetup_80e10340(void* node);
void finalizeSeqExecuteWaitNavMeshMgrStable_80e10370(void* node);
void finalizeSeqExecuteWaitPhiveVolumeStatsMgrStable_80e103a0(void* node);
void finalizeSeqExecuteWaitResidentEventLoaded_80e103d0(void* node);
void finalizeSeqExecuteWaitStaticCompoundBodyMgrStable_80e10400(void* node);
void finalizeSeqExecuteWaitVolumeStatsStable_80e10430(void* node);
void finalizeSeqExeucteBeforehandLoadEventRequest_80e10460(void* node);
void finalizeSeqOneShotAfterBancLoadOptimizeChangeBanc_80e10490(void* node);
void finalizeSeqOneShotAfterDeleteAllActor_80e10500(void* node);
void finalizeSeqOneShotAutoSaveMgrRequestAutoSave_80e10530(void* node);
void finalizeSeqOneShotAutoSaveMgrResetInvalidOldAreaCounter_80e105a0(void* node);
void finalizeSeqOneShotBancBasedResourceMgrRequestUnloadCurrentScene_80e10610(void* node);
void finalizeSeqOneShotBootupBackgroundWorkMgrSetStartState_80e10640(void* node);
void finalizeSeqOneShotCancelSleepByResetGimmick_80e106b0(void* node);
void finalizeSeqOneShotChallengeRegisterStepStartEvent_80e10720(void* node);
void finalizeSeqOneShotChangeChallengeMenuMode_80e10750(void* node);
void finalizeSeqOneShotChemicalElapseWorld_80e107c0(void* node);
void finalizeSeqOneShotClearMemoryShortageFlags_80e10830(void* node);
void finalizeSeqOneShotClearMessageLog_80e108a0(void* node);
void finalizeSeqOneShotClearPickUp_80e10910(void* node);
void finalizeSeqOneShotClearTextureCacheAll_80e10980(void* node);
void finalizeSeqOneShotCreateImpoetantMenuActor_80e109b0(void* node);
void finalizeSeqOneShotCreateTapestry_80e109e0(void* node);
void finalizeSeqOneShotCreateTerrainSystem_80e10a50(void* node);
void finalizeSeqOneShotCreateUICamera_80e10a80(void* node);
void finalizeSeqOneShotDestroyBootupBackgroundWorkMgr_80e10af0(void* node);
void finalizeSeqOneShotDisableRequestOptimizeChangeBanc_80e10b60(void* node);
void finalizeSeqOneShotDoOnEventStartBalloonMessage_80e10bd0(void* node);
void finalizeSeqOneShotEffectCloseSceneEnd_80e10c40(void* node);
void finalizeSeqOneShotEffectCloseSceneStart_80e10cb0(void* node);
void finalizeSeqOneShotEndTraversedActorIgniteSimultaneouslySection_80e10d20(void* node);
void finalizeSeqOneShotEventEnterSequence_80e10d90(void* node);
void finalizeSeqOneShotEventExistScene_80e10e00(void* node);
void finalizeSeqOneShotEventExitSequence_80e10e70(void* node);
void finalizeSeqOneShotFadeInLoadingIcon_80e10ee0(void* node);
void finalizeSeqOneShotFaroreWindReflectExFlag_80e10f50(void* node);
void finalizeSeqOneShotFinalizeChemical_80e10fc0(void* node);
void finalizeSeqOneShotFinalizeFoliageScene_80e11030(void* node);
void finalizeSeqOneShotFinalizeVolumeStats_80e110a0(void* node);
void finalizeSeqOneShotFinalizeWorldMgr_80e11110(void* node);
void finalizeSeqOneShotFinishSetupBancLoadMgr_80e11180(void* node);
void finalizeSeqOneShotGameSafetyMgrStartTempSaveRequest_80e111f0(void* node);
void finalizeSeqOneShotInitializeAutoPlacementMgr_80e11260(void* node);
void finalizeSeqOneShotInitializeChemical_80e112d0(void* node);
void finalizeSeqOneShotInitializeDebugSignBoard_80e11340(void* node);
void finalizeSeqOneShotInitializeEnvAnimalMgr_80e113b0(void* node);
void finalizeSeqOneShotInitializeFoliageScene_80e11420(void* node);
void finalizeSeqOneShotInitializeLODModule_80e11450(void* node);
void finalizeSeqOneShotInitializeNavMeshMgrAsSingleMode_80e114c0(void* node);
void finalizeSeqOneShotInitializeNavMeshMgrAsTerrainMode_80e11530(void* node);
void finalizeSeqOneShotInitializeOwnedHorseMgr_80e11560(void* node);
void finalizeSeqOneShotInitializePhiveVolumeStatsMgr_80e11590(void* node);
void finalizeSeqOneShotInitializeStaticCompoundBodyMgr_80e115c0(void* node);
void finalizeSeqOneShotInitializeVolumeStats_80e115f0(void* node);
void finalizeSeqOneShotInitializeWorldMgr_80e11660(void* node);
void finalizeSeqOneShotInitializeWorldMgrSaveData_80e116d0(void* node);
void finalizeSeqOneShotLoadAutoPlacementMgrParam_80e11740(void* node);
void finalizeSeqOneShotLoadBancLoadMgr_80e11770(void* node);
void finalizeSeqOneShotLoadBancParam_80e117a0(void* node);
void finalizeSeqOneShotLuaScript_80e117d0(void* node);
void finalizeSeqOneShotManualSsetCaptionData_80e11800(void* node);
void finalizeSeqOneShotNotifyLoadStart_80e11830(void* node);
void finalizeSeqOneShotOnChangeBancOptimizeChangeBanc_80e118a0(void* node);
void finalizeSeqOneShotOnEnterBancOptimizeChangeBanc_80e11910(void* node);
void finalizeSeqOneShotOnLoadCheckBancOptimize_80e11940(void* node);
void finalizeSeqOneShotOnLoadListBancOptimize_80e11970(void* node);
void finalizeSeqOneShotOnTitleBancOptimize_80e119a0(void* node);
void finalizeSeqOneShotOnloadGameSaveDataNaviMgr_80e11a10(void* node);
void finalizeSeqOneShotOnloadGameSaveDataWorldMgr_80e11a80(void* node);
void finalizeSeqOneShotPhysicsGarbageCollect_80e11af0(void* node);
void finalizeSeqOneShotPouchTargetRequestDeleteEquipment_80e11b60(void* node);
void finalizeSeqOneShotPrepareUnloadAllScreens_80e11bd0(void* node);
void finalizeSeqOneShotReleaseWorld_80e11c40(void* node);
void finalizeSeqOneShotRemoveSwordBigGoronChallengeActor_80e11cb0(void* node);
void finalizeSeqOneShotRepairOptionSaveData_80e11d20(void* node);
void finalizeSeqOneShotRepairSaveData_80e11d90(void* node);
void finalizeSeqOneShotRequestLoadMapTexture_80e11e00(void* node);
void finalizeSeqOneShotRequestLoseRunningRaceAfterBancChanged_80e11e70(void* node);
void finalizeSeqOneShotRequestOpenLoseRunningRaceSimpleInfo_80e11ee0(void* node);
void finalizeSeqOneShotRequestOpenVanishExchangeItemSimpleInfo_80e11f50(void* node);
void finalizeSeqOneShotRequestResetLocation_80e11fc0(void* node);
void finalizeSeqOneShotRequestVanishExchangeItemAfterBancChanged_80e12030(void* node);
void finalizeSeqOneShotResetActionGuideTips_80e120a0(void* node);
void finalizeSeqOneShotResetAmiiboMgr_80e12110(void* node);
void finalizeSeqOneShotResetAreaCullingMgr_80e12180(void* node);
void finalizeSeqOneShotResetBancWorkTime_80e121f0(void* node);
void finalizeSeqOneShotResetBattleInfo_80e12260(void* node);
void finalizeSeqOneShotResetForceTraverseInterval_80e122d0(void* node);
void finalizeSeqOneShotResetGameDataGossipStoneDisappear_80e12340(void* node);
void finalizeSeqOneShotResetNaviMgr_80e123b0(void* node);
void finalizeSeqOneShotResetSimpleInfo_80e12420(void* node);
void finalizeSeqOneShotResume3DLayer_80e12490(void* node);
void finalizeSeqOneShotSendMessageToPlayer_80e124c0(void* node);
void finalizeSeqOneShotSendOptionDataPlayReport_80e12530(void* node);
void finalizeSeqOneShotSetBaseLocation_80e12560(void* node);
void finalizeSeqOneShotSetCaptionMgrLatestIndex_80e12590(void* node);
void finalizeSeqOneShotSetControllerSupportAppletAutoOpen_80e125c0(void* node);
void finalizeSeqOneShotSetDebugBancParam_80e12630(void* node);
void finalizeSeqOneShotSetDefaultVoiceLanguage_80e126a0(void* node);
void finalizeSeqOneShotSetDisplayModeForXLink_80e12710(void* node);
void finalizeSeqOneShotSetFieldID_80e12740(void* node);
void finalizeSeqOneShotSetForceTraverseInterval_80e12770(void* node);
void finalizeSeqOneShotSetGravityMasterScale_80e12850(void* node);
void finalizeSeqOneShotSetIsEnableMessageDialogCtrl_80e12880(void* node);
void finalizeSeqOneShotSetIsEndFromSystemActionOpenTiming_80e128b0(void* node);
void finalizeSeqOneShotSetMapDataForCaption_80e12920(void* node);
void finalizeSeqOneShotSetMapTypeToScreen_80e12950(void* node);
void finalizeSeqOneShotSetNavMeshMgrLoadBasePos_80e12980(void* node);
void finalizeSeqOneShotSetNonStructGameDataBinary(void* node);
void finalizeSeqOneShotSetOcclusionCullingFieldType_80e129e0(void* node);
void finalizeSeqOneShotSetPlayDataUniqueID_80e12a50(void* node);
void finalizeSeqOneShotSetPlayerPos_80e12a80(void* node);
void finalizeSeqOneShotSetRenderingMode_80e12ab0(void* node);
void finalizeSeqOneShotSetRenderingModeUI_80e12ae0(void* node);
void finalizeSeqOneShotSetSavedSelectedChallenge_80e12b50(void* node);
void finalizeSeqOneShotSetSupportControllerStyle_80e12b80(void* node);
void finalizeSeqOneShotSetUnvisibleTimerScreenOnEvent_80e12bf0(void* node);
void finalizeSeqOneShotSetVisibleNumDisplayMiniGameScreenForMenu_80e12c20(void* node);
void finalizeSeqOneShotSetVisibleNumDisplayScreenForMenu_80e12c50(void* node);
void finalizeSeqOneShotShooterResetShootableAll_80e12cc0(void* node);
void finalizeSeqOneShotSortShortCut_80e12d30(void* node);
void finalizeSeqOneShotSyncOptionData_80e12da0(void* node);
void finalizeSeqOneShotTearDownAutoPlacementMgr_80e12e10(void* node);
void finalizeSeqOneShotTearDownOwnedHorseMgr_80e12e80(void* node);
void finalizeSeqOneShotTearDownPhiveVolumeStatsMgr_80e12ef0(void* node);
void finalizeSeqOneShotTearDownStaticCompoundBodyMgr_80e12f60(void* node);
void finalizeSeqOneShotUnloadAllScreens_80e12fd0(void* node);
void finalizeSeqOneShotUnloadBancParam_80e13040(void* node);
void finalizeSeqOneShotUpdateEffectNoCalcGroup_80e130b0(void* node);
void finalizeSeqOneShotUpdateStaticDepthShadow_80e13120(void* node);
void finalizeSeqOneShotUpdateTextureResourceInfo_80e13190(void* node);
void finalizeSeqOneShotWarpMgrReset_80e13200(void* node);
void finalizeSeqOneshotRequestLoadAndSerializeCaption_80e13270(void* node);
void finalizeSeqSetTimerTextAndAnim_80e132e0(void* node);
void finalizeSeqSyncPlayerEquipmentAndGameData_80e13310(void* node);
void finalizeSeqGetPlayerPos_80e13340(void* node);
void finalizeSeqQueryCheckEnableUseAmiibo_80e13370(void* node);
void finalizeSeqQueryGameDataGetManualSaveIndex_80e133a0(void* node);
void finalizeSeqQueryGetBoolFromWorldMgrParam_80e133d0(void* node);
void finalizeSeqQueryGetButtonInputDirection_80e13400(void* node);
void finalizeSeqQueryGetCurrentActionGuideType_80e13430(void* node);
void finalizeSeqQueryGetCurrentWorldMgrParam_80e13460(void* node);
void finalizeSeqQueryGetDocMinimalPathFromGameBancParamForDebug_80e13490(void* node);
void finalizeSeqQueryGetGameDataStruct_80e134c0(void* node);
void finalizeSeqQueryGetGameFrameStepRate_80e134f0(void* node);
void finalizeSeqQueryGetIsPlayerRiding_80e13520(void* node);
void finalizeSeqQueryGetIsPlayerRidingTargetGearLimited_80e13550(void* node);
void finalizeSeqQueryGetLatestSaveIndex_80e13580(void* node);
void finalizeSeqQueryGetNaviAreaHintName_80e135b0(void* node);
void finalizeSeqQueryGetNaviLockOnHintName_80e135e0(void* node);
void finalizeSeqQueryGetNonStructGameDataFloat_80e13610(void* node);
void finalizeSeqQueryGetPlayerRidingTargetCurrentGear_80e13640(void* node);
void finalizeSeqQueryGetSelectedOptionType_80e13670(void* node);
void finalizeSeqQueryGetShortCutBGRestFrame_80e136a0(void* node);
void finalizeSeqQueryIsClosableLoadListScreen_80e136d0(void* node);
void finalizeSeqQueryIsCpuBoostModeFastLoad_80e13700(void* node);
void finalizeSeqQueryIsCreatedPouchPlayerChild_80e13730(void* node);
void finalizeSeqQueryIsDisplayHeartGaugeOnDemo_80e13760(void* node);
void finalizeSeqQueryIsDowningAmiiboButtonOfOption_80e13790(void* node);
void finalizeSeqQueryIsExecutingScript_80e137c0(void* node);
void finalizeSeqQueryIsImportantMenuDetail_80e137f0(void* node);
void finalizeSeqQueryIsLayerVisible_80e13820(void* node);
void finalizeSeqQueryIsNaviAreaHint_80e13850(void* node);
void finalizeSeqQueryIsNaviLockOnHint_80e13880(void* node);
void finalizeSeqQueryIsOnAmiiboButtonOfOption_80e138b0(void* node);
}

namespace game::cls {

void SelectorPlayerSchedulerUseItem_80e0e6f0::destroy() {
    finalizeSelectorPlayerSchedulerUseItem_80e0e6f0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerUseNayruLove_80e0e720::destroy() {
    finalizeSelectorPlayerSchedulerUseNayruLove_80e0e720(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerUseScrubBusinessSeed_80e0e750::destroy() {
    finalizeSelectorPlayerSchedulerUseScrubBusinessSeed_80e0e750(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerUseWarpItem_80e0e780::destroy() {
    finalizeSelectorPlayerSchedulerUseWarpItem_80e0e780(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerWait_80e0e7b0::destroy() {
    finalizeSelectorPlayerSchedulerWait_80e0e7b0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerWalk_80e0e7e0::destroy() {
    finalizeSelectorPlayerSchedulerWalk_80e0e7e0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerWalkBeforeRide_80e0e810::destroy() {
    finalizeSelectorPlayerSchedulerWalkBeforeRide_80e0e810(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerWaterDive_80e0e840::destroy() {
    finalizeSelectorPlayerSchedulerWaterDive_80e0e840(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSideStep::destroy() {
    finalizeSelectorPlayerSideStep(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSpSchedulerBoomerangCatch::destroy() {
    finalizeSelectorPlayerSpSchedulerBoomerangCatch(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSpSchedulerChangeLure_80e0e8d0::destroy() {
    finalizeSelectorPlayerSpSchedulerChangeLure_80e0e8d0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSpSchedulerDo_80e0e900::destroy() {
    finalizeSelectorPlayerSpSchedulerDo_80e0e900(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSpSchedulerMain_80e0e930::destroy() {
    finalizeSelectorPlayerSpSchedulerMain_80e0e930(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSpSchedulerMaskChange_80e0e960::destroy() {
    finalizeSelectorPlayerSpSchedulerMaskChange_80e0e960(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSpSchedulerNoReactionHit_80e0e990::destroy() {
    finalizeSelectorPlayerSpSchedulerNoReactionHit_80e0e990(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSpSchedulerNone_80e0e9c0::destroy() {
    finalizeSelectorPlayerSpSchedulerNone_80e0e9c0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSpSchedulerSummon_80e0e9f0::destroy() {
    finalizeSelectorPlayerSpSchedulerSummon_80e0e9f0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSubSchedulerDrawn_80e0ea50::destroy() {
    finalizeSelectorPlayerSubSchedulerDrawn_80e0ea50(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSubSchedulerFailAction_80e0ea80::destroy() {
    finalizeSelectorPlayerSubSchedulerFailAction_80e0ea80(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSubSchedulerHoldItem_80e0eab0::destroy() {
    finalizeSelectorPlayerSubSchedulerHoldItem_80e0eab0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSubSchedulerLift_80e0eb10::destroy() {
    finalizeSelectorPlayerSubSchedulerLift_80e0eb10(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSubSchedulerLiftDrop_80e0eb40::destroy() {
    finalizeSelectorPlayerSubSchedulerLiftDrop_80e0eb40(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSubSchedulerMain_80e0eb70::destroy() {
    finalizeSelectorPlayerSubSchedulerMain_80e0eb70(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSubSchedulerNone_80e0eba0::destroy() {
    finalizeSelectorPlayerSubSchedulerNone_80e0eba0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSubSchedulerPutAway_80e0ebd0::destroy() {
    finalizeSelectorPlayerSubSchedulerPutAway_80e0ebd0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSubSchedulerSheathed_80e0ec00::destroy() {
    finalizeSelectorPlayerSubSchedulerSheathed_80e0ec00(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSwimSelector_80e0ec30::destroy() {
    finalizeSelectorPlayerSwimSelector_80e0ec30(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorSwitchStepBootup_80e0ec60::destroy() {
    finalizeSelectorSwitchStepBootup_80e0ec60(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorVectorIsFacingTargetPos_80e0ec90::destroy() {
    finalizeSelectorVectorIsFacingTargetPos_80e0ec90(this);
    ::operator delete(this, sizeof(*this));
}

void _LocalModule_2e69110660bfModule_80e0ed00::destroy() {
    finalize_LocalModule_2e69110660bfModule_80e0ed00(this);
    ::operator delete(this, sizeof(*this));
}

void _LocalModule_c5f993974f05Module_80e0ed30::destroy() {
    finalize_LocalModule_c5f993974f05Module_80e0ed30(this);
    ::operator delete(this, sizeof(*this));
}

void GameOverEventList::destroy() {
    finalizeGameOverEventList(this);
    ::operator delete(this, sizeof(*this));
}

void ScarecrowSongForEndingInfoSet::destroy() {
    finalizeScarecrowSongForEndingInfoSet(this);
    ::operator delete(this, sizeof(*this));
}

void FishingRodParameter::destroy() {
    finalizeFishingRodParameter(this);
    ::operator delete(this, sizeof(*this));
}

void WmGlobalParam::destroy() {
    finalizeWmGlobalParam(this);
    ::operator delete(this, sizeof(*this));
}

void OrderedBranchList::destroy() {
    finalizeOrderedBranchList(this);
    ::operator delete(this, sizeof(*this));
}

void PouchPlayerParam::destroy() {
    finalizePouchPlayerParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocationalLightScenePlacement::destroy() {
    finalizeLocationalLightScenePlacement(this);
    ::operator delete(this, sizeof(*this));
}

void SceneShadowSetting::destroy() {
    finalizeSceneShadowSetting(this);
    ::operator delete(this, sizeof(*this));
}

void HeightMapParam::destroy() {
    finalizeHeightMapParam(this);
    ::operator delete(this, sizeof(*this));
}

void HoldGeneralTimerSwitch_80e0f650::destroy() {
    finalizeHoldGeneralTimerSwitch_80e0f650(this);
    ::operator delete(this, sizeof(*this));
}

void TriggerRequestSetLocationalLightRigParam_80e0f680::destroy() {
    finalizeTriggerRequestSetLocationalLightRigParam_80e0f680(this);
    ::operator delete(this, sizeof(*this));
}

void GlobalSetting::destroy() {
    finalizeGlobalSetting(this);
    ::operator delete(this, sizeof(*this));
}

void EnvAnimalMgrParam::destroy() {
    finalizeEnvAnimalMgrParam(this);
    ::operator delete(this, sizeof(*this));
}

void ResidentActorMgrParam::destroy() {
    finalizeResidentActorMgrParam(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteOneShotRequestGameScreenCapture::destroy() {
    finalizeExecuteOneShotRequestGameScreenCapture(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteAIScheduleNPCForceResetAmiiboMaskTalkFlag_80e0f870::destroy() {
    finalizeSeqExecuteAIScheduleNPCForceResetAmiiboMaskTalkFlag_80e0f870(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteAIScheduleNPCForceResetMaskTalkFlag_80e0f8e0::destroy() {
    finalizeSeqExecuteAIScheduleNPCForceResetMaskTalkFlag_80e0f8e0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteAIScheduleNPCForceSecurityLifted_80e0f950::destroy() {
    finalizeSeqExecuteAIScheduleNPCForceSecurityLifted_80e0f950(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteAIScheduleNPCForceWarpToCurrentAnchor_80e0f9c0::destroy() {
    finalizeSeqExecuteAIScheduleNPCForceWarpToCurrentAnchor_80e0f9c0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteAddNonStructGameDataFloat::destroy() {
    finalizeSeqExecuteAddNonStructGameDataFloat(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteAddNonStructGameDataInt_80e0fa20::destroy() {
    finalizeSeqExecuteAddNonStructGameDataInt_80e0fa20(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteApplyEnableBakeSetting_80e0fa50::destroy() {
    finalizeSeqExecuteApplyEnableBakeSetting_80e0fa50(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteApplyEnableLodSetting_80e0fa80::destroy() {
    finalizeSeqExecuteApplyEnableLodSetting_80e0fa80(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteApplyLocationalLightScenePlacement_80e0fab0::destroy() {
    finalizeSeqExecuteApplyLocationalLightScenePlacement_80e0fab0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteAutoSaveMgrGameClearSave_80e0fb20::destroy() {
    finalizeSeqExecuteAutoSaveMgrGameClearSave_80e0fb20(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteBancBasedResourceMgrRequestLoadCurrentScene_80e0fb90::destroy() {
    finalizeSeqExecuteBancBasedResourceMgrRequestLoadCurrentScene_80e0fb90(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteCloseAndUnloadScreenByLifetimeGroup_80e0fbc0::destroy() {
    finalizeSeqExecuteCloseAndUnloadScreenByLifetimeGroup_80e0fbc0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteDeleteActorByResetGimmick_80e0fbf0::destroy() {
    finalizeSeqExecuteDeleteActorByResetGimmick_80e0fbf0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteDeleteAllActor_80e0fc20::destroy() {
    finalizeSeqExecuteDeleteAllActor_80e0fc20(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteDeleteMap_80e0fc50::destroy() {
    finalizeSeqExecuteDeleteMap_80e0fc50(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteDestroyTerrainSystem_80e0fc80::destroy() {
    finalizeSeqExecuteDestroyTerrainSystem_80e0fc80(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteEventForceSkipAndWaitFinish_80e0fcb0::destroy() {
    finalizeSeqExecuteEventForceSkipAndWaitFinish_80e0fcb0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteFadeOutLoadingIcon_80e0fce0::destroy() {
    finalizeSeqExecuteFadeOutLoadingIcon_80e0fce0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteFinalizeNavMeshMgr_80e0fd50::destroy() {
    finalizeSeqExecuteFinalizeNavMeshMgr_80e0fd50(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteFinishSetupPhiveVolumeStatsMgr_80e0fd80::destroy() {
    finalizeSeqExecuteFinishSetupPhiveVolumeStatsMgr_80e0fd80(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteFinishSetupStaticCompoundBodyMgr_80e0fdb0::destroy() {
    finalizeSeqExecuteFinishSetupStaticCompoundBodyMgr_80e0fdb0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteInitializeActorPresenceJudge_80e0fde0::destroy() {
    finalizeSeqExecuteInitializeActorPresenceJudge_80e0fde0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteLoadTemporarySave_80e0fe50::destroy() {
    finalizeSeqExecuteLoadTemporarySave_80e0fe50(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteNaviResetInvalidEvent_80e0fec0::destroy() {
    finalizeSeqExecuteNaviResetInvalidEvent_80e0fec0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteOwnedHorseWaitCreateHorses_80e0ff30::destroy() {
    finalizeSeqExecuteOwnedHorseWaitCreateHorses_80e0ff30(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecutePorterShowAppGuide_80e0ff60::destroy() {
    finalizeSeqExecutePorterShowAppGuide_80e0ff60(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteResetGameDataAllForDebug_80e0ff90::destroy() {
    finalizeSeqExecuteResetGameDataAllForDebug_80e0ff90(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteResetSound_80e0ffc0::destroy() {
    finalizeSeqExecuteResetSound_80e0ffc0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteSceneRequestCancelSleepResidentActors_80e0fff0::destroy() {
    finalizeSeqExecuteSceneRequestCancelSleepResidentActors_80e0fff0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteSceneRequestSleepResidentActors_80e10060::destroy() {
    finalizeSeqExecuteSceneRequestSleepResidentActors_80e10060(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteSerializeCaption_80e10090::destroy() {
    finalizeSeqExecuteSerializeCaption_80e10090(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteSetupBancLoadMgr_80e100c0::destroy() {
    finalizeSeqExecuteSetupBancLoadMgr_80e100c0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteSuspend3DLayer_80e10130::destroy() {
    finalizeSeqExecuteSuspend3DLayer_80e10130(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteTraverseAround_80e101a0::destroy() {
    finalizeSeqExecuteTraverseAround_80e101a0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteUpdatePreActorFlag_80e101d0::destroy() {
    finalizeSeqExecuteUpdatePreActorFlag_80e101d0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteWaitBakeProbeReady_80e10200::destroy() {
    finalizeSeqExecuteWaitBakeProbeReady_80e10200(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteWaitBakeTextureReady_80e10230::destroy() {
    finalizeSeqExecuteWaitBakeTextureReady_80e10230(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteWaitCreateTerrainSystem_80e102a0::destroy() {
    finalizeSeqExecuteWaitCreateTerrainSystem_80e102a0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteWaitFadeSceneForGraphics_80e102d0::destroy() {
    finalizeSeqExecuteWaitFadeSceneForGraphics_80e102d0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteWaitGraphicsSetup_80e10340::destroy() {
    finalizeSeqExecuteWaitGraphicsSetup_80e10340(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteWaitNavMeshMgrStable_80e10370::destroy() {
    finalizeSeqExecuteWaitNavMeshMgrStable_80e10370(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteWaitPhiveVolumeStatsMgrStable_80e103a0::destroy() {
    finalizeSeqExecuteWaitPhiveVolumeStatsMgrStable_80e103a0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteWaitResidentEventLoaded_80e103d0::destroy() {
    finalizeSeqExecuteWaitResidentEventLoaded_80e103d0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteWaitStaticCompoundBodyMgrStable_80e10400::destroy() {
    finalizeSeqExecuteWaitStaticCompoundBodyMgrStable_80e10400(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteWaitVolumeStatsStable_80e10430::destroy() {
    finalizeSeqExecuteWaitVolumeStatsStable_80e10430(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExeucteBeforehandLoadEventRequest_80e10460::destroy() {
    finalizeSeqExeucteBeforehandLoadEventRequest_80e10460(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotAfterBancLoadOptimizeChangeBanc_80e10490::destroy() {
    finalizeSeqOneShotAfterBancLoadOptimizeChangeBanc_80e10490(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotAfterDeleteAllActor_80e10500::destroy() {
    finalizeSeqOneShotAfterDeleteAllActor_80e10500(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotAutoSaveMgrRequestAutoSave_80e10530::destroy() {
    finalizeSeqOneShotAutoSaveMgrRequestAutoSave_80e10530(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotAutoSaveMgrResetInvalidOldAreaCounter_80e105a0::destroy() {
    finalizeSeqOneShotAutoSaveMgrResetInvalidOldAreaCounter_80e105a0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotBancBasedResourceMgrRequestUnloadCurrentScene_80e10610::destroy() {
    finalizeSeqOneShotBancBasedResourceMgrRequestUnloadCurrentScene_80e10610(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotBootupBackgroundWorkMgrSetStartState_80e10640::destroy() {
    finalizeSeqOneShotBootupBackgroundWorkMgrSetStartState_80e10640(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotCancelSleepByResetGimmick_80e106b0::destroy() {
    finalizeSeqOneShotCancelSleepByResetGimmick_80e106b0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotChallengeRegisterStepStartEvent_80e10720::destroy() {
    finalizeSeqOneShotChallengeRegisterStepStartEvent_80e10720(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotChangeChallengeMenuMode_80e10750::destroy() {
    finalizeSeqOneShotChangeChallengeMenuMode_80e10750(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotChemicalElapseWorld_80e107c0::destroy() {
    finalizeSeqOneShotChemicalElapseWorld_80e107c0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotClearMemoryShortageFlags_80e10830::destroy() {
    finalizeSeqOneShotClearMemoryShortageFlags_80e10830(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotClearMessageLog_80e108a0::destroy() {
    finalizeSeqOneShotClearMessageLog_80e108a0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotClearPickUp_80e10910::destroy() {
    finalizeSeqOneShotClearPickUp_80e10910(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotClearTextureCacheAll_80e10980::destroy() {
    finalizeSeqOneShotClearTextureCacheAll_80e10980(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotCreateImpoetantMenuActor_80e109b0::destroy() {
    finalizeSeqOneShotCreateImpoetantMenuActor_80e109b0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotCreateTapestry_80e109e0::destroy() {
    finalizeSeqOneShotCreateTapestry_80e109e0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotCreateTerrainSystem_80e10a50::destroy() {
    finalizeSeqOneShotCreateTerrainSystem_80e10a50(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotCreateUICamera_80e10a80::destroy() {
    finalizeSeqOneShotCreateUICamera_80e10a80(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotDestroyBootupBackgroundWorkMgr_80e10af0::destroy() {
    finalizeSeqOneShotDestroyBootupBackgroundWorkMgr_80e10af0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotDisableRequestOptimizeChangeBanc_80e10b60::destroy() {
    finalizeSeqOneShotDisableRequestOptimizeChangeBanc_80e10b60(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotDoOnEventStartBalloonMessage_80e10bd0::destroy() {
    finalizeSeqOneShotDoOnEventStartBalloonMessage_80e10bd0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotEffectCloseSceneEnd_80e10c40::destroy() {
    finalizeSeqOneShotEffectCloseSceneEnd_80e10c40(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotEffectCloseSceneStart_80e10cb0::destroy() {
    finalizeSeqOneShotEffectCloseSceneStart_80e10cb0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotEndTraversedActorIgniteSimultaneouslySection_80e10d20::destroy() {
    finalizeSeqOneShotEndTraversedActorIgniteSimultaneouslySection_80e10d20(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotEventEnterSequence_80e10d90::destroy() {
    finalizeSeqOneShotEventEnterSequence_80e10d90(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotEventExistScene_80e10e00::destroy() {
    finalizeSeqOneShotEventExistScene_80e10e00(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotEventExitSequence_80e10e70::destroy() {
    finalizeSeqOneShotEventExitSequence_80e10e70(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotFadeInLoadingIcon_80e10ee0::destroy() {
    finalizeSeqOneShotFadeInLoadingIcon_80e10ee0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotFaroreWindReflectExFlag_80e10f50::destroy() {
    finalizeSeqOneShotFaroreWindReflectExFlag_80e10f50(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotFinalizeChemical_80e10fc0::destroy() {
    finalizeSeqOneShotFinalizeChemical_80e10fc0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotFinalizeFoliageScene_80e11030::destroy() {
    finalizeSeqOneShotFinalizeFoliageScene_80e11030(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotFinalizeVolumeStats_80e110a0::destroy() {
    finalizeSeqOneShotFinalizeVolumeStats_80e110a0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotFinalizeWorldMgr_80e11110::destroy() {
    finalizeSeqOneShotFinalizeWorldMgr_80e11110(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotFinishSetupBancLoadMgr_80e11180::destroy() {
    finalizeSeqOneShotFinishSetupBancLoadMgr_80e11180(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotGameSafetyMgrStartTempSaveRequest_80e111f0::destroy() {
    finalizeSeqOneShotGameSafetyMgrStartTempSaveRequest_80e111f0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotInitializeAutoPlacementMgr_80e11260::destroy() {
    finalizeSeqOneShotInitializeAutoPlacementMgr_80e11260(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotInitializeChemical_80e112d0::destroy() {
    finalizeSeqOneShotInitializeChemical_80e112d0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotInitializeDebugSignBoard_80e11340::destroy() {
    finalizeSeqOneShotInitializeDebugSignBoard_80e11340(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotInitializeEnvAnimalMgr_80e113b0::destroy() {
    finalizeSeqOneShotInitializeEnvAnimalMgr_80e113b0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotInitializeFoliageScene_80e11420::destroy() {
    finalizeSeqOneShotInitializeFoliageScene_80e11420(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotInitializeLODModule_80e11450::destroy() {
    finalizeSeqOneShotInitializeLODModule_80e11450(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotInitializeNavMeshMgrAsSingleMode_80e114c0::destroy() {
    finalizeSeqOneShotInitializeNavMeshMgrAsSingleMode_80e114c0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotInitializeNavMeshMgrAsTerrainMode_80e11530::destroy() {
    finalizeSeqOneShotInitializeNavMeshMgrAsTerrainMode_80e11530(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotInitializeOwnedHorseMgr_80e11560::destroy() {
    finalizeSeqOneShotInitializeOwnedHorseMgr_80e11560(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotInitializePhiveVolumeStatsMgr_80e11590::destroy() {
    finalizeSeqOneShotInitializePhiveVolumeStatsMgr_80e11590(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotInitializeStaticCompoundBodyMgr_80e115c0::destroy() {
    finalizeSeqOneShotInitializeStaticCompoundBodyMgr_80e115c0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotInitializeVolumeStats_80e115f0::destroy() {
    finalizeSeqOneShotInitializeVolumeStats_80e115f0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotInitializeWorldMgr_80e11660::destroy() {
    finalizeSeqOneShotInitializeWorldMgr_80e11660(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotInitializeWorldMgrSaveData_80e116d0::destroy() {
    finalizeSeqOneShotInitializeWorldMgrSaveData_80e116d0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotLoadAutoPlacementMgrParam_80e11740::destroy() {
    finalizeSeqOneShotLoadAutoPlacementMgrParam_80e11740(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotLoadBancLoadMgr_80e11770::destroy() {
    finalizeSeqOneShotLoadBancLoadMgr_80e11770(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotLoadBancParam_80e117a0::destroy() {
    finalizeSeqOneShotLoadBancParam_80e117a0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotLuaScript_80e117d0::destroy() {
    finalizeSeqOneShotLuaScript_80e117d0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotManualSsetCaptionData_80e11800::destroy() {
    finalizeSeqOneShotManualSsetCaptionData_80e11800(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotNotifyLoadStart_80e11830::destroy() {
    finalizeSeqOneShotNotifyLoadStart_80e11830(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotOnChangeBancOptimizeChangeBanc_80e118a0::destroy() {
    finalizeSeqOneShotOnChangeBancOptimizeChangeBanc_80e118a0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotOnEnterBancOptimizeChangeBanc_80e11910::destroy() {
    finalizeSeqOneShotOnEnterBancOptimizeChangeBanc_80e11910(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotOnLoadCheckBancOptimize_80e11940::destroy() {
    finalizeSeqOneShotOnLoadCheckBancOptimize_80e11940(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotOnLoadListBancOptimize_80e11970::destroy() {
    finalizeSeqOneShotOnLoadListBancOptimize_80e11970(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotOnTitleBancOptimize_80e119a0::destroy() {
    finalizeSeqOneShotOnTitleBancOptimize_80e119a0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotOnloadGameSaveDataNaviMgr_80e11a10::destroy() {
    finalizeSeqOneShotOnloadGameSaveDataNaviMgr_80e11a10(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotOnloadGameSaveDataWorldMgr_80e11a80::destroy() {
    finalizeSeqOneShotOnloadGameSaveDataWorldMgr_80e11a80(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotPhysicsGarbageCollect_80e11af0::destroy() {
    finalizeSeqOneShotPhysicsGarbageCollect_80e11af0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotPouchTargetRequestDeleteEquipment_80e11b60::destroy() {
    finalizeSeqOneShotPouchTargetRequestDeleteEquipment_80e11b60(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotPrepareUnloadAllScreens_80e11bd0::destroy() {
    finalizeSeqOneShotPrepareUnloadAllScreens_80e11bd0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotReleaseWorld_80e11c40::destroy() {
    finalizeSeqOneShotReleaseWorld_80e11c40(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotRemoveSwordBigGoronChallengeActor_80e11cb0::destroy() {
    finalizeSeqOneShotRemoveSwordBigGoronChallengeActor_80e11cb0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotRepairOptionSaveData_80e11d20::destroy() {
    finalizeSeqOneShotRepairOptionSaveData_80e11d20(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotRepairSaveData_80e11d90::destroy() {
    finalizeSeqOneShotRepairSaveData_80e11d90(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotRequestLoadMapTexture_80e11e00::destroy() {
    finalizeSeqOneShotRequestLoadMapTexture_80e11e00(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotRequestLoseRunningRaceAfterBancChanged_80e11e70::destroy() {
    finalizeSeqOneShotRequestLoseRunningRaceAfterBancChanged_80e11e70(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotRequestOpenLoseRunningRaceSimpleInfo_80e11ee0::destroy() {
    finalizeSeqOneShotRequestOpenLoseRunningRaceSimpleInfo_80e11ee0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotRequestOpenVanishExchangeItemSimpleInfo_80e11f50::destroy() {
    finalizeSeqOneShotRequestOpenVanishExchangeItemSimpleInfo_80e11f50(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotRequestResetLocation_80e11fc0::destroy() {
    finalizeSeqOneShotRequestResetLocation_80e11fc0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotRequestVanishExchangeItemAfterBancChanged_80e12030::destroy() {
    finalizeSeqOneShotRequestVanishExchangeItemAfterBancChanged_80e12030(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotResetActionGuideTips_80e120a0::destroy() {
    finalizeSeqOneShotResetActionGuideTips_80e120a0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotResetAmiiboMgr_80e12110::destroy() {
    finalizeSeqOneShotResetAmiiboMgr_80e12110(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotResetAreaCullingMgr_80e12180::destroy() {
    finalizeSeqOneShotResetAreaCullingMgr_80e12180(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotResetBancWorkTime_80e121f0::destroy() {
    finalizeSeqOneShotResetBancWorkTime_80e121f0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotResetBattleInfo_80e12260::destroy() {
    finalizeSeqOneShotResetBattleInfo_80e12260(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotResetForceTraverseInterval_80e122d0::destroy() {
    finalizeSeqOneShotResetForceTraverseInterval_80e122d0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotResetGameDataGossipStoneDisappear_80e12340::destroy() {
    finalizeSeqOneShotResetGameDataGossipStoneDisappear_80e12340(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotResetNaviMgr_80e123b0::destroy() {
    finalizeSeqOneShotResetNaviMgr_80e123b0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotResetSimpleInfo_80e12420::destroy() {
    finalizeSeqOneShotResetSimpleInfo_80e12420(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotResume3DLayer_80e12490::destroy() {
    finalizeSeqOneShotResume3DLayer_80e12490(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSendMessageToPlayer_80e124c0::destroy() {
    finalizeSeqOneShotSendMessageToPlayer_80e124c0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSendOptionDataPlayReport_80e12530::destroy() {
    finalizeSeqOneShotSendOptionDataPlayReport_80e12530(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetBaseLocation_80e12560::destroy() {
    finalizeSeqOneShotSetBaseLocation_80e12560(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetCaptionMgrLatestIndex_80e12590::destroy() {
    finalizeSeqOneShotSetCaptionMgrLatestIndex_80e12590(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetControllerSupportAppletAutoOpen_80e125c0::destroy() {
    finalizeSeqOneShotSetControllerSupportAppletAutoOpen_80e125c0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetDebugBancParam_80e12630::destroy() {
    finalizeSeqOneShotSetDebugBancParam_80e12630(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetDefaultVoiceLanguage_80e126a0::destroy() {
    finalizeSeqOneShotSetDefaultVoiceLanguage_80e126a0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetDisplayModeForXLink_80e12710::destroy() {
    finalizeSeqOneShotSetDisplayModeForXLink_80e12710(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetFieldID_80e12740::destroy() {
    finalizeSeqOneShotSetFieldID_80e12740(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetForceTraverseInterval_80e12770::destroy() {
    finalizeSeqOneShotSetForceTraverseInterval_80e12770(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetGravityMasterScale_80e12850::destroy() {
    finalizeSeqOneShotSetGravityMasterScale_80e12850(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetIsEnableMessageDialogCtrl_80e12880::destroy() {
    finalizeSeqOneShotSetIsEnableMessageDialogCtrl_80e12880(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetIsEndFromSystemActionOpenTiming_80e128b0::destroy() {
    finalizeSeqOneShotSetIsEndFromSystemActionOpenTiming_80e128b0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetMapDataForCaption_80e12920::destroy() {
    finalizeSeqOneShotSetMapDataForCaption_80e12920(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetMapTypeToScreen_80e12950::destroy() {
    finalizeSeqOneShotSetMapTypeToScreen_80e12950(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetNavMeshMgrLoadBasePos_80e12980::destroy() {
    finalizeSeqOneShotSetNavMeshMgrLoadBasePos_80e12980(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetNonStructGameDataBinary::destroy() {
    finalizeSeqOneShotSetNonStructGameDataBinary(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetOcclusionCullingFieldType_80e129e0::destroy() {
    finalizeSeqOneShotSetOcclusionCullingFieldType_80e129e0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetPlayDataUniqueID_80e12a50::destroy() {
    finalizeSeqOneShotSetPlayDataUniqueID_80e12a50(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetPlayerPos_80e12a80::destroy() {
    finalizeSeqOneShotSetPlayerPos_80e12a80(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetRenderingMode_80e12ab0::destroy() {
    finalizeSeqOneShotSetRenderingMode_80e12ab0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetRenderingModeUI_80e12ae0::destroy() {
    finalizeSeqOneShotSetRenderingModeUI_80e12ae0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetSavedSelectedChallenge_80e12b50::destroy() {
    finalizeSeqOneShotSetSavedSelectedChallenge_80e12b50(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetSupportControllerStyle_80e12b80::destroy() {
    finalizeSeqOneShotSetSupportControllerStyle_80e12b80(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetUnvisibleTimerScreenOnEvent_80e12bf0::destroy() {
    finalizeSeqOneShotSetUnvisibleTimerScreenOnEvent_80e12bf0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetVisibleNumDisplayMiniGameScreenForMenu_80e12c20::destroy() {
    finalizeSeqOneShotSetVisibleNumDisplayMiniGameScreenForMenu_80e12c20(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetVisibleNumDisplayScreenForMenu_80e12c50::destroy() {
    finalizeSeqOneShotSetVisibleNumDisplayScreenForMenu_80e12c50(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotShooterResetShootableAll_80e12cc0::destroy() {
    finalizeSeqOneShotShooterResetShootableAll_80e12cc0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSortShortCut_80e12d30::destroy() {
    finalizeSeqOneShotSortShortCut_80e12d30(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSyncOptionData_80e12da0::destroy() {
    finalizeSeqOneShotSyncOptionData_80e12da0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotTearDownAutoPlacementMgr_80e12e10::destroy() {
    finalizeSeqOneShotTearDownAutoPlacementMgr_80e12e10(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotTearDownOwnedHorseMgr_80e12e80::destroy() {
    finalizeSeqOneShotTearDownOwnedHorseMgr_80e12e80(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotTearDownPhiveVolumeStatsMgr_80e12ef0::destroy() {
    finalizeSeqOneShotTearDownPhiveVolumeStatsMgr_80e12ef0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotTearDownStaticCompoundBodyMgr_80e12f60::destroy() {
    finalizeSeqOneShotTearDownStaticCompoundBodyMgr_80e12f60(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotUnloadAllScreens_80e12fd0::destroy() {
    finalizeSeqOneShotUnloadAllScreens_80e12fd0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotUnloadBancParam_80e13040::destroy() {
    finalizeSeqOneShotUnloadBancParam_80e13040(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotUpdateEffectNoCalcGroup_80e130b0::destroy() {
    finalizeSeqOneShotUpdateEffectNoCalcGroup_80e130b0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotUpdateStaticDepthShadow_80e13120::destroy() {
    finalizeSeqOneShotUpdateStaticDepthShadow_80e13120(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotUpdateTextureResourceInfo_80e13190::destroy() {
    finalizeSeqOneShotUpdateTextureResourceInfo_80e13190(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotWarpMgrReset_80e13200::destroy() {
    finalizeSeqOneShotWarpMgrReset_80e13200(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneshotRequestLoadAndSerializeCaption_80e13270::destroy() {
    finalizeSeqOneshotRequestLoadAndSerializeCaption_80e13270(this);
    ::operator delete(this, sizeof(*this));
}

void SeqSetTimerTextAndAnim_80e132e0::destroy() {
    finalizeSeqSetTimerTextAndAnim_80e132e0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqSyncPlayerEquipmentAndGameData_80e13310::destroy() {
    finalizeSeqSyncPlayerEquipmentAndGameData_80e13310(this);
    ::operator delete(this, sizeof(*this));
}

void SeqGetPlayerPos_80e13340::destroy() {
    finalizeSeqGetPlayerPos_80e13340(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryCheckEnableUseAmiibo_80e13370::destroy() {
    finalizeSeqQueryCheckEnableUseAmiibo_80e13370(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGameDataGetManualSaveIndex_80e133a0::destroy() {
    finalizeSeqQueryGameDataGetManualSaveIndex_80e133a0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetBoolFromWorldMgrParam_80e133d0::destroy() {
    finalizeSeqQueryGetBoolFromWorldMgrParam_80e133d0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetButtonInputDirection_80e13400::destroy() {
    finalizeSeqQueryGetButtonInputDirection_80e13400(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetCurrentActionGuideType_80e13430::destroy() {
    finalizeSeqQueryGetCurrentActionGuideType_80e13430(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetCurrentWorldMgrParam_80e13460::destroy() {
    finalizeSeqQueryGetCurrentWorldMgrParam_80e13460(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetDocMinimalPathFromGameBancParamForDebug_80e13490::destroy() {
    finalizeSeqQueryGetDocMinimalPathFromGameBancParamForDebug_80e13490(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetGameDataStruct_80e134c0::destroy() {
    finalizeSeqQueryGetGameDataStruct_80e134c0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetGameFrameStepRate_80e134f0::destroy() {
    finalizeSeqQueryGetGameFrameStepRate_80e134f0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetIsPlayerRiding_80e13520::destroy() {
    finalizeSeqQueryGetIsPlayerRiding_80e13520(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetIsPlayerRidingTargetGearLimited_80e13550::destroy() {
    finalizeSeqQueryGetIsPlayerRidingTargetGearLimited_80e13550(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetLatestSaveIndex_80e13580::destroy() {
    finalizeSeqQueryGetLatestSaveIndex_80e13580(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetNaviAreaHintName_80e135b0::destroy() {
    finalizeSeqQueryGetNaviAreaHintName_80e135b0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetNaviLockOnHintName_80e135e0::destroy() {
    finalizeSeqQueryGetNaviLockOnHintName_80e135e0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetNonStructGameDataFloat_80e13610::destroy() {
    finalizeSeqQueryGetNonStructGameDataFloat_80e13610(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetPlayerRidingTargetCurrentGear_80e13640::destroy() {
    finalizeSeqQueryGetPlayerRidingTargetCurrentGear_80e13640(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetSelectedOptionType_80e13670::destroy() {
    finalizeSeqQueryGetSelectedOptionType_80e13670(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetShortCutBGRestFrame_80e136a0::destroy() {
    finalizeSeqQueryGetShortCutBGRestFrame_80e136a0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsClosableLoadListScreen_80e136d0::destroy() {
    finalizeSeqQueryIsClosableLoadListScreen_80e136d0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsCpuBoostModeFastLoad_80e13700::destroy() {
    finalizeSeqQueryIsCpuBoostModeFastLoad_80e13700(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsCreatedPouchPlayerChild_80e13730::destroy() {
    finalizeSeqQueryIsCreatedPouchPlayerChild_80e13730(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsDisplayHeartGaugeOnDemo_80e13760::destroy() {
    finalizeSeqQueryIsDisplayHeartGaugeOnDemo_80e13760(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsDowningAmiiboButtonOfOption_80e13790::destroy() {
    finalizeSeqQueryIsDowningAmiiboButtonOfOption_80e13790(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsExecutingScript_80e137c0::destroy() {
    finalizeSeqQueryIsExecutingScript_80e137c0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsImportantMenuDetail_80e137f0::destroy() {
    finalizeSeqQueryIsImportantMenuDetail_80e137f0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsLayerVisible_80e13820::destroy() {
    finalizeSeqQueryIsLayerVisible_80e13820(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsNaviAreaHint_80e13850::destroy() {
    finalizeSeqQueryIsNaviAreaHint_80e13850(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsNaviLockOnHint_80e13880::destroy() {
    finalizeSeqQueryIsNaviLockOnHint_80e13880(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsOnAmiiboButtonOfOption_80e138b0::destroy() {
    finalizeSeqQueryIsOnAmiiboButtonOfOption_80e138b0(this);
    ::operator delete(this, sizeof(*this));
}

}  // namespace game::cls
