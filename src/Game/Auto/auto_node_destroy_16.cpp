#include "game/cls/autoNodeDestroy16.h"

extern "C" {
void finalizeQueryTargetGetAngularVelocity_82b0d770(void* node);
void finalizeQueryTargetGetIsActiveSkipASEvent_82b0da20(void* node);
void finalizeQueryTargetGetLastLockOnCameraLookPos_82b0dd00(void* node);
void finalizeQueryTargetGetTargetEquipedMirrorShieldAbsorbElement_82b0e520(void* node);
void finalizeQueryTargetGetTargetInfoPtr_82b119b0(void* node);
void finalizeQueryTargetInfoIsActiveLastAtSensor_82b11fc0(void* node);
void finalizeQueryTargetIsAfterRevivalFairyInvincible_82b122d0(void* node);
void finalizeQueryTargetIsContactSurfaceMaterialAndSubMaterialOn_82b12880(void* node);
void finalizeQueryTargetIsInAttackMotion_82b12ef0(void* node);
void finalizeQueryTargetIsInAttackMotionLastFrame_82b13210(void* node);
void finalizeQueryTargetIsInWater_82b13590(void* node);
void finalizeQueryTargetIsLastLiftableOnGround_82b13d80(void* node);
void finalizeQueryTargetIsMatchTargetSlot_82b141e0(void* node);
void finalizeQueryTargetIsOnGround_82b14870(void* node);
void finalizeQueryTargetIsSuspiciousFlagOn_82b15410(void* node);
void finalizeQueryTargetIsSwim_82b15ab0(void* node);
void finalizeQueryTargetIsUngettableInWater_82b16460(void* node);
void finalizeQueryTargetIsValidTerrorEmitType_82b16d50(void* node);
void finalizeQueryTektiteGetJumpHight_82b17cb0(void* node);
void finalizeQueryTektiteGetMoveTarget_82b18720(void* node);
void finalizeQueryTektiteIsLand_82b18c80(void* node);
void finalizeQueryTektiteReturnHomePosition_82b19390(void* node);
void finalizeQueryTektiteWaitWaterCheck_82b198f0(void* node);
void finalizeQueryTentacleGetKnockBackDirection_82b19da0(void* node);
void finalizeQueryTerrorEmitActorDebugInfo_82b1a080(void* node);
void finalizeQueryTestSample_82b1a290(void* node);
void finalizeQueryTimerConvertFrameToMinuteAndSecondAndMilliSecond_82b1a670(void* node);
void finalizeQueryTombStoneExistsSpiritActor_82b1a880(void* node);
void finalizeQueryTombstoneReceiveMoveEndMessage_82b1abb0(void* node);
void finalizeQueryTrickyDoorDestructionOverwrite_82b1b340(void* node);
void finalizeQueryTwinrovaBeamIsHitGround_82b1b600(void* node);
void finalizeQueryTwinrovaBulletIsShootChemicalArea_82b1bab0(void* node);
void finalizeQueryTwinrovaCalcTargetPosAfterRushAttack_82b1c1c0(void* node);
void finalizeQueryTwinrovaGetExpectedChargeBeamHitPos_82b1c4e0(void* node);
void finalizeQueryTwinrovaGetOppositeSidePos_82b1cbb0(void* node);
void finalizeQueryTwinrovaSelectMoveTargetPos_82b1d440(void* node);
void finalizeQueryUIMessageDialogGetState_82b1d740(void* node);
void finalizeQueryUserPerceptionGetDirX_82b1da30(void* node);
void finalizeQueryUserPerceptionGetDirZ_82b1dc90(void* node);
void finalizeQueryUserPerceptionIsInsideSphereAnyPos(void* node);
void finalizeQueryVFRCounter(void* node);
void finalizeQueryVolumeStatsIsTargetPosIndoor_82b1ef90(void* node);
void finalizeQueryVolumeStatsUserIsPlayerInFirstRoom_82b1f1e0(void* node);
void finalizeQueryVolvagiaCalcCircleMoveTargetPos_82b1f680(void* node);
void finalizeQueryVolvagiaGetAppearSignNumFromCurrentLife_82b1f960(void* node);
void finalizeQueryVolvagiaGetHolePos_82b1fd30(void* node);
void finalizeQueryVolvagiaGetHolePosNearOrderByInputNumber_82b20940(void* node);
void finalizeQueryVolvagiaGetMoveTargetPosAndDir_82b20d20(void* node);
void finalizeQueryVolvagiaGetRoomCenterPos_82b20fd0(void* node);
void finalizeQueryWallmasterGetIsTargetEnableGrab_82b21360(void* node);
void finalizeQueryWallmasterGetWarpPosFromAnchor_82b217c0(void* node);
void finalizeQueryWallmasterSafetyCheckCeiling_82b21c90(void* node);
void finalizeQueryWallmasterSafetyCheckFallAttackPosition_82b22450(void* node);
void finalizeQueryWarpMgrCanUseFaroreWind_82b227d0(void* node);
void finalizeQueryWarpMgrIsForbidWarpPointFaroreWind_82b22af0(void* node);
void finalizeQueryWeather_82b22cc0(void* node);
void finalizeQueryWorldInfoGetDungeonRoomID_82b23140(void* node);
void finalizeQueryWorldInfoGetIsUnderRoof_82b23490(void* node);
void finalizeQueryWorldInfoGetSpecialEnvironment_82b23830(void* node);
void finalizeQueryZeldaNotesSendRupeeResult_82b23ed0(void* node);
void finalizeQyeryMorphaTentacleContactCheck_82b24af0(void* node);
void finalize_LocalModule_8237c653e758Module_82b24f10(void* node);
void finalizeNode_82b254f0(void* node);
void finalize_LocalModule_a8ae0c04cb08Module_82b25a30(void* node);
void finalizeNode_82b26120(void* node);
void finalizeActorCheckRotateModule(void* node);
void finalizeEnemyCommonCommonPerceptionSetEscapeTargetFromTerrorModule(void* node);
void finalizeEnemycommonCheckChangeToReturnFromDamageBrainModule_82b29950(void* node);
void finalizeRigidBodyCheckRotateModule_82b2a280(void* node);
void finalizeSelectTektitePerceptionAttack_82b2a860(void* node);
void finalizeSelectorAIScheduleCheckIsOwnerRidingNoAccessCheck_82b2ab70(void* node);
void finalizeSelectorActorInFrontOfTarget_82b2d8b0(void* node);
void finalizeSelectorAddInactive_82b2e1d0(void* node);
void finalizeSelectorAgonyStone_82b2e930(void* node);
void finalizeSelectorBSAHorseLoopTargetAndWaitAI_82b2f700(void* node);
void finalizeSelectorBSANoMoveAnimalInterruptAction_82b32690(void* node);
void finalizeSelectorBSAWanderDefault_82b335c0(void* node);
void finalizeSelectorBSAWildHorseDefWanderAI_82b33b40(void* node);
void finalizeSelectorDarkLinkBackFlip(void* node);
void finalizeSelectorDarkLinkChargeSelector(void* node);
void finalizeSelectorDarkLinkMirrorAction_82b39c30(void* node);
void finalizeSelectorDarkLinkSideStep(void* node);
void finalizeSelectorDungeonBossDodongoAfterFireAttackActionRandomChoice_82b3a540(void* node);
void finalizeSelectorDungeonBossKotakeKoumeMoveAnimRandomChoice_82b3b190(void* node);
void finalizeSelectorFishShouldTurn_82b3c5e0(void* node);
void finalizeSelectorFloormasterDivideInEnlargementMoveByHoldActorSleepNum_82b3c960(void* node);
void finalizeSelectorGenericLoopChildSwitcher_82b3de90(void* node);
void finalizeSelectorHorseDamageReaction_82b3ee60(void* node);
void finalizeSelectorHorseRidden_82b43bb0(void* node);
void finalizeSelectorHorseRoot_82b44830(void* node);
void finalizeSelectorJustAvoidForDinolfos_82b46070(void* node);
void finalizeSelectorKotaleKoumeLandBattle_82b469e0(void* node);
void finalizeSelectorLifterLessLiftGrade_82b46ce0(void* node);
void finalizeSelectorLifterLessOrEqualLiftGrade_82b46f80(void* node);
void finalizeSelectorMiniGameCatchCuccoHint_82b47f00(void* node);
void finalizeSelectorMiniGameDiggingHoleJudgeNearPoint_82b48a50(void* node);
void finalizeSelectorMiniGameDiggingHoleSimpleLotteryResult_82b49810(void* node);
void finalizeSelectorMiniGameDivingCheckClear_82b4a5c0(void* node);
void finalizeSelectorMirrorShieldReflectAndAbsorb_82b4a960(void* node);
void finalizeSelectorMorphaBattleFeeling_82b4b320(void* node);
void finalizeSelectorNaviBlockState_82b4b700(void* node);
void finalizeSelectorNaviSwimState_82b4bc80(void* node);
void finalizeSelectorNoAttackRangeKeepMove_82b4cd90(void* node);
void finalizeSelectorNoNavMeshBattle_82b4d2d0(void* node);
void finalizeSelectorNpcSecurityGuardCheckCustomLOSDistance_82b4e220(void* node);
void finalizeSelectorNpcShouldAlwaysPlayCrouchASWhenReactingThreat_82b4e4d0(void* node);
void finalizeSelectorNpcZoraRutoBSAInterruptAction(void* node);
void finalizeSelectorPhantomGanonAppearPointActor_82b4fd20(void* node);
void finalizeSelectorPlayerMainSchedulerBase(void* node);
void finalizeSelectorPlayerSchedulerBase(void* node);
void finalizeSelectorPlayerSchedulerReactionEaten_82b58e30(void* node);
void finalizeSelectorPlayerSchedulerWallJump_82b5fb90(void* node);
void finalizeSelectorPlayerSelectorBase(void* node);
void finalizeSelectorPlayerSubSchedulerBase(void* node);
void finalizeSelectorQuadrupedUpdateStatusRiddenByEnemy_82b65ba0(void* node);
void finalizeSelectorQuadrupedUpdateStatusRiddenByNPC_82b66a20(void* node);
void finalizeSelectorScrubForestStageApproachTargetMessageReceiver_82b67540(void* node);
void finalizeSelectorSearchHorseEscapePositionRiddenByNPC_82b67be0(void* node);
void finalizeSelectorSwitchStepOnOff(void* node);
void finalizeSelectorSwitchStepOnOffForRuto(void* node);
void finalizeSelectorTestSample_82b6a290(void* node);
void finalizeSelectorTorchSlugWander_82b6ade0(void* node);
void finalizeNode_82b6b740(void* node);
void finalize_LocalModule_d015748393beModule_82b6c040(void* node);
void finalize_LocalModule_5a63495a8b35Module_82b6cd10(void* node);
void finalizeNode_82b78720(void* node);
void finalizeChasePlayer(void* node);
void finalizeEachFrame(void* node);
void finalizeEventEntryBase(void* node);
void finalizeOnActorGathering(void* node);
void finalizeOnStepStart(void* node);
void finalizeScheduleBase(void* node);
void finalizeNode_82b893a0(void* node);
void finalizeNode_82b894a0(void* node);
void finalizePlaceObj_82b89d30(void* node);
void finalizeNode_82b8fbe0(void* node);
void finalizeNode_82b901f0(void* node);
void finalizeNode_82b90e10(void* node);
void finalizePlayerCameraParamAIBase(void* node);
void finalizePlayerCameraParamCameraFinder_82b96fb0(void* node);
void finalizePlayerCameraParamCommon(void* node);
void finalizePlayerCameraParamEventBase(void* node);
void finalizePlayerCameraParamEventDefaultAIBase(void* node);
void finalizePlayerCameraParamEventTalkAIBase(void* node);
void finalizePlayerCameraParamEventTalkManualBase(void* node);
void finalizePlayerCameraParamTarget(void* node);
void finalizeNode_82baae40(void* node);
void finalizeGameCamera(void* node);
void finalizeNode_82bb60f0(void* node);
void finalizeNode_82bbd150(void* node);
void finalizeNode_82bc1880(void* node);
void finalizeActingShockwave(void* node);
void finalizeFlamethrowerObj(void* node);
void finalizeNode_82bcada0(void* node);
void finalizeNode_82bcc3d0(void* node);
void finalizeNode_82bcc670(void* node);
void finalizeNode_82bcc830(void* node);
void finalizeNode_82bcc9f0(void* node);
void finalizeNode_82bccbb0(void* node);
void finalizeNode_82bccd70(void* node);
void finalizeNode_82bccf30(void* node);
void finalizeNode_82bcd0f0(void* node);
void finalizeNode_82bcd2b0(void* node);
void finalizeNode_82bcd470(void* node);
void finalizeNode_82bcd630(void* node);
void finalizeNode_82bcd7f0(void* node);
void finalizeNode_82bcd9b0(void* node);
void finalizeNode_82bcdb70(void* node);
void finalizeNode_82bcdd30(void* node);
void finalizeNode_82bcdef0(void* node);
void finalizeNode_82bce0b0(void* node);
void finalizeNode_82bce270(void* node);
void finalizeNode_82bce430(void* node);
void finalizeNode_82bce5f0(void* node);
void finalizeNode_82bce7b0(void* node);
void finalizeNode_82bce970(void* node);
void finalizeNode_82bceb30(void* node);
void finalizeNode_82bcecf0(void* node);
void finalizeNode_82bcedc0(void* node);
void finalizeNode_82bcedf0(void* node);
void finalizeNode_82bcf0a0(void* node);
void finalizeNode_82bcf0d0(void* node);
void finalizeNode_82bcf100(void* node);
void finalizeNode_82bcf130(void* node);
void finalizeNode_82bcf310(void* node);
void finalizeNode_82bcf640(void* node);
void finalizeNode_82bcf670(void* node);
void finalizeNode_82bcf6a0(void* node);
void finalizeNode_82bcf870(void* node);
void finalizeNode_82bcf8a0(void* node);
void finalizeNode_82bcfa70(void* node);
void finalizeNode_82bcfaa0(void* node);
void finalizeNode_82bcfdd0(void* node);
void finalizeNode_82bcfe00(void* node);
void finalizeNode_82bcfe30(void* node);
void finalizeNode_82bcfe60(void* node);
void finalizeNode_82bcfe90(void* node);
void finalizeNode_82bd0060(void* node);
void finalizeNode_82bd0740(void* node);
void finalizeNode_82bd0920(void* node);
void finalizeNode_82bd0950(void* node);
void finalizeNode_82bd0980(void* node);
void finalizeNode_82bddce0(void* node);
void finalizeNode_82bde5c0(void* node);
void finalizeNode_82bde740(void* node);
void finalizeNode_82be0510(void* node);
void finalizeNode_82be09a0(void* node);
void finalizeEffectCloudRenderingParam(void* node);
void finalizeEffectCloudWeatherParam(void* node);
void finalizeEffectModuleParam(void* node);
void finalizeNode_82be7340(void* node);
void finalizeNode_82be7970(void* node);
void finalizeNode_82be7f90(void* node);
void finalizeNode_82be8040(void* node);
void finalizeNode_82be87b0(void* node);
void finalizeNode_82bea400(void* node);
void finalizeNode_82bec640(void* node);
void finalizeNode_82beca90(void* node);
void finalizeNode_82becac0(void* node);
void finalizeNode_82becf70(void* node);
void finalizeNode_82bed100(void* node);
void finalizeNode_82bed130(void* node);
void finalizeNode_82beddf0(void* node);
void finalizeNode_82bee080(void* node);
void finalizeNode_82bf1c00(void* node);
void finalizeDyingMessage(void* node);
void finalizeAdditionalMayaLocationParam(void* node);
void finalizeAdditionalTraversePos_82bf27c0(void* node);
void finalizeCutChangeParam_82bf2e40(void* node);
void finalizeFixedTerrainCalcCenter_82bf3620(void* node);
void finalizeGameEventBaseSetting(void* node);
void finalizeGameEventEffectSetting(void* node);
void finalizeGameEventSoundSetting(void* node);
void finalizeGameFunctionSetting(void* node);
void finalizeMayaLocationParam(void* node);
void finalizeRecordMovieEventSetting_82bf79d0(void* node);
void finalizeRecordedCameraInfoInAdvance_82bf82e0(void* node);
void finalizeRecordedProfileInfoInAdvance_82bf8af0(void* node);
void finalizeRecordedProfileInfoInAdvanceFrame(void* node);
void finalizeTerrainCalcCenterInfo_82bf9e30(void* node);
void finalizeNode_82bfe4d0(void* node);
void finalizeNode_82bff7d0(void* node);
void finalizeNode_82c01380(void* node);
void finalizeResFlower(void* node);
void finalizeResForest(void* node);
void finalizeResForestTex(void* node);
void finalizeResModColor(void* node);
void finalizeResMoss(void* node);
void finalizeResNodeTreeShootBranch(void* node);
void finalizeResNodeTreeShootLeaf(void* node);
}

