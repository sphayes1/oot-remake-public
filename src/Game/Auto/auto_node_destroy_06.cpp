#include "game/cls/autoNodeDestroy06.h"

extern "C" {
void finalizeSeqQueryIsPlayingAnim_80e138e0(void* node);
void finalizeSeqQueryIsPlayingTransitionOrInAfterAnim_80e13910(void* node);
void finalizeSeqQueryIsPouchTargetEquipmentUserCreationFinishedAll_80e13940(void* node);
void finalizeSeqQueryIsRequestLoseRunningRaceAfterBancChanged_80e13970(void* node);
void finalizeSeqQueryIsRequestVanishExchangeItemAfterBancChanged_80e139a0(void* node);
void finalizeSeqQueryIsTimerUnvisibleInDreamWorld_80e139d0(void* node);
void finalizeSeqQueryMathLessS32_80e13a00(void* node);
void finalizeSeqQueryMessageDialogIsOcarina_80e13a30(void* node);
void finalizeSeqQueryMessageDialogIsSage_80e13a60(void* node);
void finalizeSeqQueryNumDisplayMiniGameVisibleByMenu_80e13a90(void* node);
void finalizeSeqQueryNumDisplayVisibleByMenu_80e13ac0(void* node);
void finalizeSeqQueryPlayerSearchSafetyPlace_80e13af0(void* node);
void finalizeSeqQuerySetUnvisibleTimerScreenOnEvent_80e13b20(void* node);
void finalizeSeqQueryStartPosByName_80e13b50(void* node);
void finalizeSetQueryIsMiniMap_80e13b80(void* node);
void finalizeSeqSelectorTimerVisible_80e13bb0(void* node);
void finalizeNode_80e13be0(void* node);
void finalizeAmiiboSetting(void* node);
void finalizeCtrlGuideSetTable(void* node);
void finalizeMapCaptureInfo(void* node);
void finalizeMapMenuInfo(void* node);
void finalizeGameBancParam(void* node);
void finalizeBoneAxisAlignmentModifierParams(void* node);
void finalizeBoneAxisTranslationModifierParams(void* node);
void finalizeBoneInputPoseKeepModifierParams(void* node);
void finalizeClothAdvancedOption(void* node);
void finalizeCharacterUpdateCastMoveParam(void* node);
void finalizeCharacterUpdateGroundAdsorberParam(void* node);
void finalizeAggregationModeSettingUnitEntityParam(void* node);
void finalizeCollectionModeSettingUnitEntityParam(void* node);
void finalizeConstraintBallAndSocketParam(void* node);
void finalizeConstraintFixedParam(void* node);
void finalizeConstraintManualJointBallAndSocketParam(void* node);
void finalizeNode_80e14010(void* node);
void finalizeNode_80e14040(void* node);
void finalizeRopeExtensionParam(void* node);
void finalizeBlackboardParamMtx33f(void* node);
void finalizeNode_80e140d0(void* node);
void finalizeSceneParam(void* node);
void finalizeASInfoMaterialAnimationConfig(void* node);
void finalizeBeforehandLoadEventParam(void* node);
void finalizeBoneBindParam(void* node);
void finalizeSequenceRef(void* node);
void finalizeCharacterUpdatePlayerApplyVelocity(void* node);
void finalizeNode_80e348e0(void* node);
void finalizeNode_80e6f8e0(void* node);
void finalizeNode_80e6f910(void* node);
void finalizeNode_80e6f9c0(void* node);
void finalizeNode_80e6fae0(void* node);
void finalizeNode_80e7dd40(void* node);
void finalizeNode_80e7fa00(void* node);
void finalizeNode_80e86f80(void* node);
void finalizeExecuteSoundSetActorPlayingPos_80e908b0(void* node);
void finalizeNode_80e94d70(void* node);
void finalizeExeccuteSensorHitMessagePlayer_80e95cb0(void* node);
void finalizeExecuteActorForceSetMtx_ForPostCalc_80e95ce0(void* node);
void finalizeExecuteDeathXLinkEmitCounter_80e95d70(void* node);
void finalizeExecuteDungeonBossGohmaChangePartialToWholeBody_80e95da0(void* node);
void finalizeExecuteEnvironmentalAnimalLandMarkNormalBehavior_80e95dd0(void* node);
void finalizeExecuteInteractiveFloor_80e95f50(void* node);
void finalizeExecuteRidableRidePointMove(void* node);
void finalizeExecuteSoundSettingLayerInfoBase_80e96110(void* node);
void finalizeExecuteSpiderWebControl_80e96140(void* node);
void finalizeExecuteSpiderWebGroundBreakSequence_80e96170(void* node);
void finalizeExecuteSweepOutTemporarySetSweepOutDir_80e961a0(void* node);
void finalizeExecuteTimerIsPreGachaInput_80e961d0(void* node);
void finalizeExecuteWmChangePalette_80e96200(void* node);
void finalizeMoveToDefaultModule_80e96290(void* node);
void finalizeOneShotAIScheduleRailTraceSetForceCalcRate_80e962c0(void* node);
void finalizeOneShotAIScheduleRailTraceSetMoveToRatePosDist_80e962f0(void* node);
void finalizeOneShotClothFreeze_80e96320(void* node);
void finalizeOneShotClothUnfreeze_80e96350(void* node);
void finalizeOneShotNpcBlockerRegistDestinationPosition_80e96420(void* node);
void finalizeOneShotRequestStopBadConditionTimer_80e964b0(void* node);
void finalizeOneShotRidableChangeEnableAllSaddleRidde_80e964e0(void* node);
void finalizeOneShotSetInteractiveFloorLayerHitMask_80e96510(void* node);
void finalizeOneShotSetNonStructGameDataVector3_80e96540(void* node);
void finalizeQueryAIScheduleGetAnchorByActionType_80e96620(void* node);
void finalizeQueryASGetHoldEventGohmaPointLightType_80e966a0(void* node);
void finalizeQueryASGetHoldEventOverrideReaction_80e966d0(void* node);
void finalizeQueryActorGetRailNextPoint(void* node);
void finalizeQueryBSAIsReturnFromInterruptThisFrameWithActionAttr_80e96930(void* node);
void finalizeQueryBadConditionInfo_80e96960(void* node);
void finalizeQueryCurveGetMaxX_80e96990(void* node);
void finalizeQueryDoorRigidBodySensorIsContactHitTarget_80e969c0(void* node);
void finalizeQueryGeneralCounterGetCounterValue_80e96aa0(void* node);
void finalizeQueryGetEnemyExtendDeathDownTime_80e96b30(void* node);
void finalizeQueryGetIsF32BetweenMinAndMax_80e96b60(void* node);
void finalizeQueryGetTargetLife_80e96bf0(void* node);
void finalizeQueryIsBadConditionTargetActor_80e96c80(void* node);
void finalizeQueryLookIKControllerGetIsActive_80e96d70(void* node);
void finalizeQueryNpcHyliaRunningManChildFindNearRestPoint_80e96e50(void* node);
void finalizeQueryNpcKokiri006GetTrainingDestinationAnchor_80e96e80(void* node);
void finalizeQueryPerceptionFilterActorName(void* node);
void finalizeQueryPerceptionIsSetCustomSenseParameter_80e96ee0(void* node);
void finalizeQueryPlayerGetCurrentActionVerb_80e96fc0(void* node);
void finalizeQueryRagdollReactionIsCurrentReactionEnableVelocityDrive_80e970e0(void* node);
void finalizeQueryReDeadGetPreGachaInfo_80e97110(void* node);
void finalizeQueryRidableGetSaddleWorldMtx_80e971a0(void* node);
void finalizeSelectorGenericMultiBoolNotChangeElapsedTime(void* node);
void finalizeResShootLeafUndergrowthList(void* node);
void finalizeLeaveMoveFromTarget(void* node);
void finalizeAIScheduleThreatReaction_80e976d0(void* node);
void finalizeActionSeq_QuadrupedEscape_80e97700(void* node);
void finalizeActionSeq_RangeKeepMove(void* node);
void finalizeActionSeq_WanderDefault(void* node);
void finalizeActionVerbPickConditionSwiftAttack(void* node);
void finalizeConditionIsEnterFrameOfNewActionSeqContainer(void* node);
void finalizeConditionLastFrameBrainVerb(void* node);
void finalizeConditionReturnFromInterruptAction(void* node);
void finalizeConditionTargetAngleSubs(void* node);
void finalizeExceptionalPhysicsParam(void* node);
void finalizeGroundControlActorSoundPlaySetting(void* node);
void finalizeShopParam(void* node);
void finalizeSoundFootStepRayCastBoneParam(void* node);
void finalizeSoundFootStepRayCastParam(void* node);
void finalizeBossEventStartParam(void* node);
void finalizeDungeonBossCommonParam(void* node);
void finalizeShowItemReplaceEventParamElement(void* node);
void finalizeHidingHoleCover(void* node);
void finalizeWindmillItem(void* node);
void finalizeAttentionActor_80e97d80(void* node);
void finalizeForceDropPos_80e97db0(void* node);
void finalizeDekuStickDropParam_80e97de0(void* node);
void finalizeGohmaEggParam(void* node);
void finalizePeahatLarvaParam(void* node);
void finalizePeahatParam(void* node);
void finalizeRedeadParam(void* node);
void finalizeRestraintParam(void* node);
void finalizeScrubDekuManagerParam(void* node);
void finalizeStalchildParam(void* node);
void finalizeShowItemReplaceEventParam(void* node);
void finalizeMarathoner_80e97f90(void* node);
void finalizeCandleStickTimeExtinguish_80e97fc0(void* node);
void finalizeGossipStone_80e97ff0(void* node);
void finalizeGossipStoneReceiveDamageEvent(void* node);
void finalizeSmallFarm_80e98050(void* node);
void finalizeSwitchHitParam(void* node);
void finalizeNode_80e980b0(void* node);
void finalizeTreasureBoxParam_80e981a0(void* node);
void finalizeLocationalLightMgrInitializeParam(void* node);
void finalizeLocationalLightSpotSetting(void* node);
void finalizeHoldHasStockItem_80e98230(void* node);
void finalizeHoldWmGetDateTime_80e98260(void* node);
void finalizeHoldWmSetGlobalWind_80e98330(void* node);
void finalizeHoldWmSetIndoorFixedEnvPalette_80e983b0(void* node);
void finalizeHoldWmSetWeather_80e983e0(void* node);
void finalizeHoldWmSetWeatherDefault_80e98410(void* node);
void finalizeOperateIsInTimeRange_80e98440(void* node);
void finalizeTriggerGeneralCreateRandomF32_80e984c0(void* node);
void finalizeAreaBgmOverrideParam_80e98650(void* node);
void finalizeConstraintManualJointSliderParam(void* node);
void finalizeAllowStartScriptList_80e98b70(void* node);
void finalizeNode_80eaf8b0(void* node);
void finalizeNode_80eaf8e0(void* node);
void finalizeCameraIndoor_80eb0f40(void* node);
void finalizeCameraDoorOpenMove(void* node);
void finalizeNode_80f5a410(void* node);
void finalizeNode_80f66cf0(void* node);
void finalizeDisplayOnlyShakeModule_80f74500(void* node);
void finalizeExecuteActorForceSetMtx_80f74530(void* node);
void finalizeExecuteAutoPlacementMgrResetManualForbidAutoPlacementArea_80f74560(void* node);
void finalizeExecuteAutoPlacementMgrSetManualForbidAutoPlacementArea_80f74590(void* node);
void finalizeExecuteBSATransitionDesiredReasonBrainWaitingForActionSeqNotBusy_80f745c0(void* node);
void finalizeExecuteChangeLocalDepthShadorForceDir_80f745f0(void* node);
void finalizeExecuteDungeonBossCommonSetNaviExtensionMessageId_80f74620(void* node);
void finalizeExecuteDungeonBossGohmaClimbProc_80f74650(void* node);
void finalizeExecuteDungeonBossGohmaSelfSyncPartialAnimFrame_80f74680(void* node);
void finalizeExecuteHidingHoleCoverWindSpinning_80f74760(void* node);
void finalizeExecuteNpcMusicianControlClothWarp_80f74790(void* node);
void finalizeExecuteOverwriteEnvParam_80f747c0(void* node);
void finalizeExecutePauseCounter_80f747f0(void* node);
void finalizeExecuteRollingRockSensorHitSetupAttack_80f748e0(void* node);
void finalizeExecuteSoundPlayAndRegiterBgmAnimationSyncInfo(void* node);
void finalizeExecuteSoundPlaySoundSyncToBgm(void* node);
void finalizeExecuteSoundSettingLayer_80f74970(void* node);
void finalizeExecuteSwitchHitRigLightControl_80f749a0(void* node);
void finalizeExecuteTerrainCalcCenter_80f749d0(void* node);
void finalizeExecuteTerrainCalcCenterAtCurrent_80f74a00(void* node);
void finalizeExecuteTerrainWaitForLoading_80f74a30(void* node);
void finalizeExecuteWmMoon_80f74a60(void* node);
void finalizeExecuteWmSun_80f74a90(void* node);
void finalizeOneShotAIScheduleRailTraceSetIsCalcXZDistance_80f74ac0(void* node);
void finalizeOneShotASRestartAutoPlayAnm_80f74af0(void* node);
void finalizeOneShotActorPositionCalculatorSetCursorNoticeIconBasePosOffsetLocalOverWrite_80f74b20(void* node);
void finalizeOneShotDeathBossOnProcedures_80f74b50(void* node);
void finalizeOneShotDugeonMapASSetting_80f74b80(void* node);
void finalizeOneShotDungeonBossGohmaRegisterWayPoints_80f74bb0(void* node);
void finalizeOneShotInsideTheDekuFallingFloorSendFallMessage_80f74be0(void* node);
void finalizeOneShotNpcHyliaRunningManChildInitRailTraceData_80f74c10(void* node);
void finalizeOneShotPhysicsChangeLayerSensor_80f74c40(void* node);
void finalizeOneShotPhysicsSetSystemGroupIDAllByActor_80f74c70(void* node);
void finalizeOneShotRegisteredEnemyDictionary_80f74ca0(void* node);
void finalizeOneShotRunningManRunEffectSoundMessageSend_80f74cd0(void* node);
void finalizeQueryAABBInScreen_80f74d00(void* node);
void finalizeQueryASGetTriggerEventParameterChange_80f74de0(void* node);
void finalizeQueryActorGetModelAABB_80f74e10(void* node);
void finalizeQueryApcGetLookAtPosFromActorLink_80f74e40(void* node);
void finalizeQueryBSAActionVerbToString_80f74e70(void* node);
void finalizeQueryBSAGetCurrentFormChangeKey_80f74ea0(void* node);
void finalizeQueryBossCommonGetChanceTimeParam_80f74ed0(void* node);
void finalizeQueryBossCommonGetEventStartParam_80f74f00(void* node);
void finalizeQueryDamageCalculatorIsOnDamageTypeAny_80f74f30(void* node);
void finalizeQueryDungeonBossGohmaCalcWayPoint_80f74f60(void* node);
void finalizeQueryDungeonBossGohmaIsClimbWallCylinder_80f74f90(void* node);
void finalizeQueryGenericIsReceiveInObserverAreaMessage_80f74fc0(void* node);
void finalizeQueryGetBgmAnimationSyncInfo_80f75050(void* node);
void finalizeQueryGetCurrentForm_80f75080(void* node);
void finalizeQueryGetCurrentWorldMgrParam_80f750b0(void* node);
void finalizeQueryGetInterestEmitTypeFromInterestReceiveParam_80f75140(void* node);
void finalizeQueryGetLifeIsDamagedFromSongOfTheStorm_80f75170(void* node);
void finalizeQueryGetPlayerInfoFromNpcMgr_80f751a0(void* node);
void finalizeQueryGetRenderCameraPos_80f75230(void* node);
void finalizeQueryGetSunDir_80f75260(void* node);
void finalizeQueryHasValidRail_80f75290(void* node);
void finalizeQueryInsideTheDekuFallingFloorReceiveFallMessage_80f75320(void* node);
void finalizeQueryIsFeverMaskChallengeStep_80f75470(void* node);
void finalizeQueryIsNeedControllerRumbleForRollingRock_80f754a0(void* node);
void finalizeQueryNpcKokiri006GetIsThreatEndAnim_80f755f0(void* node);
void finalizeQueryNpcKokiri006TrainingMenuBalloonMessageParamGetInfo_80f75620(void* node);
void finalizeQueryPerceptionGetInterestForFeverMask_80f75650(void* node);
void finalizeQueryRunningManRunEffectSoundMessageReceiver_80f75680(void* node);
void finalizeQueryS32InRange_80f756b0(void* node);
void finalizeQueryTargetGetTargetAffiliation_80f757a0(void* node);
void finalizeQueryTargetIsGuarding_80f75830(void* node);
void finalizeQueryUserPerceptionIsFacingToActor_80f75860(void* node);
void finalizeQueryXLinkIsValid_80f75890(void* node);
void finalizeResForestList(void* node);
void finalizeResMossList(void* node);
void finalizeResStoneList(void* node);
void finalizeResTurfList(void* node);
void finalizeAnimalFollowOffset_80f75a40(void* node);
void finalizeActorHoldModelBindElement(void* node);
void finalizeHorseGameParam(void* node);
void finalizeQuadrupedGameParam(void* node);
void finalizeActionSeq_SimpleWithResult(void* node);
void finalizeConditionAIScheduleCheckTimer(void* node);
void finalizeConditionAIScheduleFlag(void* node);
void finalizeFoliageParam(void* node);
void finalizeQuadrupedParam(void* node);
void finalizeSoundFlapParam(void* node);
void finalizeSoundFlapWingSetParam(void* node);
void finalizeDungeonBossCommonChanceTimeParam(void* node);
void finalizeFairyEventWait(void* node);
void finalizeWorldParamEnvTimePalette(void* node);
void finalizeAdjacentRoomsInfo(void* node);
void finalizeWindmill(void* node);
void finalizeKokkoParam(void* node);
void finalizePreyGameParam(void* node);
void finalizeRiddenQuadrupedGameParam(void* node);
}

