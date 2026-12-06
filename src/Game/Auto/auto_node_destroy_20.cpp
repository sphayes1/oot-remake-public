#include "game/cls/autoNodeDestroy20.h"

extern "C" {
void finalizeUIChallengeAttentionScreen(void* node);
void finalizeEventCaptureSetting_8321c250(void* node);
void finalizeNode_8321c850(void* node);
void finalizeNode_83220e20(void* node);
void finalizeNode_83226220(void* node);
void finalizeNode_832263f0(void* node);
void finalizeNode_83227680(void* node);
void finalizeNode_8323e6e0(void* node);
void finalizeCharacterResultPlayerApplyRigidBody(void* node);
void finalizeNode_83248230(void* node);
void finalizeGamePlayReport(void* node);
void finalizeNode_83249c90(void* node);
void finalizeNode_832518b0(void* node);
void finalizeHitReactionConditionParam(void* node);
void finalizeHitReactionDataSet(void* node);
void finalizeHitReactionSystemSetting(void* node);
void finalizeHitReactionUserEffect(void* node);
void finalizeHitReactionUserSound_83266450(void* node);
void finalizeHoldSettingParam(void* node);
void finalizeNode_83267440(void* node);
void finalizeNode_832689d0(void* node);
void finalizeNode_8326a6c0(void* node);
void finalizeNode_8327ccc0(void* node);
void finalizeNode_8327d0d0(void* node);
void finalizeNode_8327d4d0(void* node);
void finalizeBancLoadMgrParam_832826d0(void* node);
void finalizeDungeonMgr_83282d00(void* node);
void finalizeDungeonParam(void* node);
void finalizeDungeonRoomEnvConditionList(void* node);
void finalizeNode_83286a80(void* node);
void finalizeDungeonRoomStepParam(void* node);
void finalizeModelViewer_832881e0(void* node);
void finalizeNode_83289ca0(void* node);
void finalizeNode_83292a70(void* node);
void finalizeLimiterActorCountMgrParam_832d0fe0(void* node);
void finalizeNode_832d1180(void* node);
void finalizeNode_832d4080(void* node);
void finalizeExecuteOneShotRequestGameScreenCaptureResize_832d5dd0(void* node);
void finalizeSeqExecuteAddGameDataBase(void* node);
void finalizeSeqExecuteAddGameDataFloat(void* node);
void finalizeSeqExecuteAddGameDataInt_832d96f0(void* node);
void finalizeSeqExecuteAddGameDataUInt_832d99c0(void* node);
void finalizeSeqExecuteAddGameDataVector2_832d9c90(void* node);
void finalizeSeqExecuteAddGameDataVector3_832d9f50(void* node);
void finalizeSeqExecuteAddNonStructGameDataBase(void* node);
void finalizeSeqExecuteAddNonStructGameDataUInt_832da870(void* node);
void finalizeSeqExecuteAddNonStructGameDataVector2_832daad0(void* node);
void finalizeSeqExecuteAddNonStructGameDataVector3_832dad30(void* node);
void finalizeSeqExecuteCommitSave_832dc920(void* node);
void finalizeSeqExecuteDebugExecutePrintPropertyString_832dd0e0(void* node);
void finalizeSeqExecuteSaveFile_832e3d30(void* node);
void finalizeSeqExecuteSetMenuBGTextureToPouchMgr_832e4b00(void* node);
void finalizeSeqExecuteWaitCreateActorExceptModelCompose_832e6940(void* node);
void finalizeSeqExecuteWaitCullingReady_832e6ce0(void* node);
void finalizeSeqExecuteWaitInitializeEventMgr_832e75e0(void* node);
void finalizeSeqExecuteWaitLoadDebugSave_832e7a80(void* node);
void finalizeSeqExecuteWaitLoadEventSetting_832e7d40(void* node);
void finalizeSeqQueryControllerHoldTimer_832e99f0(void* node);
void finalizeSeqDestroyCaptionMgrSceneHeap(void* node);
void finalizeSeqOneShotAddGameDataBase(void* node);
void finalizeSeqOneShotAddGameDataFloat(void* node);
void finalizeSeqOneShotAddGameDataInt_832eab50(void* node);
void finalizeSeqOneShotAddGameDataUInt_832eae20(void* node);
void finalizeSeqOneShotAddGameDataVector2_832eb0e0(void* node);
void finalizeSeqOneShotAddGameDataVector3_832eb3a0(void* node);
void finalizeSeqOneShotAddNonStructGameDataBase(void* node);
void finalizeSeqOneShotAddNonStructGameDataFloat(void* node);
void finalizeSeqOneShotAddNonStructGameDataUInt_832ebca0(void* node);
void finalizeSeqOneShotAddNonStructGameDataVector2_832ebf00(void* node);
void finalizeSeqOneShotAddNonStructGameDataVector3_832ec160(void* node);
void finalizeSeqOneShotAllocTextureForIconCapture_832ec860(void* node);
void finalizeSeqOneShotClearLODJudgeLayer_832edca0(void* node);
void finalizeSeqOneShotDungeonRequestSendMessageEventProxyRequestActor_832f0600(void* node);
void finalizeSeqOneShotEnableRestoreBG_832f0f80(void* node);
void finalizeSeqOneShotEndMonitorRecord_832f1220(void* node);
void finalizeSeqOneShotEventRequestForceSkip_832f1980(void* node);
void finalizeSeqOneShotForbitNextOpenDirectSound_832f2870(void* node);
void finalizeSeqOneShotFreeTextureForIconCapture_832f2a80(void* node);
void finalizeSeqOneShotPlayedNaviEvent_832f9ad0(void* node);
void finalizeSeqOneShotReleaseDucking_832fa470(void* node);
void finalizeSeqOneShotRequestDucking_832fb0b0(void* node);
void finalizeSeqOneShotRequestSaveLoadIcon_832fc4a0(void* node);
void finalizeSeqOneShotResetForbidAutoTraverse_832fd4c0(void* node);
void finalizeSeqOneShotResetForceIntervalFrame_832fd860(void* node);
void finalizeSeqOneShotResetMenuInstantTips_832fdd10(void* node);
void finalizeSeqOneShotResetSound_832fe4c0(void* node);
void finalizeSeqOneShotSceneRequestCreateResidentActors_832fea30(void* node);
void finalizeSeqOneShotSetCaptionMgrCanReceiveLoadRequest_832ffe90(void* node);
void finalizeSeqOneShotSetForbidAutoTraverse_83301d60(void* node);
void finalizeSeqOneShotSetGameDataAppearScarecrowFalseAll_83302380(void* node);
void finalizeSeqOneShotSetGameDataBase(void* node);
void finalizeSeqOneShotSetGameDataBinary(void* node);
void finalizeSeqOneShotSetGameDataFloat_83302fd0(void* node);
void finalizeSeqOneShotSetGameDataString16_833034f0(void* node);
void finalizeSeqOneShotSetGameDataString32_83303840(void* node);
void finalizeSeqOneShotSetGameDataString64_83303b90(void* node);
void finalizeSeqOneShotSetGameDataUInt_83303e60(void* node);
void finalizeSeqOneShotSetGameDataVector2_83304120(void* node);
void finalizeSeqOneShotSetGameDataVector3_833043e0(void* node);
void finalizeSeqOneShotSetLODJudgeLayer_83304db0(void* node);
void finalizeSeqOneShotSetNonStructGameDataBase(void* node);
void finalizeSeqOneShotSetNonStructGameDataString32_83307340(void* node);
void finalizeSeqOneShotSetNonStructGameDataUInt_83307740(void* node);
void finalizeSeqOneShotSetNonStructGameDataVector2_833079a0(void* node);
void finalizeSeqOneShotSetRenderingModeCamera_83308530(void* node);
void finalizeSeqOneShotSetUICurrentMapType_83309830(void* node);
void finalizeSeqOneShotSetVisibleForMiniGameOnEvent_83309f70(void* node);
void finalizeSeqOneShotSetupForDevelopMonitorPlay_8330a500(void* node);
void finalizeSeqOneShotStartMonitorRecord_8330ab60(void* node);
void finalizeSeqOneShotStopMessageVoice_8330ae90(void* node);
void finalizeSeqOneShotStopSongEstimate_8330b090(void* node);
void finalizeSeqOneShotUnloadFile_8330be30(void* node);
void finalizeSeqOneShotUnloadScreenByLifetimeGroup_8330c310(void* node);
void finalizeSeqOneshotEnableAutoConnectSpy_8330cd00(void* node);
void finalizeSeqOneshotSetVisibleDebugTelop_8330d070(void* node);
void finalizeSeqGetPrequelTimeDivision_8330da60(void* node);
void finalizeSeqQueryBlackboardOverwriteParamAddBase(void* node);
void finalizeSeqQueryBlackboardOverwriteParamAddBool(void* node);
void finalizeSeqQueryBlackboardOverwriteParamAddF32_8330e240(void* node);
void finalizeSeqQueryBlackboardOverwriteParamAddS32_8330e4b0(void* node);
void finalizeSeqQueryBlackboardOverwriteParamAddU32_8330e860(void* node);
void finalizeSeqQueryControllerGetStick_8330f0b0(void* node);
void finalizeSeqQueryControllerReleaseMaskChecker_8330f8e0(void* node);
void finalizeSeqQueryDungeonGetEventProxyRequestActorTrancesiverID_8330fee0(void* node);
void finalizeSeqQueryGetCurrentLocation_83312160(void* node);
void finalizeSeqQueryGetDate_83312bf0(void* node);
void finalizeSeqQueryGetDungeonHintName_833130a0(void* node);
void finalizeSeqQueryGetF32FromGameBancParam_83313350(void* node);
void finalizeSeqQueryGetGameDataBase(void* node);
void finalizeSeqQueryGetGameDataBoolExp_83313e40(void* node);
void finalizeSeqQueryGetGameDataString16_83314ab0(void* node);
void finalizeSeqQueryGetGameDataString32_83314e90(void* node);
void finalizeSeqQueryGetGameDataString64_83315270(void* node);
void finalizeSeqQueryGetGameDataUInt_83315970(void* node);
void finalizeSeqQueryGetGameDataVector2_83315d90(void* node);
void finalizeSeqQueryGetIsPlayerRidingTargetPrepareJump_83316870(void* node);
void finalizeSeqQueryGetNonStructGameDataBase(void* node);
void finalizeSeqQueryGetNonStructGameDataString32_83318260(void* node);
void finalizeNode_833188d0(void* node);
void finalizeNode_83318be0(void* node);
void finalizeSeqQueryGetVector3iFromGameBancParam_8331a520(void* node);
void finalizeSeqQueryHasAoCMQ_8331a8c0(void* node);
void finalizeSeqQueryIsChangeGameDataBase_8331ade0(void* node);
void finalizeSeqQueryIsChangeNonStructGameDataBase(void* node);
void finalizeSeqQueryIsChangeNonStructGameDataEnum(void* node);
void finalizeSeqQueryIsChangeNonStructGameDataInt_8331b630(void* node);
void finalizeSeqQueryIsClosablePouch_8331bd70(void* node);
void finalizeSeqQueryIsDisplayMiniMapOnEvent_8331c390(void* node);
void finalizeSeqQueryIsEnableRandomPlayerStatus_8331c7b0(void* node);
void finalizeSeqQueryIsExistScreen_8331d110(void* node);
void finalizeSeqQueryIsInDungeon_8331d500(void* node);
void finalizeSeqQueryIsLoadingPause_8331db10(void* node);
void finalizeSeqQueryIsNaviAppear_8331dd60(void* node);
void finalizeSeqQueryIsNeedRequestHintEvent_8331eb00(void* node);
void finalizeSeqQueryIsOpenItemActionWindow_8331eeb0(void* node);
void finalizeSeqQueryIsPlayerCalcState_8331f380(void* node);
void finalizeSeqQueryIsPlayerLockOn_8331f5a0(void* node);
void finalizeSeqQueryMathLessF32_83321480(void* node);
void finalizeSeqQueryStringFormatInt_83322b00(void* node);
void finalizeSeqSelectorMathCompareFloat_83323380(void* node);
void finalizeNode_83325d90(void* node);
void finalizeNode_83328590(void* node);
void finalizeNode_8332dcb0(void* node);
void finalizeNode_83330040(void* node);
void finalizeNode_83332c10(void* node);
void finalizeNode_83332cb0(void* node);
void finalizeNode_83333080(void* node);
void finalizeNode_833338c0(void* node);
void finalizeNode_83335110(void* node);
void finalizeNode_83335740(void* node);
void finalizeNode_83336fa0(void* node);
void finalizeNode_83337c50(void* node);
void finalizegame_83337d80(void* node);
void finalizeNode_83338ec0(void* node);
void finalizeNode_83338f00(void* node);
void finalizegame_833390c0(void* node);
void finalizeAbsorptionTableCell(void* node);
void finalizeBGMGeneralParam(void* node);
void finalizeBaseNoiseControllerConfig(void* node);
void finalizeBaseNoiseControllerSetting(void* node);
void finalizeBaseNoiseGeneratorSetting(void* node);
void finalizeBaseNoiseSettingParam(void* node);
void finalizeBasePosInfoProviderSettingParam(void* node);
void finalizeBgmAreaInfo(void* node);
void finalizeBgmBaseParam(void* node);
void finalizeBgmDuckingControllerParam(void* node);
void finalizeBgmEnemyBattleParam(void* node);
void finalizeBgmFadeData(void* node);
void finalizeBgmGanonTowerParam_8334ad70(void* node);
void finalizeBgmLostWoodParam(void* node);
void finalizeBgmProcParam(void* node);
void finalizeBgmPropertyName(void* node);
void finalizeBgmProperty(void* node);
void finalizeBgmPropertyRangeBase(void* node);
void finalizeBgmPropertyRangeF32(void* node);
void finalizeBgmPropertyRangeS32(void* node);
void finalizeBgmPropertyS32(void* node);
void finalizeBgmRangeF32(void* node);
void finalizeBgmRangeS32(void* node);
void finalizeBgmResumeParam(void* node);
void finalizeBgmSuspendResumeParam_8334f500(void* node);
void finalizeBgmVolumeControlParam(void* node);
void finalizeBgmWindmillHouseParam(void* node);
void finalizeDiffractionParam(void* node);
void finalizeDirectivityParam(void* node);
void finalizeDirectivityWithBackLobeParam(void* node);
void finalizeEnvSoundAnimalActivitySetting(void* node);
void finalizeEnvSoundBirdSetting(void* node);
void finalizeEnvSoundBushSetting_83354680(void* node);
void finalizeEnvSoundForestInsectSetting_83354f90(void* node);
void finalizeEnvSoundGrassSetting_83357440(void* node);
void finalizeEnvSoundRainSetting_8335b1d0(void* node);
void finalizeEnvSoundShadeInsectSetting_8335c550(void* node);
void finalizeEnvSoundTreeSetting(void* node);
void finalizeEnvSoundWaterSetting(void* node);
void finalizeEnvSoundWindSetting(void* node);
void finalizeEnvWaterObjSetting_8335ff90(void* node);
void finalizeEquipnentNoiseTableCell_83360670(void* node);
void finalizeGameDataSequenceRangeBgmProperty(void* node);
void finalizeGameDataToBgmPropertyParam(void* node);
void finalizeBird_83362b30(void* node);
void finalizeGameReverbControllerSetting(void* node);
void finalizeGrassLeafFluctuatorSetting(void* node);
void finalizeGroundMissingValueCheckerSetting(void* node);
void finalizeI3DL2ReverbParam(void* node);
void finalizeMultiOneshotDelayParam(void* node);
void finalizePreActorCollectSetting(void* node);
void finalizeNode_83367740(void* node);
void finalizeReverbEnvCheckerSetting(void* node);
void finalizeReverbParamSnapshot(void* node);
void finalizeRoomReverbControllerSetting(void* node);
void finalizeRoomReverbWallSetting(void* node);
void finalizeSceneryParam(void* node);
void finalizeSightlyValueCheckerSetting(void* node);
void finalizeNode_8337e4e0(void* node);
void finalizeNode_8337e640(void* node);
void finalizegame_83380440(void* node);
void finalizeNode_83380570(void* node);
void finalizeNode_833805a0(void* node);
void finalizeNode_83380850(void* node);
void finalizeGameSound(void* node);
void finalizeNode_8338f260(void* node);
void finalizeNode_833922c0(void* node);
void finalizeQueryMathGreaterThanF32(void* node);
void finalizeQueryMathLessThanF32(void* node);
void finalizeQueryMathMulS32(void* node);
void finalizeQueryMathDivS32(void* node);
void finalizeQueryMathGreaterThanS32(void* node);
void finalizeQueryMathLessThanS32(void* node);
void finalizeQueryMathAbsU32(void* node);
}