namespace game::cls {

void QueryTargetGetAngularVelocity_82b0d770::destroy() {
    finalizeQueryTargetGetAngularVelocity_82b0d770(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTargetGetIsActiveSkipASEvent_82b0da20::destroy() {
    finalizeQueryTargetGetIsActiveSkipASEvent_82b0da20(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTargetGetLastLockOnCameraLookPos_82b0dd00::destroy() {
    finalizeQueryTargetGetLastLockOnCameraLookPos_82b0dd00(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTargetGetTargetEquipedMirrorShieldAbsorbElement_82b0e520::destroy() {
    finalizeQueryTargetGetTargetEquipedMirrorShieldAbsorbElement_82b0e520(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTargetGetTargetInfoPtr_82b119b0::destroy() {
    finalizeQueryTargetGetTargetInfoPtr_82b119b0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTargetInfoIsActiveLastAtSensor_82b11fc0::destroy() {
    finalizeQueryTargetInfoIsActiveLastAtSensor_82b11fc0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTargetIsAfterRevivalFairyInvincible_82b122d0::destroy() {
    finalizeQueryTargetIsAfterRevivalFairyInvincible_82b122d0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTargetIsContactSurfaceMaterialAndSubMaterialOn_82b12880::destroy() {
    finalizeQueryTargetIsContactSurfaceMaterialAndSubMaterialOn_82b12880(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTargetIsInAttackMotion_82b12ef0::destroy() {
    finalizeQueryTargetIsInAttackMotion_82b12ef0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTargetIsInAttackMotionLastFrame_82b13210::destroy() {
    finalizeQueryTargetIsInAttackMotionLastFrame_82b13210(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTargetIsInWater_82b13590::destroy() {
    finalizeQueryTargetIsInWater_82b13590(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTargetIsLastLiftableOnGround_82b13d80::destroy() {
    finalizeQueryTargetIsLastLiftableOnGround_82b13d80(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTargetIsMatchTargetSlot_82b141e0::destroy() {
    finalizeQueryTargetIsMatchTargetSlot_82b141e0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTargetIsOnGround_82b14870::destroy() {
    finalizeQueryTargetIsOnGround_82b14870(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTargetIsSuspiciousFlagOn_82b15410::destroy() {
    finalizeQueryTargetIsSuspiciousFlagOn_82b15410(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTargetIsSwim_82b15ab0::destroy() {
    finalizeQueryTargetIsSwim_82b15ab0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTargetIsUngettableInWater_82b16460::destroy() {
    finalizeQueryTargetIsUngettableInWater_82b16460(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTargetIsValidTerrorEmitType_82b16d50::destroy() {
    finalizeQueryTargetIsValidTerrorEmitType_82b16d50(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTektiteGetJumpHight_82b17cb0::destroy() {
    finalizeQueryTektiteGetJumpHight_82b17cb0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTektiteGetMoveTarget_82b18720::destroy() {
    finalizeQueryTektiteGetMoveTarget_82b18720(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTektiteIsLand_82b18c80::destroy() {
    finalizeQueryTektiteIsLand_82b18c80(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTektiteReturnHomePosition_82b19390::destroy() {
    finalizeQueryTektiteReturnHomePosition_82b19390(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTektiteWaitWaterCheck_82b198f0::destroy() {
    finalizeQueryTektiteWaitWaterCheck_82b198f0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTentacleGetKnockBackDirection_82b19da0::destroy() {
    finalizeQueryTentacleGetKnockBackDirection_82b19da0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTerrorEmitActorDebugInfo_82b1a080::destroy() {
    finalizeQueryTerrorEmitActorDebugInfo_82b1a080(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTestSample_82b1a290::destroy() {
    finalizeQueryTestSample_82b1a290(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTimerConvertFrameToMinuteAndSecondAndMilliSecond_82b1a670::destroy() {
    finalizeQueryTimerConvertFrameToMinuteAndSecondAndMilliSecond_82b1a670(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTombStoneExistsSpiritActor_82b1a880::destroy() {
    finalizeQueryTombStoneExistsSpiritActor_82b1a880(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTombstoneReceiveMoveEndMessage_82b1abb0::destroy() {
    finalizeQueryTombstoneReceiveMoveEndMessage_82b1abb0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTrickyDoorDestructionOverwrite_82b1b340::destroy() {
    finalizeQueryTrickyDoorDestructionOverwrite_82b1b340(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTwinrovaBeamIsHitGround_82b1b600::destroy() {
    finalizeQueryTwinrovaBeamIsHitGround_82b1b600(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTwinrovaBulletIsShootChemicalArea_82b1bab0::destroy() {
    finalizeQueryTwinrovaBulletIsShootChemicalArea_82b1bab0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTwinrovaCalcTargetPosAfterRushAttack_82b1c1c0::destroy() {
    finalizeQueryTwinrovaCalcTargetPosAfterRushAttack_82b1c1c0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTwinrovaGetExpectedChargeBeamHitPos_82b1c4e0::destroy() {
    finalizeQueryTwinrovaGetExpectedChargeBeamHitPos_82b1c4e0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTwinrovaGetOppositeSidePos_82b1cbb0::destroy() {
    finalizeQueryTwinrovaGetOppositeSidePos_82b1cbb0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTwinrovaSelectMoveTargetPos_82b1d440::destroy() {
    finalizeQueryTwinrovaSelectMoveTargetPos_82b1d440(this);
    ::operator delete(this, sizeof(*this));
}

void QueryUIMessageDialogGetState_82b1d740::destroy() {
    finalizeQueryUIMessageDialogGetState_82b1d740(this);
    ::operator delete(this, sizeof(*this));
}

void QueryUserPerceptionGetDirX_82b1da30::destroy() {
    finalizeQueryUserPerceptionGetDirX_82b1da30(this);
    ::operator delete(this, sizeof(*this));
}

void QueryUserPerceptionGetDirZ_82b1dc90::destroy() {
    finalizeQueryUserPerceptionGetDirZ_82b1dc90(this);
    ::operator delete(this, sizeof(*this));
}

void QueryUserPerceptionIsInsideSphereAnyPos::destroy() {
    finalizeQueryUserPerceptionIsInsideSphereAnyPos(this);
    ::operator delete(this, sizeof(*this));
}

void QueryVFRCounter::destroy() {
    finalizeQueryVFRCounter(this);
    ::operator delete(this, sizeof(*this));
}

void QueryVolumeStatsIsTargetPosIndoor_82b1ef90::destroy() {
    finalizeQueryVolumeStatsIsTargetPosIndoor_82b1ef90(this);
    ::operator delete(this, sizeof(*this));
}

void QueryVolumeStatsUserIsPlayerInFirstRoom_82b1f1e0::destroy() {
    finalizeQueryVolumeStatsUserIsPlayerInFirstRoom_82b1f1e0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryVolvagiaCalcCircleMoveTargetPos_82b1f680::destroy() {
    finalizeQueryVolvagiaCalcCircleMoveTargetPos_82b1f680(this);
    ::operator delete(this, sizeof(*this));
}

void QueryVolvagiaGetAppearSignNumFromCurrentLife_82b1f960::destroy() {
    finalizeQueryVolvagiaGetAppearSignNumFromCurrentLife_82b1f960(this);
    ::operator delete(this, sizeof(*this));
}

void QueryVolvagiaGetHolePos_82b1fd30::destroy() {
    finalizeQueryVolvagiaGetHolePos_82b1fd30(this);
    ::operator delete(this, sizeof(*this));
}

void QueryVolvagiaGetHolePosNearOrderByInputNumber_82b20940::destroy() {
    finalizeQueryVolvagiaGetHolePosNearOrderByInputNumber_82b20940(this);
    ::operator delete(this, sizeof(*this));
}

void QueryVolvagiaGetMoveTargetPosAndDir_82b20d20::destroy() {
    finalizeQueryVolvagiaGetMoveTargetPosAndDir_82b20d20(this);
    ::operator delete(this, sizeof(*this));
}

void QueryVolvagiaGetRoomCenterPos_82b20fd0::destroy() {
    finalizeQueryVolvagiaGetRoomCenterPos_82b20fd0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryWallmasterGetIsTargetEnableGrab_82b21360::destroy() {
    finalizeQueryWallmasterGetIsTargetEnableGrab_82b21360(this);
    ::operator delete(this, sizeof(*this));
}

void QueryWallmasterGetWarpPosFromAnchor_82b217c0::destroy() {
    finalizeQueryWallmasterGetWarpPosFromAnchor_82b217c0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryWallmasterSafetyCheckCeiling_82b21c90::destroy() {
    finalizeQueryWallmasterSafetyCheckCeiling_82b21c90(this);
    ::operator delete(this, sizeof(*this));
}

void QueryWallmasterSafetyCheckFallAttackPosition_82b22450::destroy() {
    finalizeQueryWallmasterSafetyCheckFallAttackPosition_82b22450(this);
    ::operator delete(this, sizeof(*this));
}

void QueryWarpMgrCanUseFaroreWind_82b227d0::destroy() {
    finalizeQueryWarpMgrCanUseFaroreWind_82b227d0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryWarpMgrIsForbidWarpPointFaroreWind_82b22af0::destroy() {
    finalizeQueryWarpMgrIsForbidWarpPointFaroreWind_82b22af0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryWeather_82b22cc0::destroy() {
    finalizeQueryWeather_82b22cc0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryWorldInfoGetDungeonRoomID_82b23140::destroy() {
    finalizeQueryWorldInfoGetDungeonRoomID_82b23140(this);
    ::operator delete(this, sizeof(*this));
}

void QueryWorldInfoGetIsUnderRoof_82b23490::destroy() {
    finalizeQueryWorldInfoGetIsUnderRoof_82b23490(this);
    ::operator delete(this, sizeof(*this));
}

void QueryWorldInfoGetSpecialEnvironment_82b23830::destroy() {
    finalizeQueryWorldInfoGetSpecialEnvironment_82b23830(this);
    ::operator delete(this, sizeof(*this));
}

void QueryZeldaNotesSendRupeeResult_82b23ed0::destroy() {
    finalizeQueryZeldaNotesSendRupeeResult_82b23ed0(this);
    ::operator delete(this, sizeof(*this));
}

void QyeryMorphaTentacleContactCheck_82b24af0::destroy() {
    finalizeQyeryMorphaTentacleContactCheck_82b24af0(this);
    ::operator delete(this, sizeof(*this));
}

void _LocalModule_8237c653e758Module_82b24f10::destroy() {
    finalize_LocalModule_8237c653e758Module_82b24f10(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82b254f0::destroy() {
    finalizeNode_82b254f0(this);
    ::operator delete(this, sizeof(*this));
}

void _LocalModule_a8ae0c04cb08Module_82b25a30::destroy() {
    finalize_LocalModule_a8ae0c04cb08Module_82b25a30(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82b26120::destroy() {
    finalizeNode_82b26120(this);
    ::operator delete(this, sizeof(*this));
}

void ActorCheckRotateModule::destroy() {
    finalizeActorCheckRotateModule(this);
    ::operator delete(this, sizeof(*this));
}

void EnemyCommonCommonPerceptionSetEscapeTargetFromTerrorModule::destroy() {
    finalizeEnemyCommonCommonPerceptionSetEscapeTargetFromTerrorModule(this);
    ::operator delete(this, sizeof(*this));
}

void EnemycommonCheckChangeToReturnFromDamageBrainModule_82b29950::destroy() {
    finalizeEnemycommonCheckChangeToReturnFromDamageBrainModule_82b29950(this);
    ::operator delete(this, sizeof(*this));
}

void RigidBodyCheckRotateModule_82b2a280::destroy() {
    finalizeRigidBodyCheckRotateModule_82b2a280(this);
    ::operator delete(this, sizeof(*this));
}

void SelectTektitePerceptionAttack_82b2a860::destroy() {
    finalizeSelectTektitePerceptionAttack_82b2a860(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorAIScheduleCheckIsOwnerRidingNoAccessCheck_82b2ab70::destroy() {
    finalizeSelectorAIScheduleCheckIsOwnerRidingNoAccessCheck_82b2ab70(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorActorInFrontOfTarget_82b2d8b0::destroy() {
    finalizeSelectorActorInFrontOfTarget_82b2d8b0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorAddInactive_82b2e1d0::destroy() {
    finalizeSelectorAddInactive_82b2e1d0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorAgonyStone_82b2e930::destroy() {
    finalizeSelectorAgonyStone_82b2e930(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorBSAHorseLoopTargetAndWaitAI_82b2f700::destroy() {
    finalizeSelectorBSAHorseLoopTargetAndWaitAI_82b2f700(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorBSANoMoveAnimalInterruptAction_82b32690::destroy() {
    finalizeSelectorBSANoMoveAnimalInterruptAction_82b32690(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorBSAWanderDefault_82b335c0::destroy() {
    finalizeSelectorBSAWanderDefault_82b335c0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorBSAWildHorseDefWanderAI_82b33b40::destroy() {
    finalizeSelectorBSAWildHorseDefWanderAI_82b33b40(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorDarkLinkBackFlip::destroy() {
    finalizeSelectorDarkLinkBackFlip(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorDarkLinkChargeSelector::destroy() {
    finalizeSelectorDarkLinkChargeSelector(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorDarkLinkMirrorAction_82b39c30::destroy() {
    finalizeSelectorDarkLinkMirrorAction_82b39c30(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorDarkLinkSideStep::destroy() {
    finalizeSelectorDarkLinkSideStep(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorDungeonBossDodongoAfterFireAttackActionRandomChoice_82b3a540::destroy() {
    finalizeSelectorDungeonBossDodongoAfterFireAttackActionRandomChoice_82b3a540(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorDungeonBossKotakeKoumeMoveAnimRandomChoice_82b3b190::destroy() {
    finalizeSelectorDungeonBossKotakeKoumeMoveAnimRandomChoice_82b3b190(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorFishShouldTurn_82b3c5e0::destroy() {
    finalizeSelectorFishShouldTurn_82b3c5e0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorFloormasterDivideInEnlargementMoveByHoldActorSleepNum_82b3c960::destroy() {
    finalizeSelectorFloormasterDivideInEnlargementMoveByHoldActorSleepNum_82b3c960(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorGenericLoopChildSwitcher_82b3de90::destroy() {
    finalizeSelectorGenericLoopChildSwitcher_82b3de90(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorHorseDamageReaction_82b3ee60::destroy() {
    finalizeSelectorHorseDamageReaction_82b3ee60(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorHorseRidden_82b43bb0::destroy() {
    finalizeSelectorHorseRidden_82b43bb0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorHorseRoot_82b44830::destroy() {
    finalizeSelectorHorseRoot_82b44830(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorJustAvoidForDinolfos_82b46070::destroy() {
    finalizeSelectorJustAvoidForDinolfos_82b46070(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorKotaleKoumeLandBattle_82b469e0::destroy() {
    finalizeSelectorKotaleKoumeLandBattle_82b469e0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorLifterLessLiftGrade_82b46ce0::destroy() {
    finalizeSelectorLifterLessLiftGrade_82b46ce0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorLifterLessOrEqualLiftGrade_82b46f80::destroy() {
    finalizeSelectorLifterLessOrEqualLiftGrade_82b46f80(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorMiniGameCatchCuccoHint_82b47f00::destroy() {
    finalizeSelectorMiniGameCatchCuccoHint_82b47f00(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorMiniGameDiggingHoleJudgeNearPoint_82b48a50::destroy() {
    finalizeSelectorMiniGameDiggingHoleJudgeNearPoint_82b48a50(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorMiniGameDiggingHoleSimpleLotteryResult_82b49810::destroy() {
    finalizeSelectorMiniGameDiggingHoleSimpleLotteryResult_82b49810(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorMiniGameDivingCheckClear_82b4a5c0::destroy() {
    finalizeSelectorMiniGameDivingCheckClear_82b4a5c0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorMirrorShieldReflectAndAbsorb_82b4a960::destroy() {
    finalizeSelectorMirrorShieldReflectAndAbsorb_82b4a960(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorMorphaBattleFeeling_82b4b320::destroy() {
    finalizeSelectorMorphaBattleFeeling_82b4b320(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorNaviBlockState_82b4b700::destroy() {
    finalizeSelectorNaviBlockState_82b4b700(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorNaviSwimState_82b4bc80::destroy() {
    finalizeSelectorNaviSwimState_82b4bc80(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorNoAttackRangeKeepMove_82b4cd90::destroy() {
    finalizeSelectorNoAttackRangeKeepMove_82b4cd90(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorNoNavMeshBattle_82b4d2d0::destroy() {
    finalizeSelectorNoNavMeshBattle_82b4d2d0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorNpcSecurityGuardCheckCustomLOSDistance_82b4e220::destroy() {
    finalizeSelectorNpcSecurityGuardCheckCustomLOSDistance_82b4e220(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorNpcShouldAlwaysPlayCrouchASWhenReactingThreat_82b4e4d0::destroy() {
    finalizeSelectorNpcShouldAlwaysPlayCrouchASWhenReactingThreat_82b4e4d0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorNpcZoraRutoBSAInterruptAction::destroy() {
    finalizeSelectorNpcZoraRutoBSAInterruptAction(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPhantomGanonAppearPointActor_82b4fd20::destroy() {
    finalizeSelectorPhantomGanonAppearPointActor_82b4fd20(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerMainSchedulerBase::destroy() {
    finalizeSelectorPlayerMainSchedulerBase(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerBase::destroy() {
    finalizeSelectorPlayerSchedulerBase(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionEaten_82b58e30::destroy() {
    finalizeSelectorPlayerSchedulerReactionEaten_82b58e30(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerWallJump_82b5fb90::destroy() {
    finalizeSelectorPlayerSchedulerWallJump_82b5fb90(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSelectorBase::destroy() {
    finalizeSelectorPlayerSelectorBase(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSubSchedulerBase::destroy() {
    finalizeSelectorPlayerSubSchedulerBase(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorQuadrupedUpdateStatusRiddenByEnemy_82b65ba0::destroy() {
    finalizeSelectorQuadrupedUpdateStatusRiddenByEnemy_82b65ba0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorQuadrupedUpdateStatusRiddenByNPC_82b66a20::destroy() {
    finalizeSelectorQuadrupedUpdateStatusRiddenByNPC_82b66a20(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorScrubForestStageApproachTargetMessageReceiver_82b67540::destroy() {
    finalizeSelectorScrubForestStageApproachTargetMessageReceiver_82b67540(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorSearchHorseEscapePositionRiddenByNPC_82b67be0::destroy() {
    finalizeSelectorSearchHorseEscapePositionRiddenByNPC_82b67be0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorSwitchStepOnOff::destroy() {
    finalizeSelectorSwitchStepOnOff(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorSwitchStepOnOffForRuto::destroy() {
    finalizeSelectorSwitchStepOnOffForRuto(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorTestSample_82b6a290::destroy() {
    finalizeSelectorTestSample_82b6a290(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorTorchSlugWander_82b6ade0::destroy() {
    finalizeSelectorTorchSlugWander_82b6ade0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82b6b740::destroy() {
    finalizeNode_82b6b740(this);
    ::operator delete(this, sizeof(*this));
}

void _LocalModule_d015748393beModule_82b6c040::destroy() {
    finalize_LocalModule_d015748393beModule_82b6c040(this);
    ::operator delete(this, sizeof(*this));
}

void _LocalModule_5a63495a8b35Module_82b6cd10::destroy() {
    finalize_LocalModule_5a63495a8b35Module_82b6cd10(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82b78720::destroy() {
    finalizeNode_82b78720(this);
    ::operator delete(this, sizeof(*this));
}

void ChasePlayer::destroy() {
    finalizeChasePlayer(this);
    ::operator delete(this, sizeof(*this));
}

void EachFrame::destroy() {
    finalizeEachFrame(this);
    ::operator delete(this, sizeof(*this));
}

void EventEntryBase::destroy() {
    finalizeEventEntryBase(this);
    ::operator delete(this, sizeof(*this));
}

void OnActorGathering::destroy() {
    finalizeOnActorGathering(this);
    ::operator delete(this, sizeof(*this));
}

void OnStepStart::destroy() {
    finalizeOnStepStart(this);
    ::operator delete(this, sizeof(*this));
}

void ScheduleBase::destroy() {
    finalizeScheduleBase(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82b893a0::destroy() {
    finalizeNode_82b893a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82b894a0::destroy() {
    finalizeNode_82b894a0(this);
    ::operator delete(this, sizeof(*this));
}

void PlaceObj_82b89d30::destroy() {
    finalizePlaceObj_82b89d30(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82b8fbe0::destroy() {
    finalizeNode_82b8fbe0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82b901f0::destroy() {
    finalizeNode_82b901f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82b90e10::destroy() {
    finalizeNode_82b90e10(this);
    ::operator delete(this, sizeof(*this));
}

void PlayerCameraParamAIBase::destroy() {
    finalizePlayerCameraParamAIBase(this);
    ::operator delete(this, sizeof(*this));
}

void PlayerCameraParamCameraFinder_82b96fb0::destroy() {
    finalizePlayerCameraParamCameraFinder_82b96fb0(this);
    ::operator delete(this, sizeof(*this));
}

void PlayerCameraParamCommon::destroy() {
    finalizePlayerCameraParamCommon(this);
    ::operator delete(this, sizeof(*this));
}

void PlayerCameraParamEventBase::destroy() {
    finalizePlayerCameraParamEventBase(this);
    ::operator delete(this, sizeof(*this));
}

void PlayerCameraParamEventDefaultAIBase::destroy() {
    finalizePlayerCameraParamEventDefaultAIBase(this);
    ::operator delete(this, sizeof(*this));
}

void PlayerCameraParamEventTalkAIBase::destroy() {
    finalizePlayerCameraParamEventTalkAIBase(this);
    ::operator delete(this, sizeof(*this));
}

void PlayerCameraParamEventTalkManualBase::destroy() {
    finalizePlayerCameraParamEventTalkManualBase(this);
    ::operator delete(this, sizeof(*this));
}

void PlayerCameraParamTarget::destroy() {
    finalizePlayerCameraParamTarget(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82baae40::destroy() {
    finalizeNode_82baae40(this);
    ::operator delete(this, sizeof(*this));
}

void GameCamera::destroy() {
    finalizeGameCamera(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bb60f0::destroy() {
    finalizeNode_82bb60f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bbd150::destroy() {
    finalizeNode_82bbd150(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bc1880::destroy() {
    finalizeNode_82bc1880(this);
    ::operator delete(this, sizeof(*this));
}

void ActingShockwave::destroy() {
    finalizeActingShockwave(this);
    ::operator delete(this, sizeof(*this));
}

void FlamethrowerObj::destroy() {
    finalizeFlamethrowerObj(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcada0::destroy() {
    finalizeNode_82bcada0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcc3d0::destroy() {
    finalizeNode_82bcc3d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcc670::destroy() {
    finalizeNode_82bcc670(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcc830::destroy() {
    finalizeNode_82bcc830(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcc9f0::destroy() {
    finalizeNode_82bcc9f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bccbb0::destroy() {
    finalizeNode_82bccbb0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bccd70::destroy() {
    finalizeNode_82bccd70(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bccf30::destroy() {
    finalizeNode_82bccf30(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcd0f0::destroy() {
    finalizeNode_82bcd0f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcd2b0::destroy() {
    finalizeNode_82bcd2b0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcd470::destroy() {
    finalizeNode_82bcd470(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcd630::destroy() {
    finalizeNode_82bcd630(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcd7f0::destroy() {
    finalizeNode_82bcd7f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcd9b0::destroy() {
    finalizeNode_82bcd9b0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcdb70::destroy() {
    finalizeNode_82bcdb70(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcdd30::destroy() {
    finalizeNode_82bcdd30(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcdef0::destroy() {
    finalizeNode_82bcdef0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bce0b0::destroy() {
    finalizeNode_82bce0b0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bce270::destroy() {
    finalizeNode_82bce270(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bce430::destroy() {
    finalizeNode_82bce430(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bce5f0::destroy() {
    finalizeNode_82bce5f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bce7b0::destroy() {
    finalizeNode_82bce7b0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bce970::destroy() {
    finalizeNode_82bce970(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bceb30::destroy() {
    finalizeNode_82bceb30(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcecf0::destroy() {
    finalizeNode_82bcecf0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcedc0::destroy() {
    finalizeNode_82bcedc0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcedf0::destroy() {
    finalizeNode_82bcedf0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcf0a0::destroy() {
    finalizeNode_82bcf0a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcf0d0::destroy() {
    finalizeNode_82bcf0d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcf100::destroy() {
    finalizeNode_82bcf100(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcf130::destroy() {
    finalizeNode_82bcf130(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcf310::destroy() {
    finalizeNode_82bcf310(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcf640::destroy() {
    finalizeNode_82bcf640(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcf670::destroy() {
    finalizeNode_82bcf670(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcf6a0::destroy() {
    finalizeNode_82bcf6a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcf870::destroy() {
    finalizeNode_82bcf870(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcf8a0::destroy() {
    finalizeNode_82bcf8a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcfa70::destroy() {
    finalizeNode_82bcfa70(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcfaa0::destroy() {
    finalizeNode_82bcfaa0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcfdd0::destroy() {
    finalizeNode_82bcfdd0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcfe00::destroy() {
    finalizeNode_82bcfe00(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcfe30::destroy() {
    finalizeNode_82bcfe30(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcfe60::destroy() {
    finalizeNode_82bcfe60(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bcfe90::destroy() {
    finalizeNode_82bcfe90(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bd0060::destroy() {
    finalizeNode_82bd0060(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bd0740::destroy() {
    finalizeNode_82bd0740(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bd0920::destroy() {
    finalizeNode_82bd0920(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bd0950::destroy() {
    finalizeNode_82bd0950(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bd0980::destroy() {
    finalizeNode_82bd0980(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bddce0::destroy() {
    finalizeNode_82bddce0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bde5c0::destroy() {
    finalizeNode_82bde5c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bde740::destroy() {
    finalizeNode_82bde740(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82be0510::destroy() {
    finalizeNode_82be0510(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82be09a0::destroy() {
    finalizeNode_82be09a0(this);
    ::operator delete(this, sizeof(*this));
}

void EffectCloudRenderingParam::destroy() {
    finalizeEffectCloudRenderingParam(this);
    ::operator delete(this, sizeof(*this));
}

void EffectCloudWeatherParam::destroy() {
    finalizeEffectCloudWeatherParam(this);
    ::operator delete(this, sizeof(*this));
}

void EffectModuleParam::destroy() {
    finalizeEffectModuleParam(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82be7340::destroy() {
    finalizeNode_82be7340(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82be7970::destroy() {
    finalizeNode_82be7970(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82be7f90::destroy() {
    finalizeNode_82be7f90(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82be8040::destroy() {
    finalizeNode_82be8040(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82be87b0::destroy() {
    finalizeNode_82be87b0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bea400::destroy() {
    finalizeNode_82bea400(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bec640::destroy() {
    finalizeNode_82bec640(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82beca90::destroy() {
    finalizeNode_82beca90(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82becac0::destroy() {
    finalizeNode_82becac0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82becf70::destroy() {
    finalizeNode_82becf70(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bed100::destroy() {
    finalizeNode_82bed100(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bed130::destroy() {
    finalizeNode_82bed130(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82beddf0::destroy() {
    finalizeNode_82beddf0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bee080::destroy() {
    finalizeNode_82bee080(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bf1c00::destroy() {
    finalizeNode_82bf1c00(this);
    ::operator delete(this, sizeof(*this));
}

void DyingMessage::destroy() {
    finalizeDyingMessage(this);
    ::operator delete(this, sizeof(*this));
}

void AdditionalMayaLocationParam::destroy() {
    finalizeAdditionalMayaLocationParam(this);
    ::operator delete(this, sizeof(*this));
}

void AdditionalTraversePos_82bf27c0::destroy() {
    finalizeAdditionalTraversePos_82bf27c0(this);
    ::operator delete(this, sizeof(*this));
}

void CutChangeParam_82bf2e40::destroy() {
    finalizeCutChangeParam_82bf2e40(this);
    ::operator delete(this, sizeof(*this));
}

void FixedTerrainCalcCenter_82bf3620::destroy() {
    finalizeFixedTerrainCalcCenter_82bf3620(this);
    ::operator delete(this, sizeof(*this));
}

void GameEventBaseSetting::destroy() {
    finalizeGameEventBaseSetting(this);
    ::operator delete(this, sizeof(*this));
}

void GameEventEffectSetting::destroy() {
    finalizeGameEventEffectSetting(this);
    ::operator delete(this, sizeof(*this));
}

void GameEventSoundSetting::destroy() {
    finalizeGameEventSoundSetting(this);
    ::operator delete(this, sizeof(*this));
}

void GameFunctionSetting::destroy() {
    finalizeGameFunctionSetting(this);
    ::operator delete(this, sizeof(*this));
}

void MayaLocationParam::destroy() {
    finalizeMayaLocationParam(this);
    ::operator delete(this, sizeof(*this));
}

void RecordMovieEventSetting_82bf79d0::destroy() {
    finalizeRecordMovieEventSetting_82bf79d0(this);
    ::operator delete(this, sizeof(*this));
}

void RecordedCameraInfoInAdvance_82bf82e0::destroy() {
    finalizeRecordedCameraInfoInAdvance_82bf82e0(this);
    ::operator delete(this, sizeof(*this));
}

void RecordedProfileInfoInAdvance_82bf8af0::destroy() {
    finalizeRecordedProfileInfoInAdvance_82bf8af0(this);
    ::operator delete(this, sizeof(*this));
}

void RecordedProfileInfoInAdvanceFrame::destroy() {
    finalizeRecordedProfileInfoInAdvanceFrame(this);
    ::operator delete(this, sizeof(*this));
}

void TerrainCalcCenterInfo_82bf9e30::destroy() {
    finalizeTerrainCalcCenterInfo_82bf9e30(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bfe4d0::destroy() {
    finalizeNode_82bfe4d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82bff7d0::destroy() {
    finalizeNode_82bff7d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c01380::destroy() {
    finalizeNode_82c01380(this);
    ::operator delete(this, sizeof(*this));
}

void ResFlower::destroy() {
    finalizeResFlower(this);
    ::operator delete(this, sizeof(*this));
}

void ResForest::destroy() {
    finalizeResForest(this);
    ::operator delete(this, sizeof(*this));
}

void ResForestTex::destroy() {
    finalizeResForestTex(this);
    ::operator delete(this, sizeof(*this));
}

void ResModColor::destroy() {
    finalizeResModColor(this);
    ::operator delete(this, sizeof(*this));
}

void ResMoss::destroy() {
    finalizeResMoss(this);
    ::operator delete(this, sizeof(*this));
}

void ResNodeTreeShootBranch::destroy() {
    finalizeResNodeTreeShootBranch(this);
    ::operator delete(this, sizeof(*this));
}

void ResNodeTreeShootLeaf::destroy() {
    finalizeResNodeTreeShootLeaf(this);
    ::operator delete(this, sizeof(*this));
}

}  // namespace game::cls