namespace game::cls {

void SeqQueryIsPlayingAnim_80e138e0::destroy() {
    finalizeSeqQueryIsPlayingAnim_80e138e0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsPlayingTransitionOrInAfterAnim_80e13910::destroy() {
    finalizeSeqQueryIsPlayingTransitionOrInAfterAnim_80e13910(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsPouchTargetEquipmentUserCreationFinishedAll_80e13940::destroy() {
    finalizeSeqQueryIsPouchTargetEquipmentUserCreationFinishedAll_80e13940(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsRequestLoseRunningRaceAfterBancChanged_80e13970::destroy() {
    finalizeSeqQueryIsRequestLoseRunningRaceAfterBancChanged_80e13970(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsRequestVanishExchangeItemAfterBancChanged_80e139a0::destroy() {
    finalizeSeqQueryIsRequestVanishExchangeItemAfterBancChanged_80e139a0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryIsTimerUnvisibleInDreamWorld_80e139d0::destroy() {
    finalizeSeqQueryIsTimerUnvisibleInDreamWorld_80e139d0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryMathLessS32_80e13a00::destroy() {
    finalizeSeqQueryMathLessS32_80e13a00(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryMessageDialogIsOcarina_80e13a30::destroy() {
    finalizeSeqQueryMessageDialogIsOcarina_80e13a30(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryMessageDialogIsSage_80e13a60::destroy() {
    finalizeSeqQueryMessageDialogIsSage_80e13a60(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryNumDisplayMiniGameVisibleByMenu_80e13a90::destroy() {
    finalizeSeqQueryNumDisplayMiniGameVisibleByMenu_80e13a90(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryNumDisplayVisibleByMenu_80e13ac0::destroy() {
    finalizeSeqQueryNumDisplayVisibleByMenu_80e13ac0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryPlayerSearchSafetyPlace_80e13af0::destroy() {
    finalizeSeqQueryPlayerSearchSafetyPlace_80e13af0(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQuerySetUnvisibleTimerScreenOnEvent_80e13b20::destroy() {
    finalizeSeqQuerySetUnvisibleTimerScreenOnEvent_80e13b20(this);
    ::operator delete(this, sizeof(*this));
}

void SeqQueryStartPosByName_80e13b50::destroy() {
    finalizeSeqQueryStartPosByName_80e13b50(this);
    ::operator delete(this, sizeof(*this));
}

void SetQueryIsMiniMap_80e13b80::destroy() {
    finalizeSetQueryIsMiniMap_80e13b80(this);
    ::operator delete(this, sizeof(*this));
}

void SeqSelectorTimerVisible_80e13bb0::destroy() {
    finalizeSeqSelectorTimerVisible_80e13bb0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80e13be0::destroy() {
    finalizeNode_80e13be0(this);
    ::operator delete(this, sizeof(*this));
}

void AmiiboSetting::destroy() {
    finalizeAmiiboSetting(this);
    ::operator delete(this, sizeof(*this));
}

void CtrlGuideSetTable::destroy() {
    finalizeCtrlGuideSetTable(this);
    ::operator delete(this, sizeof(*this));
}

void MapCaptureInfo::destroy() {
    finalizeMapCaptureInfo(this);
    ::operator delete(this, sizeof(*this));
}

void MapMenuInfo::destroy() {
    finalizeMapMenuInfo(this);
    ::operator delete(this, sizeof(*this));
}

void GameBancParam::destroy() {
    finalizeGameBancParam(this);
    ::operator delete(this, sizeof(*this));
}

void BoneAxisAlignmentModifierParams::destroy() {
    finalizeBoneAxisAlignmentModifierParams(this);
    ::operator delete(this, sizeof(*this));
}

void BoneAxisTranslationModifierParams::destroy() {
    finalizeBoneAxisTranslationModifierParams(this);
    ::operator delete(this, sizeof(*this));
}

void BoneInputPoseKeepModifierParams::destroy() {
    finalizeBoneInputPoseKeepModifierParams(this);
    ::operator delete(this, sizeof(*this));
}

void ClothAdvancedOption::destroy() {
    finalizeClothAdvancedOption(this);
    ::operator delete(this, sizeof(*this));
}

void CharacterUpdateCastMoveParam::destroy() {
    finalizeCharacterUpdateCastMoveParam(this);
    ::operator delete(this, sizeof(*this));
}

void CharacterUpdateGroundAdsorberParam::destroy() {
    finalizeCharacterUpdateGroundAdsorberParam(this);
    ::operator delete(this, sizeof(*this));
}

void AggregationModeSettingUnitEntityParam::destroy() {
    finalizeAggregationModeSettingUnitEntityParam(this);
    ::operator delete(this, sizeof(*this));
}

void CollectionModeSettingUnitEntityParam::destroy() {
    finalizeCollectionModeSettingUnitEntityParam(this);
    ::operator delete(this, sizeof(*this));
}

void ConstraintBallAndSocketParam::destroy() {
    finalizeConstraintBallAndSocketParam(this);
    ::operator delete(this, sizeof(*this));
}

void ConstraintFixedParam::destroy() {
    finalizeConstraintFixedParam(this);
    ::operator delete(this, sizeof(*this));
}

void ConstraintManualJointBallAndSocketParam::destroy() {
    finalizeConstraintManualJointBallAndSocketParam(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80e14010::destroy() {
    finalizeNode_80e14010(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80e14040::destroy() {
    finalizeNode_80e14040(this);
    ::operator delete(this, sizeof(*this));
}

void RopeExtensionParam::destroy() {
    finalizeRopeExtensionParam(this);
    ::operator delete(this, sizeof(*this));
}

void BlackboardParamMtx33f::destroy() {
    finalizeBlackboardParamMtx33f(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80e140d0::destroy() {
    finalizeNode_80e140d0(this);
    ::operator delete(this, sizeof(*this));
}

void SceneParam::destroy() {
    finalizeSceneParam(this);
    ::operator delete(this, sizeof(*this));
}

void ASInfoMaterialAnimationConfig::destroy() {
    finalizeASInfoMaterialAnimationConfig(this);
    ::operator delete(this, sizeof(*this));
}

void BeforehandLoadEventParam::destroy() {
    finalizeBeforehandLoadEventParam(this);
    ::operator delete(this, sizeof(*this));
}

void BoneBindParam::destroy() {
    finalizeBoneBindParam(this);
    ::operator delete(this, sizeof(*this));
}

void SequenceRef::destroy() {
    finalizeSequenceRef(this);
    ::operator delete(this, sizeof(*this));
}

void CharacterUpdatePlayerApplyVelocity::destroy() {
    finalizeCharacterUpdatePlayerApplyVelocity(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80e348e0::destroy() {
    finalizeNode_80e348e0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80e6f8e0::destroy() {
    finalizeNode_80e6f8e0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80e6f910::destroy() {
    finalizeNode_80e6f910(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80e6f9c0::destroy() {
    finalizeNode_80e6f9c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80e6fae0::destroy() {
    finalizeNode_80e6fae0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80e7dd40::destroy() {
    finalizeNode_80e7dd40(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80e7fa00::destroy() {
    finalizeNode_80e7fa00(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80e86f80::destroy() {
    finalizeNode_80e86f80(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteSoundSetActorPlayingPos_80e908b0::destroy() {
    finalizeExecuteSoundSetActorPlayingPos_80e908b0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80e94d70::destroy() {
    finalizeNode_80e94d70(this);
    ::operator delete(this, sizeof(*this));
}

void ExeccuteSensorHitMessagePlayer_80e95cb0::destroy() {
    finalizeExeccuteSensorHitMessagePlayer_80e95cb0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteActorForceSetMtx_ForPostCalc_80e95ce0::destroy() {
    finalizeExecuteActorForceSetMtx_ForPostCalc_80e95ce0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteDeathXLinkEmitCounter_80e95d70::destroy() {
    finalizeExecuteDeathXLinkEmitCounter_80e95d70(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteDungeonBossGohmaChangePartialToWholeBody_80e95da0::destroy() {
    finalizeExecuteDungeonBossGohmaChangePartialToWholeBody_80e95da0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEnvironmentalAnimalLandMarkNormalBehavior_80e95dd0::destroy() {
    finalizeExecuteEnvironmentalAnimalLandMarkNormalBehavior_80e95dd0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteInteractiveFloor_80e95f50::destroy() {
    finalizeExecuteInteractiveFloor_80e95f50(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteRidableRidePointMove::destroy() {
    finalizeExecuteRidableRidePointMove(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteSoundSettingLayerInfoBase_80e96110::destroy() {
    finalizeExecuteSoundSettingLayerInfoBase_80e96110(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteSpiderWebControl_80e96140::destroy() {
    finalizeExecuteSpiderWebControl_80e96140(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteSpiderWebGroundBreakSequence_80e96170::destroy() {
    finalizeExecuteSpiderWebGroundBreakSequence_80e96170(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteSweepOutTemporarySetSweepOutDir_80e961a0::destroy() {
    finalizeExecuteSweepOutTemporarySetSweepOutDir_80e961a0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteTimerIsPreGachaInput_80e961d0::destroy() {
    finalizeExecuteTimerIsPreGachaInput_80e961d0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteWmChangePalette_80e96200::destroy() {
    finalizeExecuteWmChangePalette_80e96200(this);
    ::operator delete(this, sizeof(*this));
}

void MoveToDefaultModule_80e96290::destroy() {
    finalizeMoveToDefaultModule_80e96290(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotAIScheduleRailTraceSetForceCalcRate_80e962c0::destroy() {
    finalizeOneShotAIScheduleRailTraceSetForceCalcRate_80e962c0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotAIScheduleRailTraceSetMoveToRatePosDist_80e962f0::destroy() {
    finalizeOneShotAIScheduleRailTraceSetMoveToRatePosDist_80e962f0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotClothFreeze_80e96320::destroy() {
    finalizeOneShotClothFreeze_80e96320(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotClothUnfreeze_80e96350::destroy() {
    finalizeOneShotClothUnfreeze_80e96350(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotNpcBlockerRegistDestinationPosition_80e96420::destroy() {
    finalizeOneShotNpcBlockerRegistDestinationPosition_80e96420(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestStopBadConditionTimer_80e964b0::destroy() {
    finalizeOneShotRequestStopBadConditionTimer_80e964b0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRidableChangeEnableAllSaddleRidde_80e964e0::destroy() {
    finalizeOneShotRidableChangeEnableAllSaddleRidde_80e964e0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetInteractiveFloorLayerHitMask_80e96510::destroy() {
    finalizeOneShotSetInteractiveFloorLayerHitMask_80e96510(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetNonStructGameDataVector3_80e96540::destroy() {
    finalizeOneShotSetNonStructGameDataVector3_80e96540(this);
    ::operator delete(this, sizeof(*this));
}

void QueryAIScheduleGetAnchorByActionType_80e96620::destroy() {
    finalizeQueryAIScheduleGetAnchorByActionType_80e96620(this);
    ::operator delete(this, sizeof(*this));
}

void QueryASGetHoldEventGohmaPointLightType_80e966a0::destroy() {
    finalizeQueryASGetHoldEventGohmaPointLightType_80e966a0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryASGetHoldEventOverrideReaction_80e966d0::destroy() {
    finalizeQueryASGetHoldEventOverrideReaction_80e966d0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryActorGetRailNextPoint::destroy() {
    finalizeQueryActorGetRailNextPoint(this);
    ::operator delete(this, sizeof(*this));
}

void QueryBSAIsReturnFromInterruptThisFrameWithActionAttr_80e96930::destroy() {
    finalizeQueryBSAIsReturnFromInterruptThisFrameWithActionAttr_80e96930(this);
    ::operator delete(this, sizeof(*this));
}

void QueryBadConditionInfo_80e96960::destroy() {
    finalizeQueryBadConditionInfo_80e96960(this);
    ::operator delete(this, sizeof(*this));
}

void QueryCurveGetMaxX_80e96990::destroy() {
    finalizeQueryCurveGetMaxX_80e96990(this);
    ::operator delete(this, sizeof(*this));
}

void QueryDoorRigidBodySensorIsContactHitTarget_80e969c0::destroy() {
    finalizeQueryDoorRigidBodySensorIsContactHitTarget_80e969c0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGeneralCounterGetCounterValue_80e96aa0::destroy() {
    finalizeQueryGeneralCounterGetCounterValue_80e96aa0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetEnemyExtendDeathDownTime_80e96b30::destroy() {
    finalizeQueryGetEnemyExtendDeathDownTime_80e96b30(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetIsF32BetweenMinAndMax_80e96b60::destroy() {
    finalizeQueryGetIsF32BetweenMinAndMax_80e96b60(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetTargetLife_80e96bf0::destroy() {
    finalizeQueryGetTargetLife_80e96bf0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryIsBadConditionTargetActor_80e96c80::destroy() {
    finalizeQueryIsBadConditionTargetActor_80e96c80(this);
    ::operator delete(this, sizeof(*this));
}

void QueryLookIKControllerGetIsActive_80e96d70::destroy() {
    finalizeQueryLookIKControllerGetIsActive_80e96d70(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNpcHyliaRunningManChildFindNearRestPoint_80e96e50::destroy() {
    finalizeQueryNpcHyliaRunningManChildFindNearRestPoint_80e96e50(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNpcKokiri006GetTrainingDestinationAnchor_80e96e80::destroy() {
    finalizeQueryNpcKokiri006GetTrainingDestinationAnchor_80e96e80(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPerceptionFilterActorName::destroy() {
    finalizeQueryPerceptionFilterActorName(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPerceptionIsSetCustomSenseParameter_80e96ee0::destroy() {
    finalizeQueryPerceptionIsSetCustomSenseParameter_80e96ee0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPlayerGetCurrentActionVerb_80e96fc0::destroy() {
    finalizeQueryPlayerGetCurrentActionVerb_80e96fc0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryRagdollReactionIsCurrentReactionEnableVelocityDrive_80e970e0::destroy() {
    finalizeQueryRagdollReactionIsCurrentReactionEnableVelocityDrive_80e970e0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryReDeadGetPreGachaInfo_80e97110::destroy() {
    finalizeQueryReDeadGetPreGachaInfo_80e97110(this);
    ::operator delete(this, sizeof(*this));
}

void QueryRidableGetSaddleWorldMtx_80e971a0::destroy() {
    finalizeQueryRidableGetSaddleWorldMtx_80e971a0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorGenericMultiBoolNotChangeElapsedTime::destroy() {
    finalizeSelectorGenericMultiBoolNotChangeElapsedTime(this);
    ::operator delete(this, sizeof(*this));
}

void ResShootLeafUndergrowthList::destroy() {
    finalizeResShootLeafUndergrowthList(this);
    ::operator delete(this, sizeof(*this));
}

void LeaveMoveFromTarget::destroy() {
    finalizeLeaveMoveFromTarget(this);
    ::operator delete(this, sizeof(*this));
}

void AIScheduleThreatReaction_80e976d0::destroy() {
    finalizeAIScheduleThreatReaction_80e976d0(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_QuadrupedEscape_80e97700::destroy() {
    finalizeActionSeq_QuadrupedEscape_80e97700(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_RangeKeepMove::destroy() {
    finalizeActionSeq_RangeKeepMove(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_WanderDefault::destroy() {
    finalizeActionSeq_WanderDefault(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionSwiftAttack::destroy() {
    finalizeActionVerbPickConditionSwiftAttack(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionIsEnterFrameOfNewActionSeqContainer::destroy() {
    finalizeConditionIsEnterFrameOfNewActionSeqContainer(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionLastFrameBrainVerb::destroy() {
    finalizeConditionLastFrameBrainVerb(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionReturnFromInterruptAction::destroy() {
    finalizeConditionReturnFromInterruptAction(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionTargetAngleSubs::destroy() {
    finalizeConditionTargetAngleSubs(this);
    ::operator delete(this, sizeof(*this));
}

void ExceptionalPhysicsParam::destroy() {
    finalizeExceptionalPhysicsParam(this);
    ::operator delete(this, sizeof(*this));
}

void GroundControlActorSoundPlaySetting::destroy() {
    finalizeGroundControlActorSoundPlaySetting(this);
    ::operator delete(this, sizeof(*this));
}

void ShopParam::destroy() {
    finalizeShopParam(this);
    ::operator delete(this, sizeof(*this));
}

void SoundFootStepRayCastBoneParam::destroy() {
    finalizeSoundFootStepRayCastBoneParam(this);
    ::operator delete(this, sizeof(*this));
}

void SoundFootStepRayCastParam::destroy() {
    finalizeSoundFootStepRayCastParam(this);
    ::operator delete(this, sizeof(*this));
}

void BossEventStartParam::destroy() {
    finalizeBossEventStartParam(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonBossCommonParam::destroy() {
    finalizeDungeonBossCommonParam(this);
    ::operator delete(this, sizeof(*this));
}

void ShowItemReplaceEventParamElement::destroy() {
    finalizeShowItemReplaceEventParamElement(this);
    ::operator delete(this, sizeof(*this));
}

void HidingHoleCover::destroy() {
    finalizeHidingHoleCover(this);
    ::operator delete(this, sizeof(*this));
}

void WindmillItem::destroy() {
    finalizeWindmillItem(this);
    ::operator delete(this, sizeof(*this));
}

void AttentionActor_80e97d80::destroy() {
    finalizeAttentionActor_80e97d80(this);
    ::operator delete(this, sizeof(*this));
}

void ForceDropPos_80e97db0::destroy() {
    finalizeForceDropPos_80e97db0(this);
    ::operator delete(this, sizeof(*this));
}

void DekuStickDropParam_80e97de0::destroy() {
    finalizeDekuStickDropParam_80e97de0(this);
    ::operator delete(this, sizeof(*this));
}

void GohmaEggParam::destroy() {
    finalizeGohmaEggParam(this);
    ::operator delete(this, sizeof(*this));
}

void PeahatLarvaParam::destroy() {
    finalizePeahatLarvaParam(this);
    ::operator delete(this, sizeof(*this));
}

void PeahatParam::destroy() {
    finalizePeahatParam(this);
    ::operator delete(this, sizeof(*this));
}

void RedeadParam::destroy() {
    finalizeRedeadParam(this);
    ::operator delete(this, sizeof(*this));
}

void RestraintParam::destroy() {
    finalizeRestraintParam(this);
    ::operator delete(this, sizeof(*this));
}

void ScrubDekuManagerParam::destroy() {
    finalizeScrubDekuManagerParam(this);
    ::operator delete(this, sizeof(*this));
}

void StalchildParam::destroy() {
    finalizeStalchildParam(this);
    ::operator delete(this, sizeof(*this));
}

void ShowItemReplaceEventParam::destroy() {
    finalizeShowItemReplaceEventParam(this);
    ::operator delete(this, sizeof(*this));
}

void Marathoner_80e97f90::destroy() {
    finalizeMarathoner_80e97f90(this);
    ::operator delete(this, sizeof(*this));
}

void CandleStickTimeExtinguish_80e97fc0::destroy() {
    finalizeCandleStickTimeExtinguish_80e97fc0(this);
    ::operator delete(this, sizeof(*this));
}

void GossipStone_80e97ff0::destroy() {
    finalizeGossipStone_80e97ff0(this);
    ::operator delete(this, sizeof(*this));
}

void GossipStoneReceiveDamageEvent::destroy() {
    finalizeGossipStoneReceiveDamageEvent(this);
    ::operator delete(this, sizeof(*this));
}

void SmallFarm_80e98050::destroy() {
    finalizeSmallFarm_80e98050(this);
    ::operator delete(this, sizeof(*this));
}

void SwitchHitParam::destroy() {
    finalizeSwitchHitParam(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80e980b0::destroy() {
    finalizeNode_80e980b0(this);
    ::operator delete(this, sizeof(*this));
}

void TreasureBoxParam_80e981a0::destroy() {
    finalizeTreasureBoxParam_80e981a0(this);
    ::operator delete(this, sizeof(*this));
}

void LocationalLightMgrInitializeParam::destroy() {
    finalizeLocationalLightMgrInitializeParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocationalLightSpotSetting::destroy() {
    finalizeLocationalLightSpotSetting(this);
    ::operator delete(this, sizeof(*this));
}

void HoldHasStockItem_80e98230::destroy() {
    finalizeHoldHasStockItem_80e98230(this);
    ::operator delete(this, sizeof(*this));
}

void HoldWmGetDateTime_80e98260::destroy() {
    finalizeHoldWmGetDateTime_80e98260(this);
    ::operator delete(this, sizeof(*this));
}

void HoldWmSetGlobalWind_80e98330::destroy() {
    finalizeHoldWmSetGlobalWind_80e98330(this);
    ::operator delete(this, sizeof(*this));
}

void HoldWmSetIndoorFixedEnvPalette_80e983b0::destroy() {
    finalizeHoldWmSetIndoorFixedEnvPalette_80e983b0(this);
    ::operator delete(this, sizeof(*this));
}

void HoldWmSetWeather_80e983e0::destroy() {
    finalizeHoldWmSetWeather_80e983e0(this);
    ::operator delete(this, sizeof(*this));
}

void HoldWmSetWeatherDefault_80e98410::destroy() {
    finalizeHoldWmSetWeatherDefault_80e98410(this);
    ::operator delete(this, sizeof(*this));
}

void OperateIsInTimeRange_80e98440::destroy() {
    finalizeOperateIsInTimeRange_80e98440(this);
    ::operator delete(this, sizeof(*this));
}

void TriggerGeneralCreateRandomF32_80e984c0::destroy() {
    finalizeTriggerGeneralCreateRandomF32_80e984c0(this);
    ::operator delete(this, sizeof(*this));
}

void AreaBgmOverrideParam_80e98650::destroy() {
    finalizeAreaBgmOverrideParam_80e98650(this);
    ::operator delete(this, sizeof(*this));
}

void ConstraintManualJointSliderParam::destroy() {
    finalizeConstraintManualJointSliderParam(this);
    ::operator delete(this, sizeof(*this));
}

void AllowStartScriptList_80e98b70::destroy() {
    finalizeAllowStartScriptList_80e98b70(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80eaf8b0::destroy() {
    finalizeNode_80eaf8b0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80eaf8e0::destroy() {
    finalizeNode_80eaf8e0(this);
    ::operator delete(this, sizeof(*this));
}

void CameraIndoor_80eb0f40::destroy() {
    finalizeCameraIndoor_80eb0f40(this);
    ::operator delete(this, sizeof(*this));
}

void CameraDoorOpenMove::destroy() {
    finalizeCameraDoorOpenMove(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80f5a410::destroy() {
    finalizeNode_80f5a410(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80f66cf0::destroy() {
    finalizeNode_80f66cf0(this);
    ::operator delete(this, sizeof(*this));
}

void DisplayOnlyShakeModule_80f74500::destroy() {
    finalizeDisplayOnlyShakeModule_80f74500(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteActorForceSetMtx_80f74530::destroy() {
    finalizeExecuteActorForceSetMtx_80f74530(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteAutoPlacementMgrResetManualForbidAutoPlacementArea_80f74560::destroy() {
    finalizeExecuteAutoPlacementMgrResetManualForbidAutoPlacementArea_80f74560(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteAutoPlacementMgrSetManualForbidAutoPlacementArea_80f74590::destroy() {
    finalizeExecuteAutoPlacementMgrSetManualForbidAutoPlacementArea_80f74590(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteBSATransitionDesiredReasonBrainWaitingForActionSeqNotBusy_80f745c0::destroy() {
    finalizeExecuteBSATransitionDesiredReasonBrainWaitingForActionSeqNotBusy_80f745c0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteChangeLocalDepthShadorForceDir_80f745f0::destroy() {
    finalizeExecuteChangeLocalDepthShadorForceDir_80f745f0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteDungeonBossCommonSetNaviExtensionMessageId_80f74620::destroy() {
    finalizeExecuteDungeonBossCommonSetNaviExtensionMessageId_80f74620(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteDungeonBossGohmaClimbProc_80f74650::destroy() {
    finalizeExecuteDungeonBossGohmaClimbProc_80f74650(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteDungeonBossGohmaSelfSyncPartialAnimFrame_80f74680::destroy() {
    finalizeExecuteDungeonBossGohmaSelfSyncPartialAnimFrame_80f74680(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteHidingHoleCoverWindSpinning_80f74760::destroy() {
    finalizeExecuteHidingHoleCoverWindSpinning_80f74760(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteNpcMusicianControlClothWarp_80f74790::destroy() {
    finalizeExecuteNpcMusicianControlClothWarp_80f74790(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteOverwriteEnvParam_80f747c0::destroy() {
    finalizeExecuteOverwriteEnvParam_80f747c0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePauseCounter_80f747f0::destroy() {
    finalizeExecutePauseCounter_80f747f0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteRollingRockSensorHitSetupAttack_80f748e0::destroy() {
    finalizeExecuteRollingRockSensorHitSetupAttack_80f748e0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteSoundPlayAndRegiterBgmAnimationSyncInfo::destroy() {
    finalizeExecuteSoundPlayAndRegiterBgmAnimationSyncInfo(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteSoundPlaySoundSyncToBgm::destroy() {
    finalizeExecuteSoundPlaySoundSyncToBgm(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteSoundSettingLayer_80f74970::destroy() {
    finalizeExecuteSoundSettingLayer_80f74970(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteSwitchHitRigLightControl_80f749a0::destroy() {
    finalizeExecuteSwitchHitRigLightControl_80f749a0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteTerrainCalcCenter_80f749d0::destroy() {
    finalizeExecuteTerrainCalcCenter_80f749d0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteTerrainCalcCenterAtCurrent_80f74a00::destroy() {
    finalizeExecuteTerrainCalcCenterAtCurrent_80f74a00(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteTerrainWaitForLoading_80f74a30::destroy() {
    finalizeExecuteTerrainWaitForLoading_80f74a30(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteWmMoon_80f74a60::destroy() {
    finalizeExecuteWmMoon_80f74a60(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteWmSun_80f74a90::destroy() {
    finalizeExecuteWmSun_80f74a90(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotAIScheduleRailTraceSetIsCalcXZDistance_80f74ac0::destroy() {
    finalizeOneShotAIScheduleRailTraceSetIsCalcXZDistance_80f74ac0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotASRestartAutoPlayAnm_80f74af0::destroy() {
    finalizeOneShotASRestartAutoPlayAnm_80f74af0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotActorPositionCalculatorSetCursorNoticeIconBasePosOffsetLocalOverWrite_80f74b20::destroy() {
    finalizeOneShotActorPositionCalculatorSetCursorNoticeIconBasePosOffsetLocalOverWrite_80f74b20(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotDeathBossOnProcedures_80f74b50::destroy() {
    finalizeOneShotDeathBossOnProcedures_80f74b50(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotDugeonMapASSetting_80f74b80::destroy() {
    finalizeOneShotDugeonMapASSetting_80f74b80(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotDungeonBossGohmaRegisterWayPoints_80f74bb0::destroy() {
    finalizeOneShotDungeonBossGohmaRegisterWayPoints_80f74bb0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotInsideTheDekuFallingFloorSendFallMessage_80f74be0::destroy() {
    finalizeOneShotInsideTheDekuFallingFloorSendFallMessage_80f74be0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotNpcHyliaRunningManChildInitRailTraceData_80f74c10::destroy() {
    finalizeOneShotNpcHyliaRunningManChildInitRailTraceData_80f74c10(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsChangeLayerSensor_80f74c40::destroy() {
    finalizeOneShotPhysicsChangeLayerSensor_80f74c40(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsSetSystemGroupIDAllByActor_80f74c70::destroy() {
    finalizeOneShotPhysicsSetSystemGroupIDAllByActor_80f74c70(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRegisteredEnemyDictionary_80f74ca0::destroy() {
    finalizeOneShotRegisteredEnemyDictionary_80f74ca0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRunningManRunEffectSoundMessageSend_80f74cd0::destroy() {
    finalizeOneShotRunningManRunEffectSoundMessageSend_80f74cd0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryAABBInScreen_80f74d00::destroy() {
    finalizeQueryAABBInScreen_80f74d00(this);
    ::operator delete(this, sizeof(*this));
}

void QueryASGetTriggerEventParameterChange_80f74de0::destroy() {
    finalizeQueryASGetTriggerEventParameterChange_80f74de0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryActorGetModelAABB_80f74e10::destroy() {
    finalizeQueryActorGetModelAABB_80f74e10(this);
    ::operator delete(this, sizeof(*this));
}

void QueryApcGetLookAtPosFromActorLink_80f74e40::destroy() {
    finalizeQueryApcGetLookAtPosFromActorLink_80f74e40(this);
    ::operator delete(this, sizeof(*this));
}

void QueryBSAActionVerbToString_80f74e70::destroy() {
    finalizeQueryBSAActionVerbToString_80f74e70(this);
    ::operator delete(this, sizeof(*this));
}

void QueryBSAGetCurrentFormChangeKey_80f74ea0::destroy() {
    finalizeQueryBSAGetCurrentFormChangeKey_80f74ea0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryBossCommonGetChanceTimeParam_80f74ed0::destroy() {
    finalizeQueryBossCommonGetChanceTimeParam_80f74ed0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryBossCommonGetEventStartParam_80f74f00::destroy() {
    finalizeQueryBossCommonGetEventStartParam_80f74f00(this);
    ::operator delete(this, sizeof(*this));
}

void QueryDamageCalculatorIsOnDamageTypeAny_80f74f30::destroy() {
    finalizeQueryDamageCalculatorIsOnDamageTypeAny_80f74f30(this);
    ::operator delete(this, sizeof(*this));
}

void QueryDungeonBossGohmaCalcWayPoint_80f74f60::destroy() {
    finalizeQueryDungeonBossGohmaCalcWayPoint_80f74f60(this);
    ::operator delete(this, sizeof(*this));
}

void QueryDungeonBossGohmaIsClimbWallCylinder_80f74f90::destroy() {
    finalizeQueryDungeonBossGohmaIsClimbWallCylinder_80f74f90(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGenericIsReceiveInObserverAreaMessage_80f74fc0::destroy() {
    finalizeQueryGenericIsReceiveInObserverAreaMessage_80f74fc0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetBgmAnimationSyncInfo_80f75050::destroy() {
    finalizeQueryGetBgmAnimationSyncInfo_80f75050(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetCurrentForm_80f75080::destroy() {
    finalizeQueryGetCurrentForm_80f75080(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetCurrentWorldMgrParam_80f750b0::destroy() {
    finalizeQueryGetCurrentWorldMgrParam_80f750b0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetInterestEmitTypeFromInterestReceiveParam_80f75140::destroy() {
    finalizeQueryGetInterestEmitTypeFromInterestReceiveParam_80f75140(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetLifeIsDamagedFromSongOfTheStorm_80f75170::destroy() {
    finalizeQueryGetLifeIsDamagedFromSongOfTheStorm_80f75170(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetPlayerInfoFromNpcMgr_80f751a0::destroy() {
    finalizeQueryGetPlayerInfoFromNpcMgr_80f751a0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetRenderCameraPos_80f75230::destroy() {
    finalizeQueryGetRenderCameraPos_80f75230(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetSunDir_80f75260::destroy() {
    finalizeQueryGetSunDir_80f75260(this);
    ::operator delete(this, sizeof(*this));
}

void QueryHasValidRail_80f75290::destroy() {
    finalizeQueryHasValidRail_80f75290(this);
    ::operator delete(this, sizeof(*this));
}

void QueryInsideTheDekuFallingFloorReceiveFallMessage_80f75320::destroy() {
    finalizeQueryInsideTheDekuFallingFloorReceiveFallMessage_80f75320(this);
    ::operator delete(this, sizeof(*this));
}

void QueryIsFeverMaskChallengeStep_80f75470::destroy() {
    finalizeQueryIsFeverMaskChallengeStep_80f75470(this);
    ::operator delete(this, sizeof(*this));
}

void QueryIsNeedControllerRumbleForRollingRock_80f754a0::destroy() {
    finalizeQueryIsNeedControllerRumbleForRollingRock_80f754a0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNpcKokiri006GetIsThreatEndAnim_80f755f0::destroy() {
    finalizeQueryNpcKokiri006GetIsThreatEndAnim_80f755f0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNpcKokiri006TrainingMenuBalloonMessageParamGetInfo_80f75620::destroy() {
    finalizeQueryNpcKokiri006TrainingMenuBalloonMessageParamGetInfo_80f75620(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPerceptionGetInterestForFeverMask_80f75650::destroy() {
    finalizeQueryPerceptionGetInterestForFeverMask_80f75650(this);
    ::operator delete(this, sizeof(*this));
}

void QueryRunningManRunEffectSoundMessageReceiver_80f75680::destroy() {
    finalizeQueryRunningManRunEffectSoundMessageReceiver_80f75680(this);
    ::operator delete(this, sizeof(*this));
}

void QueryS32InRange_80f756b0::destroy() {
    finalizeQueryS32InRange_80f756b0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTargetGetTargetAffiliation_80f757a0::destroy() {
    finalizeQueryTargetGetTargetAffiliation_80f757a0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTargetIsGuarding_80f75830::destroy() {
    finalizeQueryTargetIsGuarding_80f75830(this);
    ::operator delete(this, sizeof(*this));
}

void QueryUserPerceptionIsFacingToActor_80f75860::destroy() {
    finalizeQueryUserPerceptionIsFacingToActor_80f75860(this);
    ::operator delete(this, sizeof(*this));
}

void QueryXLinkIsValid_80f75890::destroy() {
    finalizeQueryXLinkIsValid_80f75890(this);
    ::operator delete(this, sizeof(*this));
}

void ResForestList::destroy() {
    finalizeResForestList(this);
    ::operator delete(this, sizeof(*this));
}

void ResMossList::destroy() {
    finalizeResMossList(this);
    ::operator delete(this, sizeof(*this));
}

void ResStoneList::destroy() {
    finalizeResStoneList(this);
    ::operator delete(this, sizeof(*this));
}

void ResTurfList::destroy() {
    finalizeResTurfList(this);
    ::operator delete(this, sizeof(*this));
}

void AnimalFollowOffset_80f75a40::destroy() {
    finalizeAnimalFollowOffset_80f75a40(this);
    ::operator delete(this, sizeof(*this));
}

void ActorHoldModelBindElement::destroy() {
    finalizeActorHoldModelBindElement(this);
    ::operator delete(this, sizeof(*this));
}

void HorseGameParam::destroy() {
    finalizeHorseGameParam(this);
    ::operator delete(this, sizeof(*this));
}

void QuadrupedGameParam::destroy() {
    finalizeQuadrupedGameParam(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_SimpleWithResult::destroy() {
    finalizeActionSeq_SimpleWithResult(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionAIScheduleCheckTimer::destroy() {
    finalizeConditionAIScheduleCheckTimer(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionAIScheduleFlag::destroy() {
    finalizeConditionAIScheduleFlag(this);
    ::operator delete(this, sizeof(*this));
}

void FoliageParam::destroy() {
    finalizeFoliageParam(this);
    ::operator delete(this, sizeof(*this));
}

void QuadrupedParam::destroy() {
    finalizeQuadrupedParam(this);
    ::operator delete(this, sizeof(*this));
}

void SoundFlapParam::destroy() {
    finalizeSoundFlapParam(this);
    ::operator delete(this, sizeof(*this));
}

void SoundFlapWingSetParam::destroy() {
    finalizeSoundFlapWingSetParam(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonBossCommonChanceTimeParam::destroy() {
    finalizeDungeonBossCommonChanceTimeParam(this);
    ::operator delete(this, sizeof(*this));
}

void FairyEventWait::destroy() {
    finalizeFairyEventWait(this);
    ::operator delete(this, sizeof(*this));
}

void WorldParamEnvTimePalette::destroy() {
    finalizeWorldParamEnvTimePalette(this);
    ::operator delete(this, sizeof(*this));
}

void AdjacentRoomsInfo::destroy() {
    finalizeAdjacentRoomsInfo(this);
    ::operator delete(this, sizeof(*this));
}

void Windmill::destroy() {
    finalizeWindmill(this);
    ::operator delete(this, sizeof(*this));
}

void KokkoParam::destroy() {
    finalizeKokkoParam(this);
    ::operator delete(this, sizeof(*this));
}

void PreyGameParam::destroy() {
    finalizePreyGameParam(this);
    ::operator delete(this, sizeof(*this));
}

void RiddenQuadrupedGameParam::destroy() {
    finalizeRiddenQuadrupedGameParam(this);
    ::operator delete(this, sizeof(*this));
}

}  // namespace game::cls