namespace game::cls {

void UIChallengeAttentionScreen::destroy() {
    finalizeUIChallengeAttentionScreen(this);
    ::operator delete(this, sizeof(*this));
}

void EventCaptureSetting_8321c250::destroy() {
    finalizeEventCaptureSetting_8321c250(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8321c850::destroy() {
    finalizeNode_8321c850(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83220e20::destroy() {
    finalizeNode_83220e20(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83226220::destroy() {
    finalizeNode_83226220(this);
    ::operator delete(this, sizeof(*this));
}

void Node_832263f0::destroy() {
    finalizeNode_832263f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83227680::destroy() {
    finalizeNode_83227680(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8323e6e0::destroy() {
    finalizeNode_8323e6e0(this);
    ::operator delete(this, sizeof(*this));
}

void CharacterResultPlayerApplyRigidBody::destroy() {
    finalizeCharacterResultPlayerApplyRigidBody(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83248230::destroy() {
    finalizeNode_83248230(this);
    ::operator delete(this, sizeof(*this));
}

void GamePlayReport::destroy() {
    finalizeGamePlayReport(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83249c90::destroy() {
    finalizeNode_83249c90(this);
    ::operator delete(this, sizeof(*this));
}

void Node_832518b0::destroy() {
    finalizeNode_832518b0(this);
    ::operator delete(this, sizeof(*this));
}

void HitReactionConditionParam::destroy() {
    finalizeHitReactionConditionParam(this);
    ::operator delete(this, sizeof(*this));
}

void HitReactionDataSet::destroy() {
    finalizeHitReactionDataSet(this);
    ::operator delete(this, sizeof(*this));
}

void HitReactionSystemSetting::destroy() {
    finalizeHitReactionSystemSetting(this);
    ::operator delete(this, sizeof(*this));
}

void HitReactionUserEffect::destroy() {
    finalizeHitReactionUserEffect(this);
    ::operator delete(this, sizeof(*this));
}

void HitReactionUserSound_83266450::destroy() {
    finalizeHitReactionUserSound_83266450(this);
    ::operator delete(this, sizeof(*this));
}

void HoldSettingParam::destroy() {
    finalizeHoldSettingParam(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83267440::destroy() {
    finalizeNode_83267440(this);
    ::operator delete(this, sizeof(*this));
}

void Node_832689d0::destroy() {
    finalizeNode_832689d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8326a6c0::destroy() {
    finalizeNode_8326a6c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8327ccc0::destroy() {
    finalizeNode_8327ccc0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8327d0d0::destroy() {
    finalizeNode_8327d0d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8327d4d0::destroy() {
    finalizeNode_8327d4d0(this);
    ::operator delete(this, sizeof(*this));
}

void BancLoadMgrParam_832826d0::destroy() {
    finalizeBancLoadMgrParam_832826d0(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonMgr_83282d00::destroy() {
    finalizeDungeonMgr_83282d00(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonParam::destroy() {
    finalizeDungeonParam(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonRoomEnvConditionList::destroy() {
    finalizeDungeonRoomEnvConditionList(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83286a80::destroy() {
    finalizeNode_83286a80(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonRoomStepParam::destroy() {
    finalizeDungeonRoomStepParam(this);
    ::operator delete(this, sizeof(*this));
}

void ModelViewer_832881e0::destroy() {
    finalizeModelViewer_832881e0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83289ca0::destroy() {
    finalizeNode_83289ca0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83292a70::destroy() {
    finalizeNode_83292a70(this);
    ::operator delete(this, sizeof(*this));
}

void LimiterActorCountMgrParam_832d0fe0::destroy() {
    finalizeLimiterActorCountMgrParam_832d0fe0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_832d1180::destroy() {
    finalizeNode_832d1180(this);
    ::operator delete(this, sizeof(*this));
}

void Node_832d4080::destroy() {
    finalizeNode_832d4080(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteOneShotRequestGameScreenCaptureResize_832d5dd0::destroy() {
    finalizeExecuteOneShotRequestGameScreenCaptureResize_832d5dd0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteAddGameDataBase::destroy() {
    finalizeSeqExecuteAddGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteAddGameDataFloat::destroy() {
    finalizeSeqExecuteAddGameDataFloat(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteAddGameDataInt_832d96f0::destroy() {
    finalizeSeqExecuteAddGameDataInt_832d96f0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteAddGameDataUInt_832d99c0::destroy() {
    finalizeSeqExecuteAddGameDataUInt_832d99c0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteAddGameDataVector2_832d9c90::destroy() {
    finalizeSeqExecuteAddGameDataVector2_832d9c90(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteAddGameDataVector3_832d9f50::destroy() {
    finalizeSeqExecuteAddGameDataVector3_832d9f50(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteAddNonStructGameDataBase::destroy() {
    finalizeSeqExecuteAddNonStructGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteAddNonStructGameDataUInt_832da870::destroy() {
    finalizeSeqExecuteAddNonStructGameDataUInt_832da870(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteAddNonStructGameDataVector2_832daad0::destroy() {
    finalizeSeqExecuteAddNonStructGameDataVector2_832daad0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteAddNonStructGameDataVector3_832dad30::destroy() {
    finalizeSeqExecuteAddNonStructGameDataVector3_832dad30(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteCommitSave_832dc920::destroy() {
    finalizeSeqExecuteCommitSave_832dc920(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteDebugExecutePrintPropertyString_832dd0e0::destroy() {
    finalizeSeqExecuteDebugExecutePrintPropertyString_832dd0e0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteSaveFile_832e3d30::destroy() {
    finalizeSeqExecuteSaveFile_832e3d30(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteSetMenuBGTextureToPouchMgr_832e4b00::destroy() {
    finalizeSeqExecuteSetMenuBGTextureToPouchMgr_832e4b00(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteWaitCreateActorExceptModelCompose_832e6940::destroy() {
    finalizeSeqExecuteWaitCreateActorExceptModelCompose_832e6940(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteWaitCullingReady_832e6ce0::destroy() {
    finalizeSeqExecuteWaitCullingReady_832e6ce0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteWaitInitializeEventMgr_832e75e0::destroy() {
    finalizeSeqExecuteWaitInitializeEventMgr_832e75e0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteWaitLoadDebugSave_832e7a80::destroy() {
    finalizeSeqExecuteWaitLoadDebugSave_832e7a80(this);
    ::operator delete(this, sizeof(*this));
}

void SeqExecuteWaitLoadEventSetting_832e7d40::destroy() {
    finalizeSeqExecuteWaitLoadEventSetting_832e7d40(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryControllerHoldTimer_832e99f0::destroy() {
    finalizeSeqQueryControllerHoldTimer_832e99f0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqDestroyCaptionMgrSceneHeap::destroy() {
    finalizeSeqDestroyCaptionMgrSceneHeap(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotAddGameDataBase::destroy() {
    finalizeSeqOneShotAddGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotAddGameDataFloat::destroy() {
    finalizeSeqOneShotAddGameDataFloat(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotAddGameDataInt_832eab50::destroy() {
    finalizeSeqOneShotAddGameDataInt_832eab50(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotAddGameDataUInt_832eae20::destroy() {
    finalizeSeqOneShotAddGameDataUInt_832eae20(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotAddGameDataVector2_832eb0e0::destroy() {
    finalizeSeqOneShotAddGameDataVector2_832eb0e0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotAddGameDataVector3_832eb3a0::destroy() {
    finalizeSeqOneShotAddGameDataVector3_832eb3a0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotAddNonStructGameDataBase::destroy() {
    finalizeSeqOneShotAddNonStructGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotAddNonStructGameDataFloat::destroy() {
    finalizeSeqOneShotAddNonStructGameDataFloat(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotAddNonStructGameDataUInt_832ebca0::destroy() {
    finalizeSeqOneShotAddNonStructGameDataUInt_832ebca0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotAddNonStructGameDataVector2_832ebf00::destroy() {
    finalizeSeqOneShotAddNonStructGameDataVector2_832ebf00(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotAddNonStructGameDataVector3_832ec160::destroy() {
    finalizeSeqOneShotAddNonStructGameDataVector3_832ec160(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotAllocTextureForIconCapture_832ec860::destroy() {
    finalizeSeqOneShotAllocTextureForIconCapture_832ec860(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotClearLODJudgeLayer_832edca0::destroy() {
    finalizeSeqOneShotClearLODJudgeLayer_832edca0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotDungeonRequestSendMessageEventProxyRequestActor_832f0600::destroy() {
    finalizeSeqOneShotDungeonRequestSendMessageEventProxyRequestActor_832f0600(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotEnableRestoreBG_832f0f80::destroy() {
    finalizeSeqOneShotEnableRestoreBG_832f0f80(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotEndMonitorRecord_832f1220::destroy() {
    finalizeSeqOneShotEndMonitorRecord_832f1220(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotEventRequestForceSkip_832f1980::destroy() {
    finalizeSeqOneShotEventRequestForceSkip_832f1980(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotForbitNextOpenDirectSound_832f2870::destroy() {
    finalizeSeqOneShotForbitNextOpenDirectSound_832f2870(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotFreeTextureForIconCapture_832f2a80::destroy() {
    finalizeSeqOneShotFreeTextureForIconCapture_832f2a80(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotPlayedNaviEvent_832f9ad0::destroy() {
    finalizeSeqOneShotPlayedNaviEvent_832f9ad0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotReleaseDucking_832fa470::destroy() {
    finalizeSeqOneShotReleaseDucking_832fa470(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotRequestDucking_832fb0b0::destroy() {
    finalizeSeqOneShotRequestDucking_832fb0b0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotRequestSaveLoadIcon_832fc4a0::destroy() {
    finalizeSeqOneShotRequestSaveLoadIcon_832fc4a0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotResetForbidAutoTraverse_832fd4c0::destroy() {
    finalizeSeqOneShotResetForbidAutoTraverse_832fd4c0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotResetForceIntervalFrame_832fd860::destroy() {
    finalizeSeqOneShotResetForceIntervalFrame_832fd860(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotResetMenuInstantTips_832fdd10::destroy() {
    finalizeSeqOneShotResetMenuInstantTips_832fdd10(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotResetSound_832fe4c0::destroy() {
    finalizeSeqOneShotResetSound_832fe4c0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSceneRequestCreateResidentActors_832fea30::destroy() {
    finalizeSeqOneShotSceneRequestCreateResidentActors_832fea30(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetCaptionMgrCanReceiveLoadRequest_832ffe90::destroy() {
    finalizeSeqOneShotSetCaptionMgrCanReceiveLoadRequest_832ffe90(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetForbidAutoTraverse_83301d60::destroy() {
    finalizeSeqOneShotSetForbidAutoTraverse_83301d60(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetGameDataAppearScarecrowFalseAll_83302380::destroy() {
    finalizeSeqOneShotSetGameDataAppearScarecrowFalseAll_83302380(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetGameDataBase::destroy() {
    finalizeSeqOneShotSetGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetGameDataBinary::destroy() {
    finalizeSeqOneShotSetGameDataBinary(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetGameDataFloat_83302fd0::destroy() {
    finalizeSeqOneShotSetGameDataFloat_83302fd0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetGameDataString16_833034f0::destroy() {
    finalizeSeqOneShotSetGameDataString16_833034f0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetGameDataString32_83303840::destroy() {
    finalizeSeqOneShotSetGameDataString32_83303840(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetGameDataString64_83303b90::destroy() {
    finalizeSeqOneShotSetGameDataString64_83303b90(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetGameDataUInt_83303e60::destroy() {
    finalizeSeqOneShotSetGameDataUInt_83303e60(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetGameDataVector2_83304120::destroy() {
    finalizeSeqOneShotSetGameDataVector2_83304120(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetGameDataVector3_833043e0::destroy() {
    finalizeSeqOneShotSetGameDataVector3_833043e0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetLODJudgeLayer_83304db0::destroy() {
    finalizeSeqOneShotSetLODJudgeLayer_83304db0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetNonStructGameDataBase::destroy() {
    finalizeSeqOneShotSetNonStructGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetNonStructGameDataString32_83307340::destroy() {
    finalizeSeqOneShotSetNonStructGameDataString32_83307340(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetNonStructGameDataUInt_83307740::destroy() {
    finalizeSeqOneShotSetNonStructGameDataUInt_83307740(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetNonStructGameDataVector2_833079a0::destroy() {
    finalizeSeqOneShotSetNonStructGameDataVector2_833079a0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetRenderingModeCamera_83308530::destroy() {
    finalizeSeqOneShotSetRenderingModeCamera_83308530(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetUICurrentMapType_83309830::destroy() {
    finalizeSeqOneShotSetUICurrentMapType_83309830(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetVisibleForMiniGameOnEvent_83309f70::destroy() {
    finalizeSeqOneShotSetVisibleForMiniGameOnEvent_83309f70(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotSetupForDevelopMonitorPlay_8330a500::destroy() {
    finalizeSeqOneShotSetupForDevelopMonitorPlay_8330a500(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotStartMonitorRecord_8330ab60::destroy() {
    finalizeSeqOneShotStartMonitorRecord_8330ab60(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotStopMessageVoice_8330ae90::destroy() {
    finalizeSeqOneShotStopMessageVoice_8330ae90(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotStopSongEstimate_8330b090::destroy() {
    finalizeSeqOneShotStopSongEstimate_8330b090(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotUnloadFile_8330be30::destroy() {
    finalizeSeqOneShotUnloadFile_8330be30(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneShotUnloadScreenByLifetimeGroup_8330c310::destroy() {
    finalizeSeqOneShotUnloadScreenByLifetimeGroup_8330c310(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneshotEnableAutoConnectSpy_8330cd00::destroy() {
    finalizeSeqOneshotEnableAutoConnectSpy_8330cd00(this);
    ::operator delete(this, sizeof(*this));
}

void SeqOneshotSetVisibleDebugTelop_8330d070::destroy() {
    finalizeSeqOneshotSetVisibleDebugTelop_8330d070(this);
    ::operator delete(this, sizeof(*this));
}

void SeqGetPrequelTimeDivision_8330da60::destroy() {
    finalizeSeqGetPrequelTimeDivision_8330da60(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryBlackboardOverwriteParamAddBase::destroy() {
    finalizeSeqQueryBlackboardOverwriteParamAddBase(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryBlackboardOverwriteParamAddBool::destroy() {
    finalizeSeqQueryBlackboardOverwriteParamAddBool(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryBlackboardOverwriteParamAddF32_8330e240::destroy() {
    finalizeSeqQueryBlackboardOverwriteParamAddF32_8330e240(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryBlackboardOverwriteParamAddS32_8330e4b0::destroy() {
    finalizeSeqQueryBlackboardOverwriteParamAddS32_8330e4b0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryBlackboardOverwriteParamAddU32_8330e860::destroy() {
    finalizeSeqQueryBlackboardOverwriteParamAddU32_8330e860(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryControllerGetStick_8330f0b0::destroy() {
    finalizeSeqQueryControllerGetStick_8330f0b0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryControllerReleaseMaskChecker_8330f8e0::destroy() {
    finalizeSeqQueryControllerReleaseMaskChecker_8330f8e0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryDungeonGetEventProxyRequestActorTrancesiverID_8330fee0::destroy() {
    finalizeSeqQueryDungeonGetEventProxyRequestActorTrancesiverID_8330fee0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetCurrentLocation_83312160::destroy() {
    finalizeSeqQueryGetCurrentLocation_83312160(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetDate_83312bf0::destroy() {
    finalizeSeqQueryGetDate_83312bf0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetDungeonHintName_833130a0::destroy() {
    finalizeSeqQueryGetDungeonHintName_833130a0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetF32FromGameBancParam_83313350::destroy() {
    finalizeSeqQueryGetF32FromGameBancParam_83313350(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetGameDataBase::destroy() {
    finalizeSeqQueryGetGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetGameDataBoolExp_83313e40::destroy() {
    finalizeSeqQueryGetGameDataBoolExp_83313e40(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetGameDataString16_83314ab0::destroy() {
    finalizeSeqQueryGetGameDataString16_83314ab0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetGameDataString32_83314e90::destroy() {
    finalizeSeqQueryGetGameDataString32_83314e90(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetGameDataString64_83315270::destroy() {
    finalizeSeqQueryGetGameDataString64_83315270(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetGameDataUInt_83315970::destroy() {
    finalizeSeqQueryGetGameDataUInt_83315970(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetGameDataVector2_83315d90::destroy() {
    finalizeSeqQueryGetGameDataVector2_83315d90(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetIsPlayerRidingTargetPrepareJump_83316870::destroy() {
    finalizeSeqQueryGetIsPlayerRidingTargetPrepareJump_83316870(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetNonStructGameDataBase::destroy() {
    finalizeSeqQueryGetNonStructGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetNonStructGameDataString32_83318260::destroy() {
    finalizeSeqQueryGetNonStructGameDataString32_83318260(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833188d0::destroy() {
    finalizeNode_833188d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83318be0::destroy() {
    finalizeNode_83318be0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryGetVector3iFromGameBancParam_8331a520::destroy() {
    finalizeSeqQueryGetVector3iFromGameBancParam_8331a520(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryHasAoCMQ_8331a8c0::destroy() {
    finalizeSeqQueryHasAoCMQ_8331a8c0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsChangeGameDataBase_8331ade0::destroy() {
    finalizeSeqQueryIsChangeGameDataBase_8331ade0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsChangeNonStructGameDataBase::destroy() {
    finalizeSeqQueryIsChangeNonStructGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsChangeNonStructGameDataEnum::destroy() {
    finalizeSeqQueryIsChangeNonStructGameDataEnum(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsChangeNonStructGameDataInt_8331b630::destroy() {
    finalizeSeqQueryIsChangeNonStructGameDataInt_8331b630(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsClosablePouch_8331bd70::destroy() {
    finalizeSeqQueryIsClosablePouch_8331bd70(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsDisplayMiniMapOnEvent_8331c390::destroy() {
    finalizeSeqQueryIsDisplayMiniMapOnEvent_8331c390(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsEnableRandomPlayerStatus_8331c7b0::destroy() {
    finalizeSeqQueryIsEnableRandomPlayerStatus_8331c7b0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsExistScreen_8331d110::destroy() {
    finalizeSeqQueryIsExistScreen_8331d110(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsInDungeon_8331d500::destroy() {
    finalizeSeqQueryIsInDungeon_8331d500(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsLoadingPause_8331db10::destroy() {
    finalizeSeqQueryIsLoadingPause_8331db10(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsNaviAppear_8331dd60::destroy() {
    finalizeSeqQueryIsNaviAppear_8331dd60(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsNeedRequestHintEvent_8331eb00::destroy() {
    finalizeSeqQueryIsNeedRequestHintEvent_8331eb00(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsOpenItemActionWindow_8331eeb0::destroy() {
    finalizeSeqQueryIsOpenItemActionWindow_8331eeb0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsPlayerCalcState_8331f380::destroy() {
    finalizeSeqQueryIsPlayerCalcState_8331f380(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsPlayerLockOn_8331f5a0::destroy() {
    finalizeSeqQueryIsPlayerLockOn_8331f5a0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryMathLessF32_83321480::destroy() {
    finalizeSeqQueryMathLessF32_83321480(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryStringFormatInt_83322b00::destroy() {
    finalizeSeqQueryStringFormatInt_83322b00(this);
    ::operator delete(this, sizeof(*this));
}

void SeqSelectorMathCompareFloat_83323380::destroy() {
    finalizeSeqSelectorMathCompareFloat_83323380(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83325d90::destroy() {
    finalizeNode_83325d90(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83328590::destroy() {
    finalizeNode_83328590(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8332dcb0::destroy() {
    finalizeNode_8332dcb0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83330040::destroy() {
    finalizeNode_83330040(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83332c10::destroy() {
    finalizeNode_83332c10(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83332cb0::destroy() {
    finalizeNode_83332cb0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83333080::destroy() {
    finalizeNode_83333080(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833338c0::destroy() {
    finalizeNode_833338c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83335110::destroy() {
    finalizeNode_83335110(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83335740::destroy() {
    finalizeNode_83335740(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83336fa0::destroy() {
    finalizeNode_83336fa0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83337c50::destroy() {
    finalizeNode_83337c50(this);
    ::operator delete(this, sizeof(*this));
}

void game_83337d80::destroy() {
    finalizegame_83337d80(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83338ec0::destroy() {
    finalizeNode_83338ec0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83338f00::destroy() {
    finalizeNode_83338f00(this);
    ::operator delete(this, sizeof(*this));
}

void game_833390c0::destroy() {
    finalizegame_833390c0(this);
    ::operator delete(this, sizeof(*this));
}

void AbsorptionTableCell::destroy() {
    finalizeAbsorptionTableCell(this);
    ::operator delete(this, sizeof(*this));
}

void BGMGeneralParam::destroy() {
    finalizeBGMGeneralParam(this);
    ::operator delete(this, sizeof(*this));
}

void BaseNoiseControllerConfig::destroy() {
    finalizeBaseNoiseControllerConfig(this);
    ::operator delete(this, sizeof(*this));
}

void BaseNoiseControllerSetting::destroy() {
    finalizeBaseNoiseControllerSetting(this);
    ::operator delete(this, sizeof(*this));
}

void BaseNoiseGeneratorSetting::destroy() {
    finalizeBaseNoiseGeneratorSetting(this);
    ::operator delete(this, sizeof(*this));
}

void BaseNoiseSettingParam::destroy() {
    finalizeBaseNoiseSettingParam(this);
    ::operator delete(this, sizeof(*this));
}

void BasePosInfoProviderSettingParam::destroy() {
    finalizeBasePosInfoProviderSettingParam(this);
    ::operator delete(this, sizeof(*this));
}

void BgmAreaInfo::destroy() {
    finalizeBgmAreaInfo(this);
    ::operator delete(this, sizeof(*this));
}

void BgmBaseParam::destroy() {
    finalizeBgmBaseParam(this);
    ::operator delete(this, sizeof(*this));
}

void BgmDuckingControllerParam::destroy() {
    finalizeBgmDuckingControllerParam(this);
    ::operator delete(this, sizeof(*this));
}

void BgmEnemyBattleParam::destroy() {
    finalizeBgmEnemyBattleParam(this);
    ::operator delete(this, sizeof(*this));
}

void BgmFadeData::destroy() {
    finalizeBgmFadeData(this);
    ::operator delete(this, sizeof(*this));
}

void BgmGanonTowerParam_8334ad70::destroy() {
    finalizeBgmGanonTowerParam_8334ad70(this);
    ::operator delete(this, sizeof(*this));
}

void BgmLostWoodParam::destroy() {
    finalizeBgmLostWoodParam(this);
    ::operator delete(this, sizeof(*this));
}

void BgmProcParam::destroy() {
    finalizeBgmProcParam(this);
    ::operator delete(this, sizeof(*this));
}

void BgmPropertyName::destroy() {
    finalizeBgmPropertyName(this);
    ::operator delete(this, sizeof(*this));
}

void BgmProperty::destroy() {
    finalizeBgmProperty(this);
    ::operator delete(this, sizeof(*this));
}

void BgmPropertyRangeBase::destroy() {
    finalizeBgmPropertyRangeBase(this);
    ::operator delete(this, sizeof(*this));
}

void BgmPropertyRangeF32::destroy() {
    finalizeBgmPropertyRangeF32(this);
    ::operator delete(this, sizeof(*this));
}

void BgmPropertyRangeS32::destroy() {
    finalizeBgmPropertyRangeS32(this);
    ::operator delete(this, sizeof(*this));
}

void BgmPropertyS32::destroy() {
    finalizeBgmPropertyS32(this);
    ::operator delete(this, sizeof(*this));
}

void BgmRangeF32::destroy() {
    finalizeBgmRangeF32(this);
    ::operator delete(this, sizeof(*this));
}

void BgmRangeS32::destroy() {
    finalizeBgmRangeS32(this);
    ::operator delete(this, sizeof(*this));
}

void BgmResumeParam::destroy() {
    finalizeBgmResumeParam(this);
    ::operator delete(this, sizeof(*this));
}

void BgmSuspendResumeParam_8334f500::destroy() {
    finalizeBgmSuspendResumeParam_8334f500(this);
    ::operator delete(this, sizeof(*this));
}

void BgmVolumeControlParam::destroy() {
    finalizeBgmVolumeControlParam(this);
    ::operator delete(this, sizeof(*this));
}

void BgmWindmillHouseParam::destroy() {
    finalizeBgmWindmillHouseParam(this);
    ::operator delete(this, sizeof(*this));
}

void DiffractionParam::destroy() {
    finalizeDiffractionParam(this);
    ::operator delete(this, sizeof(*this));
}

void DirectivityParam::destroy() {
    finalizeDirectivityParam(this);
    ::operator delete(this, sizeof(*this));
}

void DirectivityWithBackLobeParam::destroy() {
    finalizeDirectivityWithBackLobeParam(this);
    ::operator delete(this, sizeof(*this));
}

void EnvSoundAnimalActivitySetting::destroy() {
    finalizeEnvSoundAnimalActivitySetting(this);
    ::operator delete(this, sizeof(*this));
}

void EnvSoundBirdSetting::destroy() {
    finalizeEnvSoundBirdSetting(this);
    ::operator delete(this, sizeof(*this));
}

void EnvSoundBushSetting_83354680::destroy() {
    finalizeEnvSoundBushSetting_83354680(this);
    ::operator delete(this, sizeof(*this));
}

void EnvSoundForestInsectSetting_83354f90::destroy() {
    finalizeEnvSoundForestInsectSetting_83354f90(this);
    ::operator delete(this, sizeof(*this));
}

void EnvSoundGrassSetting_83357440::destroy() {
    finalizeEnvSoundGrassSetting_83357440(this);
    ::operator delete(this, sizeof(*this));
}

void EnvSoundRainSetting_8335b1d0::destroy() {
    finalizeEnvSoundRainSetting_8335b1d0(this);
    ::operator delete(this, sizeof(*this));
}

void EnvSoundShadeInsectSetting_8335c550::destroy() {
    finalizeEnvSoundShadeInsectSetting_8335c550(this);
    ::operator delete(this, sizeof(*this));
}

void EnvSoundTreeSetting::destroy() {
    finalizeEnvSoundTreeSetting(this);
    ::operator delete(this, sizeof(*this));
}

void EnvSoundWaterSetting::destroy() {
    finalizeEnvSoundWaterSetting(this);
    ::operator delete(this, sizeof(*this));
}

void EnvSoundWindSetting::destroy() {
    finalizeEnvSoundWindSetting(this);
    ::operator delete(this, sizeof(*this));
}

void EnvWaterObjSetting_8335ff90::destroy() {
    finalizeEnvWaterObjSetting_8335ff90(this);
    ::operator delete(this, sizeof(*this));
}

void EquipnentNoiseTableCell_83360670::destroy() {
    finalizeEquipnentNoiseTableCell_83360670(this);
    ::operator delete(this, sizeof(*this));
}

void GameDataSequenceRangeBgmProperty::destroy() {
    finalizeGameDataSequenceRangeBgmProperty(this);
    ::operator delete(this, sizeof(*this));
}

void GameDataToBgmPropertyParam::destroy() {
    finalizeGameDataToBgmPropertyParam(this);
    ::operator delete(this, sizeof(*this));
}

void Bird_83362b30::destroy() {
    finalizeBird_83362b30(this);
    ::operator delete(this, sizeof(*this));
}

void GameReverbControllerSetting::destroy() {
    finalizeGameReverbControllerSetting(this);
    ::operator delete(this, sizeof(*this));
}

void GrassLeafFluctuatorSetting::destroy() {
    finalizeGrassLeafFluctuatorSetting(this);
    ::operator delete(this, sizeof(*this));
}

void GroundMissingValueCheckerSetting::destroy() {
    finalizeGroundMissingValueCheckerSetting(this);
    ::operator delete(this, sizeof(*this));
}

void I3DL2ReverbParam::destroy() {
    finalizeI3DL2ReverbParam(this);
    ::operator delete(this, sizeof(*this));
}

void MultiOneshotDelayParam::destroy() {
    finalizeMultiOneshotDelayParam(this);
    ::operator delete(this, sizeof(*this));
}

void PreActorCollectSetting::destroy() {
    finalizePreActorCollectSetting(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83367740::destroy() {
    finalizeNode_83367740(this);
    ::operator delete(this, sizeof(*this));
}

void ReverbEnvCheckerSetting::destroy() {
    finalizeReverbEnvCheckerSetting(this);
    ::operator delete(this, sizeof(*this));
}

void ReverbParamSnapshot::destroy() {
    finalizeReverbParamSnapshot(this);
    ::operator delete(this, sizeof(*this));
}

void RoomReverbControllerSetting::destroy() {
    finalizeRoomReverbControllerSetting(this);
    ::operator delete(this, sizeof(*this));
}

void RoomReverbWallSetting::destroy() {
    finalizeRoomReverbWallSetting(this);
    ::operator delete(this, sizeof(*this));
}

void SceneryParam::destroy() {
    finalizeSceneryParam(this);
    ::operator delete(this, sizeof(*this));
}

void SightlyValueCheckerSetting::destroy() {
    finalizeSightlyValueCheckerSetting(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8337e4e0::destroy() {
    finalizeNode_8337e4e0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8337e640::destroy() {
    finalizeNode_8337e640(this);
    ::operator delete(this, sizeof(*this));
}

void game_83380440::destroy() {
    finalizegame_83380440(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83380570::destroy() {
    finalizeNode_83380570(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833805a0::destroy() {
    finalizeNode_833805a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83380850::destroy() {
    finalizeNode_83380850(this);
    ::operator delete(this, sizeof(*this));
}

void GameSound::destroy() {
    finalizeGameSound(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8338f260::destroy() {
    finalizeNode_8338f260(this);
    ::operator delete(this, sizeof(*this));
}

void Node_833922c0::destroy() {
    finalizeNode_833922c0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMathGreaterThanF32::destroy() {
    finalizeQueryMathGreaterThanF32(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMathLessThanF32::destroy() {
    finalizeQueryMathLessThanF32(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMathMulS32::destroy() {
    finalizeQueryMathMulS32(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMathDivS32::destroy() {
    finalizeQueryMathDivS32(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMathGreaterThanS32::destroy() {
    finalizeQueryMathGreaterThanS32(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMathLessThanS32::destroy() {
    finalizeQueryMathLessThanS32(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMathAbsU32::destroy() {
    finalizeQueryMathAbsU32(this);
    ::operator delete(this, sizeof(*this));
}

}  // namespace game::cls
