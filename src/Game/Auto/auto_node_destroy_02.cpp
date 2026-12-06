#include "game/cls/autoNodeDestroy02.h"

extern "C" {
void finalizeNode_80807df0(void* node);
void finalizeStaticCompoundBodyMgr(void* node);
void finalizeNode_80808b20(void* node);
void finalizeNode_80808c50(void* node);
void finalizeNode_80809570(void* node);
void finalizeNode_80809750(void* node);
void finalizeNode_8080b730(void* node);
void finalizeNode_808486a0(void* node);
void finalizeNode_8086a200(void* node);
void finalizeNode_808753a0(void* node);
void finalizeNode_80877d10(void* node);
void finalizeNode_808c61f0(void* node);
void finalizeNode_808c66c0(void* node);
void finalizeNode_808f3e20(void* node);
void finalizeNode_8093c750(void* node);
void finalizeNode_8093f900(void* node);
void finalizeNode_80975840(void* node);
void finalizeNode_809acf20(void* node);
void finalizeNode_809b5900(void* node);
void finalizeNode_809c2650(void* node);
void finalizeNode_809c2680(void* node);
void finalizeNode_809c26b0(void* node);
void finalizeNode_809c26e0(void* node);
void finalizeNode_809c2710(void* node);
void finalizeNode_809c4850(void* node);
void finalizeNode_809c8160(void* node);
void finalizeNode_80a2fd50(void* node);
void finalizeNode_80a2fea0(void* node);
void finalizeNode_80a2ff20(void* node);
void finalizeNode_80a302e0(void* node);
void finalizeNode_80a303c0(void* node);
void finalizeNode_80a56a40(void* node);
void finalizeNode_80b10780(void* node);
void finalizeNode_80b12390(void* node);
void finalizeNode_80b13a00(void* node);
void finalizeNode_80b13a80(void* node);
void finalizeNode_80b15140(void* node);
void finalizeNode_80b15460(void* node);
void finalizeNode_80b248d0(void* node);
void finalizeAmiiboMgr(void* node);
void finalizeNode_80b25020(void* node);
void finalizeNode_80b25050(void* node);
void finalizeNode_80b25650(void* node);
void finalizeNode_80b260c0(void* node);
void finalizeNode_80b26770(void* node);
void finalizeNode_80b28860(void* node);
void finalizeNode_80b28fd0(void* node);
void finalizeResidentActorMgr(void* node);
void finalizeOcarinaCreationMgr(void* node);
void finalizeNode_80b59f90(void* node);
void finalizeNode_80b59fc0(void* node);
void finalizeNode_80b5a470(void* node);
void finalizeDungeonMgr_80b5a4f0(void* node);
void finalizeEventSubstituteStarterMgr(void* node);
void finalizeOptimizeChangeBancMgr(void* node);
void finalizeOwnedHorseMgr(void* node);
void finalizeNode_80b5bdc0(void* node);
void finalizeAgonyStoneTargetMgr(void* node);
void finalizeAreaCullingMgr(void* node);
void finalizeNode_80b5c840(void* node);
void finalizeNode_80ba2af0(void* node);
void finalizeNode_80bb5360(void* node);
void finalizeNode_80be33a0(void* node);
void finalizeNode_80bf32f0(void* node);
void finalizeExecutePlayerCameraHorseRevolve_80c330a0(void* node);
void finalizeExecutePlayerCameraHorse_80c330d0(void* node);
void finalizeExecutePlayerCameraEventSingle_80c33100(void* node);
void finalizeExecutePlayerCameraEventMovePos(void* node);
void finalizeExecutePlayerCalcHookshotUpperAnim_80c33160(void* node);
void finalizeExecutePlayerBreakFrozen_80c33190(void* node);
void finalizeExecutePlayerBackFlipLand(void* node);
void finalizeExecutePlayerAnimalGlide_80c33220(void* node);
void finalizeExecutePhysicsRigidBodyRotateToYUp_80c33250(void* node);
void finalizeExecutePerceptionEmitNoise_80c33280(void* node);
void finalizeExecuteNaviUpdateTimer_80c332b0(void* node);
void finalizeExecuteNaviSetBBHeadToCursorBone_80c332e0(void* node);
void finalizeExecuteNaviBallonMessageRequest_80c33310(void* node);
void finalizeExecuteGimmickSetIsHitEffectiveAtackFlag_80c33340(void* node);
void finalizeExecuteGenericSetEventCameraChasePlayerCameraInGame_80c33370(void* node);
void finalizeExecuteGenericCounterWithConditionAndAnytimeReset(void* node);
void finalizeExecuteFishingRodUpdateAS_80c333d0(void* node);
void finalizeExecuteFishSwimAction_80c33400(void* node);
void finalizeExecuteExterminatorDeleteActor_80c33430(void* node);
void finalizeExecuteEventPlayerTurnAndLookNow_80c33460(void* node);
void finalizeExecuteEventPlayerStopInAir_80c33490(void* node);
void finalizeExecuteEventPlayerSetItemForMiniGame_80c334c0(void* node);
void finalizeExecuteEventPlayerPutAway_80c334f0(void* node);
void finalizeExecuteEventPlayerPlayASForTimeline_80c33520(void* node);
void finalizeExecuteEventPlayerOffStopMode_80c33550(void* node);
void finalizeExecuteEventPlayerLiftDrop_80c33580(void* node);
void finalizeExecuteEventPlayerImmediateRagdollDown_80c335b0(void* node);
void finalizeExecuteEventPlayerFullBottleDrawn_80c335e0(void* node);
void finalizeExecuteEventPlayerFishingKeep_80c33610(void* node);
void finalizeExecuteEventPlayerDrown_80c33640(void* node);
void finalizeExecuteEventPlayerDrawn_80c33670(void* node);
void finalizeExecuteEventPlayerAbyss(void* node);
void finalizeExecuteEventApplyWeaponLScaleToShowItem_80c336d0(void* node);
void finalizeExecuteEquipmentUserUpdateHookshotShootableActorData_80c33700(void* node);
void finalizeExecuteDekuStickUpdateAS_80c33730(void* node);
void finalizeExecuteChangeCurrentMatterRigidBody_80c33760(void* node);
void finalizeExecuteCameraEnvEffect_80c33790(void* node);
void finalizeExecuteCameraCalcGameCameraShake_80c337c0(void* node);
void finalizeExecuteCameraBustShot_80c337f0(void* node);
void finalizeExecuteCameraAbyss_80c33820(void* node);
void finalizeExecuteBoomerangReceiveMessage_80c33850(void* node);
void finalizeExecuteBlueFireMove_80c33880(void* node);
void finalizeSelectorAttentionSenderIsPlayerReservedDoAction_80c338b0(void* node);
void finalizeQueryRagdollReactionIsStable_80c338e0(void* node);
void finalizeQueryNpcBlockerBalloonMessageParamGetMstxtLabel(void* node);
void finalizeQueryMathAngleRadToSignedDeg_80c33940(void* node);
void finalizeQueryEnemyCheckEnableAttackFromPerceptionData_80c33970(void* node);
void finalizeGetNextLinearVelocity_80c339a0(void* node);
void finalizeOneShotWmSetSunActor_80c339d0(void* node);
void finalizeOneShotRequestUpdateBrainNextFrameReDeadWait_80c33a00(void* node);
void finalizeOneShotPhysicsFootIKForceApply_80c33a30(void* node);
void finalizeOneShotNpcBlockerWarpToInitialPos_80c33a60(void* node);
void finalizeOneShotNavMeshObjectRequestAddToWorldAll_80c33a90(void* node);
void finalizeOneShotLodSetClothSkipDisable_80c33ac0(void* node);
void finalizeOneShotEventSubstituteAddActor_80c33af0(void* node);
void finalizeOneShotActorPositionCalculatorSetOtherActorLookPosOffsetFromRootOverride_80c33b20(void* node);
void finalizeExecuteASTryPlayByPlug(void* node);
void finalizeCommonExecuteAnimeDrivenASPlayModule_80c33b80(void* node);
void finalizeQueryMemoryHasComponent_80c33bb0(void* node);
void finalizeQueryActorGetScale_80c33be0(void* node);
void finalizeExecutePerceptionAdvancedEmitTerror_80c33c10(void* node);
void finalizeOneShotHorseSetEnableIgnorePlayerOnEscape_80c33c40(void* node);
void finalizeExecutePathfindingSetLocalSteeringGoalPos_80c33c70(void* node);
void finalizeOneShotHorseSetIsCalcSkipProhibited_80c33ca0(void* node);
void finalizeQueryGetNearestMemoryData_80c33d60(void* node);
void finalizeOneshotSetTargetToMemory_80c33d90(void* node);
void finalizeQueryGetInfoFromMemoryData_80c33dc0(void* node);
void finalizeSelectorHorseMoveToTargetPosAndRot_80c33df0(void* node);
void finalizeExecuteASApproachStickX_80c33e20(void* node);
void finalizeExecutePhysicsRigidBodySensorChangeScale_80c33e50(void* node);
void finalizeOneShotChangeIsCauseDurabilityDamageOnTgHit_80c33e80(void* node);
void finalizeOneShotEventSubstituteRemoveActor_80c33eb0(void* node);
void finalizeOneShotMessageBeansHoleSendMessage_80c33ee0(void* node);
void finalizeOneShotNavMeshObjectRequestRemoveFromWorldAll_80c33f10(void* node);
void finalizeOneShotPhysicsElasticBodyOperationApplySphereForceImmediate_80c33f40(void* node);
void finalizeOneShotRequestDestruction_80c33f70(void* node);
void finalizeOneShotScrubBusinessWriteGameDataLeastItemName_80c33fa0(void* node);
void finalizeOneshotHandIKSetExternalTarget_80c33fd0(void* node);
void finalizeQueryDiveSwitchIsContactPlayerSwimming_80c34000(void* node);
void finalizeQueryGetTrueCountFromGameDataStructBool_80c34030(void* node);
void finalizeQueryNavmeshGetCharacterRadius_80c34060(void* node);
void finalizeQueryPhysicsHasContactWithinCertainAngle(void* node);
void finalizeQueryTBoxIsSensorCheckEnemy_80c340c0(void* node);
void finalizeExecuteBasedOnPosCamera_80c340f0(void* node);
void finalizeExecuteBoomerangCalcHitInfoEntity_80c34120(void* node);
void finalizeExecuteBoomrangUpdateModelParent_80c34150(void* node);
void finalizeExecuteCameraBasedOnImaginaryLine_80c34180(void* node);
void finalizeExecuteCameraCalcGameCameraCollision_80c341b0(void* node);
void finalizeExecuteCameraEffectControl_80c341e0(void* node);
void finalizeExecuteCameraUpdateGameCameraAlpha_80c34210(void* node);
void finalizeExecuteChasePlayerCameraForDoor_80c34240(void* node);
void finalizeExecuteEnvironmentalAnimalBirdSwarmTree_80c34270(void* node);
void finalizeExecuteEventApplyScaleToShowItem_80c342a0(void* node);
void finalizeExecuteEventIgnitionShowItem_80c342d0(void* node);
void finalizeExecuteEventPlayerClimbOff_80c34300(void* node);
void finalizeExecuteEventPlayerDrawnShieldAfterUseBottle_80c34330(void* node);
void finalizeExecuteEventPlayerFishingCatch_80c34360(void* node);
void finalizeExecuteEventPlayerFishingRelease_80c34390(void* node);
void finalizeExecuteEventPlayerHorseGetOff_80c343c0(void* node);
void finalizeExecuteEventPlayerJumpOut_80c343f0(void* node);
void finalizeExecuteEventPlayerLiftInstantly_80c34420(void* node);
void finalizeExecuteEventPlayerOnStopMode_80c34450(void* node);
void finalizeExecuteEventPlayerPostAbyss_80c34480(void* node);
void finalizeExecuteEventPlayerSetItemBeforeMiniGame_80c344b0(void* node);
void finalizeExecuteEventPlayerStandUp_80c344e0(void* node);
void finalizeExecuteEventPlayerSwimStandUp_80c34510(void* node);
void finalizeExecuteEventPlayerUseFaroreWind_80c34540(void* node);
void finalizeExecuteFishMove(void* node);
void finalizeExecuteFishWaitAction_80c345a0(void* node);
void finalizeExecuteFishingRodUpdateLookIK_80c345d0(void* node);
void finalizeExecuteGenericCounterWithConditionByPlug_80c34600(void* node);
void finalizeExecuteGenericWaitFramByPlugWithStepRate_80c34630(void* node);
void finalizeExecuteGohmaChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor_80c34660(void* node);
void finalizeExecuteNaviOpenUICannotCallNavi_80c34690(void* node);
void finalizeExecuteNaviSetBBLockOnPosition_80c346c0(void* node);
void finalizeExecuteNpcNaviOpenMessageReceiver_80c346f0(void* node);
void finalizeExecutePerceptionSetInterestEmitType_80c34720(void* node);
void finalizeExecutePhysicsSetEnableSlopeLimit_80c34750(void* node);
void finalizeExecutePlayerBackFlip(void* node);
void finalizeExecutePlayerBasicAttack(void* node);
void finalizeExecutePlayerCalcHookshotShootAnime_80c34810(void* node);
void finalizeExecutePlayerCameraAbyss(void* node);
void finalizeExecutePlayerCameraEventReturnSavePoint(void* node);
void finalizeExecutePlayerCameraEventSwitcher_80c348a0(void* node);
void finalizeExecutePlayerCameraHorseLockOnEmpty_80c348d0(void* node);
void finalizeNode_80c46910(void* node);
void finalizeNode_80c46940(void* node);
void finalizeNode_80c655c0(void* node);
void finalizeNode_80c705c0(void* node);
void finalizeNode_80c79200(void* node);
void finalizeNode_80c79230(void* node);
void finalizeNode_80c853a0(void* node);
void finalizeNode_80c99ce0(void* node);
void finalizeExecuteNaviAreaHintRegist_80ccf960(void* node);
void finalizeOneShotPushAirWallSetup_80ced560(void* node);
void finalizeCharacterExternalPlayerClimbLadder(void* node);
void finalizeCharacterExternalPlayerRagdoll(void* node);
void finalizeCharacterUpdateFloatWaterExtension(void* node);
void finalizeNode_80d0ae00(void* node);
void finalizeNode_80d1cf00(void* node);
void finalizeBottleHeal(void* node);
void finalizeBombchuParam(void* node);
void finalizeGameClothParam(void* node);
void finalizeCctComponentPlayerRagdollParam(void* node);
void finalizeMelodyScoreBook(void* node);
void finalizeFallPlayerContactReactionParam_80d6ecd0(void* node);
void finalizeNaviMgrGlobalParam(void* node);
void finalizeNaviAreaHintParam_80d6ed30(void* node);
void finalizeKnockBackParam_80d6ed60(void* node);
void finalizeHorseGlobalParam(void* node);
void finalizeEventGlobalParam(void* node);
void finalizeScrubLeafParam(void* node);
void finalizeEnemyGlobalParam(void* node);
void finalizeDropGlobalParam(void* node);
void finalizeImpulseGlobalSetting(void* node);
void finalizeExpansionAbilityActor_80d6eeb0(void* node);
void finalizeVolumeStatsAABB(void* node);
void finalizeScarecrowSongForEndingInfo(void* node);
void finalizeCompleteGameDataParam(void* node);
void finalizePlayerGameParam(void* node);
void finalizeDetectorWallCheckParamMultiSphereShapeCast(void* node);
void finalizeDetectorWallCheckParamMultiCylinderShapeCast(void* node);
void finalizeDetectorWallCheckParamCylinderCastBaseDir(void* node);
void finalizeDetectorParamWallAndUpperEdge(void* node);
void finalizeDetectorParamGroundAndSlope(void* node);
void finalizeDetectorParamCliffRayCast(void* node);
void finalizeDetectorCheckParamGroundCctContactResult_80d6f0c0(void* node);
void finalizeNode_80d6f0f0(void* node);
void finalizeDamageGlobalParam(void* node);
void finalizeDropLotteryMasterData(void* node);
void finalizeDropAreaUniqueSetting(void* node);
void finalizeSwordBlurParam(void* node);
void finalizeShieldParam(void* node);
void finalizeRiderParam(void* node);
void finalizePlayerLifterParam(void* node);
void finalizeHorseParam(void* node);
void finalizeFishingLineParam_80d6f2a0(void* node);
void finalizeBowParam(void* node);
void finalizeAreaRendererParam_80d6f300(void* node);
void finalizeSceneLayerConfig(void* node);
void finalizeEventOverrideGuardReactionSetting(void* node);
void finalizeConditionNaviMoveFollowPlayer(void* node);
void finalizeActionSeq_RailMoveToDefault_80d6f3c0(void* node);
void finalizeFishBlueParam(void* node);
void finalizeResFoliageScene(void* node);
void finalizePlayerCameraParamKeep_80d6f450(void* node);
}

namespace game::cls {

void Node_80807df0::destroy() {
    finalizeNode_80807df0(this);
    ::operator delete(this, sizeof(*this));
}

void StaticCompoundBodyMgr::destroy() {
    finalizeStaticCompoundBodyMgr(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80808b20::destroy() {
    finalizeNode_80808b20(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80808c50::destroy() {
    finalizeNode_80808c50(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80809570::destroy() {
    finalizeNode_80809570(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80809750::destroy() {
    finalizeNode_80809750(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8080b730::destroy() {
    finalizeNode_8080b730(this);
    ::operator delete(this, sizeof(*this));
}

void Node_808486a0::destroy() {
    finalizeNode_808486a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8086a200::destroy() {
    finalizeNode_8086a200(this);
    ::operator delete(this, sizeof(*this));
}

void Node_808753a0::destroy() {
    finalizeNode_808753a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80877d10::destroy() {
    finalizeNode_80877d10(this);
    ::operator delete(this, sizeof(*this));
}

void Node_808c61f0::destroy() {
    finalizeNode_808c61f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_808c66c0::destroy() {
    finalizeNode_808c66c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_808f3e20::destroy() {
    finalizeNode_808f3e20(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8093c750::destroy() {
    finalizeNode_8093c750(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8093f900::destroy() {
    finalizeNode_8093f900(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80975840::destroy() {
    finalizeNode_80975840(this);
    ::operator delete(this, sizeof(*this));
}

void Node_809acf20::destroy() {
    finalizeNode_809acf20(this);
    ::operator delete(this, sizeof(*this));
}

void Node_809b5900::destroy() {
    finalizeNode_809b5900(this);
    ::operator delete(this, sizeof(*this));
}

void Node_809c2650::destroy() {
    finalizeNode_809c2650(this);
    ::operator delete(this, sizeof(*this));
}

void Node_809c2680::destroy() {
    finalizeNode_809c2680(this);
    ::operator delete(this, sizeof(*this));
}

void Node_809c26b0::destroy() {
    finalizeNode_809c26b0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_809c26e0::destroy() {
    finalizeNode_809c26e0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_809c2710::destroy() {
    finalizeNode_809c2710(this);
    ::operator delete(this, sizeof(*this));
}

void Node_809c4850::destroy() {
    finalizeNode_809c4850(this);
    ::operator delete(this, sizeof(*this));
}

void Node_809c8160::destroy() {
    finalizeNode_809c8160(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80a2fd50::destroy() {
    finalizeNode_80a2fd50(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80a2fea0::destroy() {
    finalizeNode_80a2fea0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80a2ff20::destroy() {
    finalizeNode_80a2ff20(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80a302e0::destroy() {
    finalizeNode_80a302e0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80a303c0::destroy() {
    finalizeNode_80a303c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80a56a40::destroy() {
    finalizeNode_80a56a40(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80b10780::destroy() {
    finalizeNode_80b10780(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80b12390::destroy() {
    finalizeNode_80b12390(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80b13a00::destroy() {
    finalizeNode_80b13a00(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80b13a80::destroy() {
    finalizeNode_80b13a80(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80b15140::destroy() {
    finalizeNode_80b15140(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80b15460::destroy() {
    finalizeNode_80b15460(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80b248d0::destroy() {
    finalizeNode_80b248d0(this);
    ::operator delete(this, sizeof(*this));
}

void AmiiboMgr::destroy() {
    finalizeAmiiboMgr(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80b25020::destroy() {
    finalizeNode_80b25020(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80b25050::destroy() {
    finalizeNode_80b25050(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80b25650::destroy() {
    finalizeNode_80b25650(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80b260c0::destroy() {
    finalizeNode_80b260c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80b26770::destroy() {
    finalizeNode_80b26770(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80b28860::destroy() {
    finalizeNode_80b28860(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80b28fd0::destroy() {
    finalizeNode_80b28fd0(this);
    ::operator delete(this, sizeof(*this));
}

void ResidentActorMgr::destroy() {
    finalizeResidentActorMgr(this);
    ::operator delete(this, sizeof(*this));
}

void OcarinaCreationMgr::destroy() {
    finalizeOcarinaCreationMgr(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80b59f90::destroy() {
    finalizeNode_80b59f90(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80b59fc0::destroy() {
    finalizeNode_80b59fc0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80b5a470::destroy() {
    finalizeNode_80b5a470(this);
    ::operator delete(this, sizeof(*this));
}

void DungeonMgr_80b5a4f0::destroy() {
    finalizeDungeonMgr_80b5a4f0(this);
    ::operator delete(this, sizeof(*this));
}

void EventSubstituteStarterMgr::destroy() {
    finalizeEventSubstituteStarterMgr(this);
    ::operator delete(this, sizeof(*this));
}

void OptimizeChangeBancMgr::destroy() {
    finalizeOptimizeChangeBancMgr(this);
    ::operator delete(this, sizeof(*this));
}

void OwnedHorseMgr::destroy() {
    finalizeOwnedHorseMgr(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80b5bdc0::destroy() {
    finalizeNode_80b5bdc0(this);
    ::operator delete(this, sizeof(*this));
}

void AgonyStoneTargetMgr::destroy() {
    finalizeAgonyStoneTargetMgr(this);
    ::operator delete(this, sizeof(*this));
}

void AreaCullingMgr::destroy() {
    finalizeAreaCullingMgr(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80b5c840::destroy() {
    finalizeNode_80b5c840(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80ba2af0::destroy() {
    finalizeNode_80ba2af0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80bb5360::destroy() {
    finalizeNode_80bb5360(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80be33a0::destroy() {
    finalizeNode_80be33a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80bf32f0::destroy() {
    finalizeNode_80bf32f0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerCameraHorseRevolve_80c330a0::destroy() {
    finalizeExecutePlayerCameraHorseRevolve_80c330a0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerCameraHorse_80c330d0::destroy() {
    finalizeExecutePlayerCameraHorse_80c330d0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerCameraEventSingle_80c33100::destroy() {
    finalizeExecutePlayerCameraEventSingle_80c33100(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerCameraEventMovePos::destroy() {
    finalizeExecutePlayerCameraEventMovePos(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerCalcHookshotUpperAnim_80c33160::destroy() {
    finalizeExecutePlayerCalcHookshotUpperAnim_80c33160(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerBreakFrozen_80c33190::destroy() {
    finalizeExecutePlayerBreakFrozen_80c33190(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerBackFlipLand::destroy() {
    finalizeExecutePlayerBackFlipLand(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerAnimalGlide_80c33220::destroy() {
    finalizeExecutePlayerAnimalGlide_80c33220(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePhysicsRigidBodyRotateToYUp_80c33250::destroy() {
    finalizeExecutePhysicsRigidBodyRotateToYUp_80c33250(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePerceptionEmitNoise_80c33280::destroy() {
    finalizeExecutePerceptionEmitNoise_80c33280(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteNaviUpdateTimer_80c332b0::destroy() {
    finalizeExecuteNaviUpdateTimer_80c332b0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteNaviSetBBHeadToCursorBone_80c332e0::destroy() {
    finalizeExecuteNaviSetBBHeadToCursorBone_80c332e0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteNaviBallonMessageRequest_80c33310::destroy() {
    finalizeExecuteNaviBallonMessageRequest_80c33310(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteGimmickSetIsHitEffectiveAtackFlag_80c33340::destroy() {
    finalizeExecuteGimmickSetIsHitEffectiveAtackFlag_80c33340(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteGenericSetEventCameraChasePlayerCameraInGame_80c33370::destroy() {
    finalizeExecuteGenericSetEventCameraChasePlayerCameraInGame_80c33370(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteGenericCounterWithConditionAndAnytimeReset::destroy() {
    finalizeExecuteGenericCounterWithConditionAndAnytimeReset(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteFishingRodUpdateAS_80c333d0::destroy() {
    finalizeExecuteFishingRodUpdateAS_80c333d0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteFishSwimAction_80c33400::destroy() {
    finalizeExecuteFishSwimAction_80c33400(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteExterminatorDeleteActor_80c33430::destroy() {
    finalizeExecuteExterminatorDeleteActor_80c33430(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerTurnAndLookNow_80c33460::destroy() {
    finalizeExecuteEventPlayerTurnAndLookNow_80c33460(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerStopInAir_80c33490::destroy() {
    finalizeExecuteEventPlayerStopInAir_80c33490(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerSetItemForMiniGame_80c334c0::destroy() {
    finalizeExecuteEventPlayerSetItemForMiniGame_80c334c0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerPutAway_80c334f0::destroy() {
    finalizeExecuteEventPlayerPutAway_80c334f0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerPlayASForTimeline_80c33520::destroy() {
    finalizeExecuteEventPlayerPlayASForTimeline_80c33520(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerOffStopMode_80c33550::destroy() {
    finalizeExecuteEventPlayerOffStopMode_80c33550(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerLiftDrop_80c33580::destroy() {
    finalizeExecuteEventPlayerLiftDrop_80c33580(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerImmediateRagdollDown_80c335b0::destroy() {
    finalizeExecuteEventPlayerImmediateRagdollDown_80c335b0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerFullBottleDrawn_80c335e0::destroy() {
    finalizeExecuteEventPlayerFullBottleDrawn_80c335e0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerFishingKeep_80c33610::destroy() {
    finalizeExecuteEventPlayerFishingKeep_80c33610(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerDrown_80c33640::destroy() {
    finalizeExecuteEventPlayerDrown_80c33640(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerDrawn_80c33670::destroy() {
    finalizeExecuteEventPlayerDrawn_80c33670(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerAbyss::destroy() {
    finalizeExecuteEventPlayerAbyss(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventApplyWeaponLScaleToShowItem_80c336d0::destroy() {
    finalizeExecuteEventApplyWeaponLScaleToShowItem_80c336d0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEquipmentUserUpdateHookshotShootableActorData_80c33700::destroy() {
    finalizeExecuteEquipmentUserUpdateHookshotShootableActorData_80c33700(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteDekuStickUpdateAS_80c33730::destroy() {
    finalizeExecuteDekuStickUpdateAS_80c33730(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteChangeCurrentMatterRigidBody_80c33760::destroy() {
    finalizeExecuteChangeCurrentMatterRigidBody_80c33760(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteCameraEnvEffect_80c33790::destroy() {
    finalizeExecuteCameraEnvEffect_80c33790(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteCameraCalcGameCameraShake_80c337c0::destroy() {
    finalizeExecuteCameraCalcGameCameraShake_80c337c0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteCameraBustShot_80c337f0::destroy() {
    finalizeExecuteCameraBustShot_80c337f0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteCameraAbyss_80c33820::destroy() {
    finalizeExecuteCameraAbyss_80c33820(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteBoomerangReceiveMessage_80c33850::destroy() {
    finalizeExecuteBoomerangReceiveMessage_80c33850(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteBlueFireMove_80c33880::destroy() {
    finalizeExecuteBlueFireMove_80c33880(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorAttentionSenderIsPlayerReservedDoAction_80c338b0::destroy() {
    finalizeSelectorAttentionSenderIsPlayerReservedDoAction_80c338b0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryRagdollReactionIsStable_80c338e0::destroy() {
    finalizeQueryRagdollReactionIsStable_80c338e0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNpcBlockerBalloonMessageParamGetMstxtLabel::destroy() {
    finalizeQueryNpcBlockerBalloonMessageParamGetMstxtLabel(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMathAngleRadToSignedDeg_80c33940::destroy() {
    finalizeQueryMathAngleRadToSignedDeg_80c33940(this);
    ::operator delete(this, sizeof(*this));
}

void QueryEnemyCheckEnableAttackFromPerceptionData_80c33970::destroy() {
    finalizeQueryEnemyCheckEnableAttackFromPerceptionData_80c33970(this);
    ::operator delete(this, sizeof(*this));
}

void GetNextLinearVelocity_80c339a0::destroy() {
    finalizeGetNextLinearVelocity_80c339a0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotWmSetSunActor_80c339d0::destroy() {
    finalizeOneShotWmSetSunActor_80c339d0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestUpdateBrainNextFrameReDeadWait_80c33a00::destroy() {
    finalizeOneShotRequestUpdateBrainNextFrameReDeadWait_80c33a00(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsFootIKForceApply_80c33a30::destroy() {
    finalizeOneShotPhysicsFootIKForceApply_80c33a30(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotNpcBlockerWarpToInitialPos_80c33a60::destroy() {
    finalizeOneShotNpcBlockerWarpToInitialPos_80c33a60(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotNavMeshObjectRequestAddToWorldAll_80c33a90::destroy() {
    finalizeOneShotNavMeshObjectRequestAddToWorldAll_80c33a90(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotLodSetClothSkipDisable_80c33ac0::destroy() {
    finalizeOneShotLodSetClothSkipDisable_80c33ac0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotEventSubstituteAddActor_80c33af0::destroy() {
    finalizeOneShotEventSubstituteAddActor_80c33af0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotActorPositionCalculatorSetOtherActorLookPosOffsetFromRootOverride_80c33b20::destroy() {
    finalizeOneShotActorPositionCalculatorSetOtherActorLookPosOffsetFromRootOverride_80c33b20(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteASTryPlayByPlug::destroy() {
    finalizeExecuteASTryPlayByPlug(this);
    ::operator delete(this, sizeof(*this));
}

void CommonExecuteAnimeDrivenASPlayModule_80c33b80::destroy() {
    finalizeCommonExecuteAnimeDrivenASPlayModule_80c33b80(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMemoryHasComponent_80c33bb0::destroy() {
    finalizeQueryMemoryHasComponent_80c33bb0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryActorGetScale_80c33be0::destroy() {
    finalizeQueryActorGetScale_80c33be0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePerceptionAdvancedEmitTerror_80c33c10::destroy() {
    finalizeExecutePerceptionAdvancedEmitTerror_80c33c10(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotHorseSetEnableIgnorePlayerOnEscape_80c33c40::destroy() {
    finalizeOneShotHorseSetEnableIgnorePlayerOnEscape_80c33c40(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePathfindingSetLocalSteeringGoalPos_80c33c70::destroy() {
    finalizeExecutePathfindingSetLocalSteeringGoalPos_80c33c70(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotHorseSetIsCalcSkipProhibited_80c33ca0::destroy() {
    finalizeOneShotHorseSetIsCalcSkipProhibited_80c33ca0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetNearestMemoryData_80c33d60::destroy() {
    finalizeQueryGetNearestMemoryData_80c33d60(this);
    ::operator delete(this, sizeof(*this));
}

void OneshotSetTargetToMemory_80c33d90::destroy() {
    finalizeOneshotSetTargetToMemory_80c33d90(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetInfoFromMemoryData_80c33dc0::destroy() {
    finalizeQueryGetInfoFromMemoryData_80c33dc0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorHorseMoveToTargetPosAndRot_80c33df0::destroy() {
    finalizeSelectorHorseMoveToTargetPosAndRot_80c33df0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteASApproachStickX_80c33e20::destroy() {
    finalizeExecuteASApproachStickX_80c33e20(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePhysicsRigidBodySensorChangeScale_80c33e50::destroy() {
    finalizeExecutePhysicsRigidBodySensorChangeScale_80c33e50(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotChangeIsCauseDurabilityDamageOnTgHit_80c33e80::destroy() {
    finalizeOneShotChangeIsCauseDurabilityDamageOnTgHit_80c33e80(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotEventSubstituteRemoveActor_80c33eb0::destroy() {
    finalizeOneShotEventSubstituteRemoveActor_80c33eb0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotMessageBeansHoleSendMessage_80c33ee0::destroy() {
    finalizeOneShotMessageBeansHoleSendMessage_80c33ee0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotNavMeshObjectRequestRemoveFromWorldAll_80c33f10::destroy() {
    finalizeOneShotNavMeshObjectRequestRemoveFromWorldAll_80c33f10(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsElasticBodyOperationApplySphereForceImmediate_80c33f40::destroy() {
    finalizeOneShotPhysicsElasticBodyOperationApplySphereForceImmediate_80c33f40(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestDestruction_80c33f70::destroy() {
    finalizeOneShotRequestDestruction_80c33f70(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotScrubBusinessWriteGameDataLeastItemName_80c33fa0::destroy() {
    finalizeOneShotScrubBusinessWriteGameDataLeastItemName_80c33fa0(this);
    ::operator delete(this, sizeof(*this));
}

void OneshotHandIKSetExternalTarget_80c33fd0::destroy() {
    finalizeOneshotHandIKSetExternalTarget_80c33fd0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryDiveSwitchIsContactPlayerSwimming_80c34000::destroy() {
    finalizeQueryDiveSwitchIsContactPlayerSwimming_80c34000(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetTrueCountFromGameDataStructBool_80c34030::destroy() {
    finalizeQueryGetTrueCountFromGameDataStructBool_80c34030(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNavmeshGetCharacterRadius_80c34060::destroy() {
    finalizeQueryNavmeshGetCharacterRadius_80c34060(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPhysicsHasContactWithinCertainAngle::destroy() {
    finalizeQueryPhysicsHasContactWithinCertainAngle(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTBoxIsSensorCheckEnemy_80c340c0::destroy() {
    finalizeQueryTBoxIsSensorCheckEnemy_80c340c0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteBasedOnPosCamera_80c340f0::destroy() {
    finalizeExecuteBasedOnPosCamera_80c340f0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteBoomerangCalcHitInfoEntity_80c34120::destroy() {
    finalizeExecuteBoomerangCalcHitInfoEntity_80c34120(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteBoomrangUpdateModelParent_80c34150::destroy() {
    finalizeExecuteBoomrangUpdateModelParent_80c34150(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteCameraBasedOnImaginaryLine_80c34180::destroy() {
    finalizeExecuteCameraBasedOnImaginaryLine_80c34180(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteCameraCalcGameCameraCollision_80c341b0::destroy() {
    finalizeExecuteCameraCalcGameCameraCollision_80c341b0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteCameraEffectControl_80c341e0::destroy() {
    finalizeExecuteCameraEffectControl_80c341e0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteCameraUpdateGameCameraAlpha_80c34210::destroy() {
    finalizeExecuteCameraUpdateGameCameraAlpha_80c34210(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteChasePlayerCameraForDoor_80c34240::destroy() {
    finalizeExecuteChasePlayerCameraForDoor_80c34240(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEnvironmentalAnimalBirdSwarmTree_80c34270::destroy() {
    finalizeExecuteEnvironmentalAnimalBirdSwarmTree_80c34270(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventApplyScaleToShowItem_80c342a0::destroy() {
    finalizeExecuteEventApplyScaleToShowItem_80c342a0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventIgnitionShowItem_80c342d0::destroy() {
    finalizeExecuteEventIgnitionShowItem_80c342d0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerClimbOff_80c34300::destroy() {
    finalizeExecuteEventPlayerClimbOff_80c34300(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerDrawnShieldAfterUseBottle_80c34330::destroy() {
    finalizeExecuteEventPlayerDrawnShieldAfterUseBottle_80c34330(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerFishingCatch_80c34360::destroy() {
    finalizeExecuteEventPlayerFishingCatch_80c34360(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerFishingRelease_80c34390::destroy() {
    finalizeExecuteEventPlayerFishingRelease_80c34390(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerHorseGetOff_80c343c0::destroy() {
    finalizeExecuteEventPlayerHorseGetOff_80c343c0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerJumpOut_80c343f0::destroy() {
    finalizeExecuteEventPlayerJumpOut_80c343f0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerLiftInstantly_80c34420::destroy() {
    finalizeExecuteEventPlayerLiftInstantly_80c34420(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerOnStopMode_80c34450::destroy() {
    finalizeExecuteEventPlayerOnStopMode_80c34450(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerPostAbyss_80c34480::destroy() {
    finalizeExecuteEventPlayerPostAbyss_80c34480(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerSetItemBeforeMiniGame_80c344b0::destroy() {
    finalizeExecuteEventPlayerSetItemBeforeMiniGame_80c344b0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerStandUp_80c344e0::destroy() {
    finalizeExecuteEventPlayerStandUp_80c344e0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerSwimStandUp_80c34510::destroy() {
    finalizeExecuteEventPlayerSwimStandUp_80c34510(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteEventPlayerUseFaroreWind_80c34540::destroy() {
    finalizeExecuteEventPlayerUseFaroreWind_80c34540(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteFishMove::destroy() {
    finalizeExecuteFishMove(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteFishWaitAction_80c345a0::destroy() {
    finalizeExecuteFishWaitAction_80c345a0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteFishingRodUpdateLookIK_80c345d0::destroy() {
    finalizeExecuteFishingRodUpdateLookIK_80c345d0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteGenericCounterWithConditionByPlug_80c34600::destroy() {
    finalizeExecuteGenericCounterWithConditionByPlug_80c34600(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteGenericWaitFramByPlugWithStepRate_80c34630::destroy() {
    finalizeExecuteGenericWaitFramByPlugWithStepRate_80c34630(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteGohmaChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor_80c34660::destroy() {
    finalizeExecuteGohmaChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor_80c34660(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteNaviOpenUICannotCallNavi_80c34690::destroy() {
    finalizeExecuteNaviOpenUICannotCallNavi_80c34690(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteNaviSetBBLockOnPosition_80c346c0::destroy() {
    finalizeExecuteNaviSetBBLockOnPosition_80c346c0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteNpcNaviOpenMessageReceiver_80c346f0::destroy() {
    finalizeExecuteNpcNaviOpenMessageReceiver_80c346f0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePerceptionSetInterestEmitType_80c34720::destroy() {
    finalizeExecutePerceptionSetInterestEmitType_80c34720(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePhysicsSetEnableSlopeLimit_80c34750::destroy() {
    finalizeExecutePhysicsSetEnableSlopeLimit_80c34750(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerBackFlip::destroy() {
    finalizeExecutePlayerBackFlip(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerBasicAttack::destroy() {
    finalizeExecutePlayerBasicAttack(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerCalcHookshotShootAnime_80c34810::destroy() {
    finalizeExecutePlayerCalcHookshotShootAnime_80c34810(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerCameraAbyss::destroy() {
    finalizeExecutePlayerCameraAbyss(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerCameraEventReturnSavePoint::destroy() {
    finalizeExecutePlayerCameraEventReturnSavePoint(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerCameraEventSwitcher_80c348a0::destroy() {
    finalizeExecutePlayerCameraEventSwitcher_80c348a0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerCameraHorseLockOnEmpty_80c348d0::destroy() {
    finalizeExecutePlayerCameraHorseLockOnEmpty_80c348d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80c46910::destroy() {
    finalizeNode_80c46910(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80c46940::destroy() {
    finalizeNode_80c46940(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80c655c0::destroy() {
    finalizeNode_80c655c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80c705c0::destroy() {
    finalizeNode_80c705c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80c79200::destroy() {
    finalizeNode_80c79200(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80c79230::destroy() {
    finalizeNode_80c79230(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80c853a0::destroy() {
    finalizeNode_80c853a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80c99ce0::destroy() {
    finalizeNode_80c99ce0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteNaviAreaHintRegist_80ccf960::destroy() {
    finalizeExecuteNaviAreaHintRegist_80ccf960(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPushAirWallSetup_80ced560::destroy() {
    finalizeOneShotPushAirWallSetup_80ced560(this);
    ::operator delete(this, sizeof(*this));
}

void CharacterExternalPlayerClimbLadder::destroy() {
    finalizeCharacterExternalPlayerClimbLadder(this);
    ::operator delete(this, sizeof(*this));
}

void CharacterExternalPlayerRagdoll::destroy() {
    finalizeCharacterExternalPlayerRagdoll(this);
    ::operator delete(this, sizeof(*this));
}

void CharacterUpdateFloatWaterExtension::destroy() {
    finalizeCharacterUpdateFloatWaterExtension(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80d0ae00::destroy() {
    finalizeNode_80d0ae00(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80d1cf00::destroy() {
    finalizeNode_80d1cf00(this);
    ::operator delete(this, sizeof(*this));
}

void BottleHeal::destroy() {
    finalizeBottleHeal(this);
    ::operator delete(this, sizeof(*this));
}

void BombchuParam::destroy() {
    finalizeBombchuParam(this);
    ::operator delete(this, sizeof(*this));
}

void GameClothParam::destroy() {
    finalizeGameClothParam(this);
    ::operator delete(this, sizeof(*this));
}

void CctComponentPlayerRagdollParam::destroy() {
    finalizeCctComponentPlayerRagdollParam(this);
    ::operator delete(this, sizeof(*this));
}

void MelodyScoreBook::destroy() {
    finalizeMelodyScoreBook(this);
    ::operator delete(this, sizeof(*this));
}

void FallPlayerContactReactionParam_80d6ecd0::destroy() {
    finalizeFallPlayerContactReactionParam_80d6ecd0(this);
    ::operator delete(this, sizeof(*this));
}

void NaviMgrGlobalParam::destroy() {
    finalizeNaviMgrGlobalParam(this);
    ::operator delete(this, sizeof(*this));
}

void NaviAreaHintParam_80d6ed30::destroy() {
    finalizeNaviAreaHintParam_80d6ed30(this);
    ::operator delete(this, sizeof(*this));
}

void KnockBackParam_80d6ed60::destroy() {
    finalizeKnockBackParam_80d6ed60(this);
    ::operator delete(this, sizeof(*this));
}

void HorseGlobalParam::destroy() {
    finalizeHorseGlobalParam(this);
    ::operator delete(this, sizeof(*this));
}

void EventGlobalParam::destroy() {
    finalizeEventGlobalParam(this);
    ::operator delete(this, sizeof(*this));
}

void ScrubLeafParam::destroy() {
    finalizeScrubLeafParam(this);
    ::operator delete(this, sizeof(*this));
}

void EnemyGlobalParam::destroy() {
    finalizeEnemyGlobalParam(this);
    ::operator delete(this, sizeof(*this));
}

void DropGlobalParam::destroy() {
    finalizeDropGlobalParam(this);
    ::operator delete(this, sizeof(*this));
}

void ImpulseGlobalSetting::destroy() {
    finalizeImpulseGlobalSetting(this);
    ::operator delete(this, sizeof(*this));
}

void ExpansionAbilityActor_80d6eeb0::destroy() {
    finalizeExpansionAbilityActor_80d6eeb0(this);
    ::operator delete(this, sizeof(*this));
}

void VolumeStatsAABB::destroy() {
    finalizeVolumeStatsAABB(this);
    ::operator delete(this, sizeof(*this));
}

void ScarecrowSongForEndingInfo::destroy() {
    finalizeScarecrowSongForEndingInfo(this);
    ::operator delete(this, sizeof(*this));
}

void CompleteGameDataParam::destroy() {
    finalizeCompleteGameDataParam(this);
    ::operator delete(this, sizeof(*this));
}

void PlayerGameParam::destroy() {
    finalizePlayerGameParam(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorWallCheckParamMultiSphereShapeCast::destroy() {
    finalizeDetectorWallCheckParamMultiSphereShapeCast(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorWallCheckParamMultiCylinderShapeCast::destroy() {
    finalizeDetectorWallCheckParamMultiCylinderShapeCast(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorWallCheckParamCylinderCastBaseDir::destroy() {
    finalizeDetectorWallCheckParamCylinderCastBaseDir(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorParamWallAndUpperEdge::destroy() {
    finalizeDetectorParamWallAndUpperEdge(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorParamGroundAndSlope::destroy() {
    finalizeDetectorParamGroundAndSlope(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorParamCliffRayCast::destroy() {
    finalizeDetectorParamCliffRayCast(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorCheckParamGroundCctContactResult_80d6f0c0::destroy() {
    finalizeDetectorCheckParamGroundCctContactResult_80d6f0c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80d6f0f0::destroy() {
    finalizeNode_80d6f0f0(this);
    ::operator delete(this, sizeof(*this));
}

void DamageGlobalParam::destroy() {
    finalizeDamageGlobalParam(this);
    ::operator delete(this, sizeof(*this));
}

void DropLotteryMasterData::destroy() {
    finalizeDropLotteryMasterData(this);
    ::operator delete(this, sizeof(*this));
}

void DropAreaUniqueSetting::destroy() {
    finalizeDropAreaUniqueSetting(this);
    ::operator delete(this, sizeof(*this));
}

void SwordBlurParam::destroy() {
    finalizeSwordBlurParam(this);
    ::operator delete(this, sizeof(*this));
}

void ShieldParam::destroy() {
    finalizeShieldParam(this);
    ::operator delete(this, sizeof(*this));
}

void RiderParam::destroy() {
    finalizeRiderParam(this);
    ::operator delete(this, sizeof(*this));
}

void PlayerLifterParam::destroy() {
    finalizePlayerLifterParam(this);
    ::operator delete(this, sizeof(*this));
}

void HorseParam::destroy() {
    finalizeHorseParam(this);
    ::operator delete(this, sizeof(*this));
}

void FishingLineParam_80d6f2a0::destroy() {
    finalizeFishingLineParam_80d6f2a0(this);
    ::operator delete(this, sizeof(*this));
}

void BowParam::destroy() {
    finalizeBowParam(this);
    ::operator delete(this, sizeof(*this));
}

void AreaRendererParam_80d6f300::destroy() {
    finalizeAreaRendererParam_80d6f300(this);
    ::operator delete(this, sizeof(*this));
}

void SceneLayerConfig::destroy() {
    finalizeSceneLayerConfig(this);
    ::operator delete(this, sizeof(*this));
}

void EventOverrideGuardReactionSetting::destroy() {
    finalizeEventOverrideGuardReactionSetting(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionNaviMoveFollowPlayer::destroy() {
    finalizeConditionNaviMoveFollowPlayer(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_RailMoveToDefault_80d6f3c0::destroy() {
    finalizeActionSeq_RailMoveToDefault_80d6f3c0(this);
    ::operator delete(this, sizeof(*this));
}

void FishBlueParam::destroy() {
    finalizeFishBlueParam(this);
    ::operator delete(this, sizeof(*this));
}

void ResFoliageScene::destroy() {
    finalizeResFoliageScene(this);
    ::operator delete(this, sizeof(*this));
}

void PlayerCameraParamKeep_80d6f450::destroy() {
    finalizePlayerCameraParamKeep_80d6f450(this);
    ::operator delete(this, sizeof(*this));
}

}  // namespace game::cls
