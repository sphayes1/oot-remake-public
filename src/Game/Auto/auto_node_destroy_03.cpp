#include "game/cls/autoNodeDestroy03.h"

extern "C" {
void finalizePlayerCameraParamHorseLockOnEmpty(void* node);
void finalizePlayerCameraParamEventTalkAIRet(void* node);
void finalizePlayerCameraAIParam(void* node);
void finalizeHandTwoBoneIKSolverParam(void* node);
void finalizeChainControllerConstraintsParam(void* node);
void finalizeGlobalGameParameterTableParam(void* node);
void finalizeReactionForHammerAttack(void* node);
void finalizeSpreadTerrorParam(void* node);
void finalizeEnemyDictionarySyncASElement(void* node);
void finalizeOcarinaParam(void* node);
void finalizeHealParameters(void* node);
void finalizeSnapshotParam(void* node);
void finalizeMemoryRef(void* node);
void finalizeOverrideReactVerbSetting(void* node);
void finalizeMovementControlSequnceParameters(void* node);
void finalizeConditionAIScheduleState(void* node);
void finalizeActionVerbPickConditionAngle(void* node);
void finalizeActionVerbContainer(void* node);
void finalizeAttackPoint(void* node);
void finalizeDetectorParamGroundSlopeCliff(void* node);
void finalizeDetectorParamPCAWallAngle(void* node);
void finalizeBgmAnimationSyncInfoParam(void* node);
void finalizePosVibrateCheckerRef(void* node);
void finalizeGameDestructionExtraParam(void* node);
void finalizeLifeGameDataSyncParam(void* node);
void finalizePlayerEquipmentActor_80d6faa0(void* node);
void finalizeSkullwalltulaParam(void* node);
void finalizeDoorBaseParam(void* node);
void finalizeLocationalLightGroupSetting(void* node);
void finalizeChainControllerConstraintsUnitParam(void* node);
void finalizeChainControllerParam(void* node);
void finalizeResidentEventList(void* node);
void finalizePlayerCameraParamAbyss(void* node);
void finalizePlayerCameraParamEventTalkManualRet(void* node);
void finalizePlayerCameraParamHorseRevolve(void* node);
void finalizePlayerCameraRidingParam(void* node);
void finalizeLockOnCameraFramingPos(void* node);
void finalizeActionSeq_NoPathToTargetDefault_80d6fce0(void* node);
void finalizeActionVerbContainerSelector(void* node);
void finalizeConditionPathfindingState(void* node);
void finalizeNode_80d6fd70(void* node);
void finalizeCaptureLight(void* node);
void finalizeBattlePresentationParam(void* node);
void finalizeEmotionParam_80d6fe00(void* node);
void finalizeGroundControlParam(void* node);
void finalizeLifterParam(void* node);
void finalizePlayerParam_80d6fe90(void* node);
void finalizeSheathParam(void* node);
void finalizeSubAttention(void* node);
void finalizeTerrainParam_80d6ff20(void* node);
void finalizeDropBoundParam(void* node);
void finalizeGameDataGlobalParam(void* node);
void finalizeEntityMaterialDamageSettings(void* node);
void finalizeLiftThrowParamElement(void* node);
void finalizeDetectorParamCliff(void* node);
void finalizeDetectorParamForwardAroundCorner(void* node);
void finalizeDetectorParamHit(void* node);
void finalizeDetectorWallCheckParamCctContactResultAndCylinderShapeCast(void* node);
void finalizeDetectorWallCheckParamLiftable(void* node);
void finalizeDetectorWallCheckParamMultiRayCast(void* node);
void finalizeCharacterUpdateInteractWithRagdollParam(void* node);
void finalizePlayerGuardBeam(void* node);
void finalizeItemPutInPouchParam(void* node);
void finalizeSweepOutCheckBoneToBoneCapsule(void* node);
void finalizeASParam_80d701f0(void* node);
void finalizeAnimalInsectParam(void* node);
void finalizeConditionMasterParam(void* node);
void finalizeDekubabaParam(void* node);
void finalizeScrubBusinessParam(void* node);
void finalizeScrubParam_80d702e0(void* node);
void finalizeGetDemoParam(void* node);
void finalizeInsectParam(void* node);
void finalizeBlockerParam(void* node);
void finalizeNaviParam(void* node);
void finalizeBlueFire_80d703d0(void* node);
void finalizeHorseJumpableObject(void* node);
void finalizeCctComponentPlayerClimbParam(void* node);
void finalizeElasticBodyParam(void* node);
void finalizeGamePhysicsGlobalParam(void* node);
void finalizeBoomerang(void* node);
void finalizeDinFireParam_80d704f0(void* node);
void finalizeNode_80d95f20(void* node);
void finalizeNode_80da85b0(void* node);
void finalizeNode_80db2620(void* node);
void finalizeNode_80db3470(void* node);
void finalizeNode_80dba320(void* node);
void finalizeNode_80dc48e0(void* node);
void finalizeNode_80dc5140(void* node);
void finalizeGlobalGameParameterTable(void* node);
void finalizeNode_80de3270(void* node);
void finalizeAutoSaveMgr(void* node);
void finalizeExecuteRollingRockRailMove_80dfd810(void* node);
void finalizeExecuteCurveRailMove(void* node);
void finalizeExecuteRailMove(void* node);
void finalizeExecutePlayerCameraInitialize_80e038b0(void* node);
void finalizeExecutePlayerCameraKeep_80e038e0(void* node);
void finalizeExecutePlayerCameraPostUpdate_80e03950(void* node);
void finalizeExecutePlayerCameraPreUpdate_80e039c0(void* node);
void finalizeExecutePlayerCameraSwitcher_80e039f0(void* node);
void finalizeExecutePlayerCameraTail_80e03a20(void* node);
void finalizeExecutePlayerCameraUpdate_80e03a50(void* node);
void finalizeExecutePlayerChangeLure_80e03a80(void* node);
void finalizeExecutePlayerChargeMove(void* node);
void finalizeExecutePlayerChargeWait(void* node);
void finalizeExecutePlayerClamber_80e03bc0(void* node);
void finalizeExecutePlayerClamberOutOfWater_80e03bf0(void* node);
void finalizeExecutePlayerCliffHoldJump_80e03c20(void* node);
void finalizeExecutePlayerClimbLadder_80e03c50(void* node);
void finalizeExecutePlayerCommonDo_80e03c80(void* node);
void finalizeExecutePlayerControlMove_80e03cb0(void* node);
void finalizeExecutePlayerCrawl_80e03ce0(void* node);
void finalizeExecutePlayerCrouchGuard_80e03d50(void* node);
void finalizeExecutePlayerDebugMove_80e03dc0(void* node);
void finalizeExecutePlayerDisplayBottleInShop_80e03df0(void* node);
void finalizeExecutePlayerDodgeAttack_80e03e20(void* node);
void finalizeExecutePlayerDrawn(void* node);
void finalizeExecutePlayerFailAction_80e03e80(void* node);
void finalizeExecutePlayerFall_80e03eb0(void* node);
void finalizeExecutePlayerFishing_80e03ee0(void* node);
void finalizeExecutePlayerGetOff_80e03f50(void* node);
void finalizeExecutePlayerGrabPushPullCommon_80e03fc0(void* node);
void finalizeExecutePlayerHoldItem_80e03ff0(void* node);
void finalizeExecutePlayerInsertBottle_80e04020(void* node);
void finalizeExecutePlayerJump(void* node);
void finalizeExecutePlayerLDamageStandUp_80e040b0(void* node);
void finalizeExecutePlayerLand(void* node);
void finalizeExecutePlayerLift_80e04110(void* node);
void finalizeExecutePlayerLiftDrop_80e04140(void* node);
void finalizeExecutePlayerLiftFail_80e04170(void* node);
void finalizeExecutePlayerLiftHugeRock_80e041a0(void* node);
void finalizeExecutePlayerLockOnMove_80e041d0(void* node);
void finalizeExecutePlayerLockOnWait_80e04200(void* node);
void finalizeExecutePlayerMaskChange_80e04270(void* node);
void finalizeExecutePlayerMove_80e042a0(void* node);
void finalizeExecutePlayerNoReactionHit_80e042d0(void* node);
void finalizeExecutePlayerNoneSub_80e04340(void* node);
void finalizeExecutePlayerPickUp_80e04370(void* node);
void finalizeExecutePlayerPlayMusic_80e043a0(void* node);
void finalizeExecutePlayerPreLift_80e043d0(void* node);
void finalizeExecutePlayerPutAway_80e04400(void* node);
void finalizeExecutePlayerRangedAttack_80e04470(void* node);
void finalizeExecutePlayerRangedAttackDekuNut_80e044e0(void* node);
void finalizeExecutePlayerReactionAttackCollide_80e04550(void* node);
void finalizeExecutePlayerReactionBurning(void* node);
void finalizeExecutePlayerReactionCrouchGuard_80e045f0(void* node);
void finalizeExecutePlayerReactionEaten_80e04620(void* node);
void finalizeExecutePlayerReactionFrozen_80e04690(void* node);
void finalizeExecutePlayerReactionGuardBreak_80e046f0(void* node);
void finalizeExecutePlayerReactionGuardFaile_80e04720(void* node);
void finalizeExecutePlayerReactionGuardJustRepelled(void* node);
void finalizeExecutePlayerReactionGustKnockBack_80e047c0(void* node);
void finalizeExecutePlayerReactionHugeHit(void* node);
void finalizeExecutePlayerReactionLandDamage_80e04860(void* node);
void finalizeExecutePlayerReactionMediumHit_80e04890(void* node);
void finalizeExecutePlayerReactionNayruLoveGuard_80e048c0(void* node);
void finalizeExecutePlayerReactionNayruLoveGuardBreak_80e04930(void* node);
void finalizeExecutePlayerReactionParalyze_80e04960(void* node);
void finalizeExecutePlayerReactionPreAbyss_80e04990(void* node);
void finalizeExecutePlayerReactionPreEvent_80e049c0(void* node);
void finalizeExecutePlayerReactionRestraintRideOnSword_80e049f0(void* node);
void finalizeExecutePlayerReactionRidableEaten_80e04a20(void* node);
void finalizeExecutePlayerReactionSmallHit_80e04a50(void* node);
void finalizeExecutePlayerReactionSpecialGustKnockBack_80e04a80(void* node);
void finalizeExecutePlayerReactionWeakGust_80e04ab0(void* node);
void finalizeExecutePlayerReleaseRestraint_80e04b20(void* node);
void finalizeExecutePlayerRide_80e04b50(void* node);
void finalizeExecutePlayerRideJump_80e04b80(void* node);
void finalizeExecutePlayerRideMovableObjSuccessHold(void* node);
void finalizeExecutePlayerRiderMovableBoxControl_80e04be0(void* node);
void finalizeExecutePlayerRolling(void* node);
void finalizeExecutePlayerSetAngularVelocityMoveToAimDir_80e04c80(void* node);
void finalizeExecutePlayerSheathed_80e04cb0(void* node);
void finalizeExecutePlayerShowItem_80e04ce0(void* node);
void finalizeExecutePlayerShutterMove_80e04d10(void* node);
void finalizeExecutePlayerSideStep(void* node);
void finalizeExecutePlayerSideStepLand(void* node);
void finalizeExecutePlayerSlide_80e04da0(void* node);
void finalizeExecutePlayerSlideLand_80e04dd0(void* node);
void finalizeExecutePlayerSlippingDown(void* node);
void finalizeExecutePlayerSubDebugMove_80e04e70(void* node);
void finalizeExecutePlayerSwimDamage_80e04ea0(void* node);
void finalizeExecutePlayerSwimDash_80e04ed0(void* node);
void finalizeExecutePlayerSwimDive_80e04f00(void* node);
void finalizeExecutePlayerSwimMove_80e04f30(void* node);
void finalizeExecutePlayerSwimSink_80e04f60(void* node);
void finalizeExecutePlayerSwimStandUp_80e04f90(void* node);
void finalizeExecutePlayerSwimWait_80e05000(void* node);
void finalizeExecutePlayerThrowObject_80e05030(void* node);
void finalizeExecutePlayerThrowScrubBusinessSeed_80e05060(void* node);
void finalizeExecutePlayerTransferToOwnedHorse_80e050d0(void* node);
void finalizeExecutePlayerUpdateAngularVelocity_80e05100(void* node);
void finalizeExecutePlayerUpdateForwardSpeed_80e05130(void* node);
void finalizeExecutePlayerUpdateSeatingOffsetForGrab_80e05160(void* node);
void finalizeExecutePlayerUseDinFire_80e05190(void* node);
void finalizeExecutePlayerUseNayruLove_80e051c0(void* node);
void finalizeExecutePlayerUseScrubBusinessSeed_80e051f0(void* node);
void finalizeExecutePlayerUseWarpItem_80e05220(void* node);
void finalizeExecutePlayerWait_80e05250(void* node);
void finalizeExecutePlayerWaitStabilityInWater_80e05280(void* node);
void finalizeExecutePlayerWallHit_80e052f0(void* node);
void finalizeExecutePlayerWarpVanish_80e05320(void* node);
void finalizeExecutePlayerWaterDive_80e05350(void* node);
void finalizeExecuteSensorHitAttackIdIncrementEachFrame_80e05490(void* node);
void finalizeExecuteSetBoomerangLinearVelocity_80e054c0(void* node);
void finalizeExecuteSetPositionAndRotationConstraint_80e05530(void* node);
void finalizeExecuteUpdate3DUICamera_80e055a0(void* node);
void finalizeExecuteUpdateImportantMenuBaseActor_80e055d0(void* node);
void finalizeExecuteWaitInputTrue_80e05680(void* node);
void finalizeExexutePlayerStepOn_80e057f0(void* node);
void finalizeExexutePlayerSwimStepOn_80e05860(void* node);
void finalizeNpcCommonShowItemReplaceEventOneShotBeforehandLoadEventRequestRegisterModule_80e05890(void* node);
void finalizeOneShotBoomerangEmitEffectHitGround_80e05b70(void* node);
void finalizeOneShotCameraSetDefaultNearFar_80e05be0(void* node);
void finalizeOneShotCctChangeRotation_80e05c50(void* node);
void finalizeOneShotDropDropUseAI_80e05df0(void* node);
void finalizeOneShotEmitDoorFailureSE_80e05fa0(void* node);
void finalizeOneShotEquipmentUserShootHookShot_80e06050(void* node);
void finalizeOneShotEventDeleteShowItem_80e06080(void* node);
void finalizeOneShotEventPlayerReleaseMovableBox_80e060f0(void* node);
void finalizeOneShotEventPlayerRequestBeginSnapshot_80e06160(void* node);
void finalizeOneShotEventPlayerRequestEndSnapshot_80e061d0(void* node);
void finalizeOneShotEventPlayerRequestGravityPushForce(void* node);
void finalizeOneShotEventPlayerSetInvincibleAfterReturnAbyss_80e062b0(void* node);
void finalizeOneShotEventPlayerSetInvincibleAfterRevivalFairy_80e06320(void* node);
void finalizeOneShotEventTriggerPlayerClearModelBindAndDependency_80e06350(void* node);
void finalizeOneShotEventTriggerPlayerLockTemperatureNormal_80e063c0(void* node);
void finalizeOneShotEventTriggerPlayerModelBindWithDependency_80e063f0(void* node);
void finalizeOneShotEventTriggerPlayerRequestFallLiftActor_80e06460(void* node);
void finalizeOneShotEventTriggerPlayerRequestNoAnmDie_80e064d0(void* node);
void finalizeOneShotEventTriggerPlayerRequestUseInGameAS_80e06540(void* node);
void finalizeOneShotEventTriggerPlayerSetCalcLiftActor_80e06570(void* node);
void finalizeOneShotEventTriggerPlayerSetModelWarpEffect_80e065a0(void* node);
void finalizeOneShotEventTriggerPlayerSetStickScaleFrame_80e065d0(void* node);
void finalizeOneShotEventTriggerPlayerUnlockTemperatureNormal_80e06640(void* node);
void finalizeOneShotGameDataSetNaviDayTimeStruct_80e066f0(void* node);
void finalizeOneShotGenericRequestStopCameraShake_80e06720(void* node);
void finalizeOneShotGenericSavePlayerCamera_80e067d0(void* node);
void finalizeOneShotGenericSaveSpeaker_80e06840(void* node);
void finalizeOneShotGenericSendReserveNotRebootPlayerCamera_80e068b0(void* node);
void finalizeOneShotMessageSendRequestCuttableSignboardRepair_80e06960(void* node);
void finalizeOneShotMessageSendRequestSongOfTimeBlockAdvanceNotice_80e069d0(void* node);
void finalizeOneShotMessageSendRequestSongOfTimeBlockSwitch_80e06a40(void* node);
void finalizeOneShotNaviOverrideAttentionType_80e06a70(void* node);
void finalizeOneShotNaviOverrideWaitState_80e06ae0(void* node);
void finalizeOneShotPhysicsCctSetGravity_80e06ca0(void* node);
void finalizeOneShotPhysicsRequestDeathContactActor(void* node);
void finalizeOneShotPhysicsSliderConstraintSetSliderLimit_80e06d00(void* node);
void finalizeOneShotPlayerCameraChangeConnectionTimingAfterEvent_80e06db0(void* node);
void finalizeOneShotPlayerCameraDelayEventAfterConnect_80e06e20(void* node);
void finalizeOneShotPlayerClearNeyruLove_80e06e90(void* node);
}

namespace game::cls {

void PlayerCameraParamHorseLockOnEmpty::destroy() {
    finalizePlayerCameraParamHorseLockOnEmpty(this);
    ::operator delete(this, sizeof(*this));
}

void PlayerCameraParamEventTalkAIRet::destroy() {
    finalizePlayerCameraParamEventTalkAIRet(this);
    ::operator delete(this, sizeof(*this));
}

void PlayerCameraAIParam::destroy() {
    finalizePlayerCameraAIParam(this);
    ::operator delete(this, sizeof(*this));
}

void HandTwoBoneIKSolverParam::destroy() {
    finalizeHandTwoBoneIKSolverParam(this);
    ::operator delete(this, sizeof(*this));
}

void ChainControllerConstraintsParam::destroy() {
    finalizeChainControllerConstraintsParam(this);
    ::operator delete(this, sizeof(*this));
}

void GlobalGameParameterTableParam::destroy() {
    finalizeGlobalGameParameterTableParam(this);
    ::operator delete(this, sizeof(*this));
}

void ReactionForHammerAttack::destroy() {
    finalizeReactionForHammerAttack(this);
    ::operator delete(this, sizeof(*this));
}

void SpreadTerrorParam::destroy() {
    finalizeSpreadTerrorParam(this);
    ::operator delete(this, sizeof(*this));
}

void EnemyDictionarySyncASElement::destroy() {
    finalizeEnemyDictionarySyncASElement(this);
    ::operator delete(this, sizeof(*this));
}

void OcarinaParam::destroy() {
    finalizeOcarinaParam(this);
    ::operator delete(this, sizeof(*this));
}

void HealParameters::destroy() {
    finalizeHealParameters(this);
    ::operator delete(this, sizeof(*this));
}

void SnapshotParam::destroy() {
    finalizeSnapshotParam(this);
    ::operator delete(this, sizeof(*this));
}

void MemoryRef::destroy() {
    finalizeMemoryRef(this);
    ::operator delete(this, sizeof(*this));
}

void OverrideReactVerbSetting::destroy() {
    finalizeOverrideReactVerbSetting(this);
    ::operator delete(this, sizeof(*this));
}

void MovementControlSequnceParameters::destroy() {
    finalizeMovementControlSequnceParameters(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionAIScheduleState::destroy() {
    finalizeConditionAIScheduleState(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionAngle::destroy() {
    finalizeActionVerbPickConditionAngle(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbContainer::destroy() {
    finalizeActionVerbContainer(this);
    ::operator delete(this, sizeof(*this));
}

void AttackPoint::destroy() {
    finalizeAttackPoint(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorParamGroundSlopeCliff::destroy() {
    finalizeDetectorParamGroundSlopeCliff(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorParamPCAWallAngle::destroy() {
    finalizeDetectorParamPCAWallAngle(this);
    ::operator delete(this, sizeof(*this));
}

void BgmAnimationSyncInfoParam::destroy() {
    finalizeBgmAnimationSyncInfoParam(this);
    ::operator delete(this, sizeof(*this));
}

void PosVibrateCheckerRef::destroy() {
    finalizePosVibrateCheckerRef(this);
    ::operator delete(this, sizeof(*this));
}

void GameDestructionExtraParam::destroy() {
    finalizeGameDestructionExtraParam(this);
    ::operator delete(this, sizeof(*this));
}

void LifeGameDataSyncParam::destroy() {
    finalizeLifeGameDataSyncParam(this);
    ::operator delete(this, sizeof(*this));
}

void PlayerEquipmentActor_80d6faa0::destroy() {
    finalizePlayerEquipmentActor_80d6faa0(this);
    ::operator delete(this, sizeof(*this));
}

void SkullwalltulaParam::destroy() {
    finalizeSkullwalltulaParam(this);
    ::operator delete(this, sizeof(*this));
}

void DoorBaseParam::destroy() {
    finalizeDoorBaseParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocationalLightGroupSetting::destroy() {
    finalizeLocationalLightGroupSetting(this);
    ::operator delete(this, sizeof(*this));
}

void ChainControllerConstraintsUnitParam::destroy() {
    finalizeChainControllerConstraintsUnitParam(this);
    ::operator delete(this, sizeof(*this));
}

void ChainControllerParam::destroy() {
    finalizeChainControllerParam(this);
    ::operator delete(this, sizeof(*this));
}

void ResidentEventList::destroy() {
    finalizeResidentEventList(this);
    ::operator delete(this, sizeof(*this));
}

void PlayerCameraParamAbyss::destroy() {
    finalizePlayerCameraParamAbyss(this);
    ::operator delete(this, sizeof(*this));
}

void PlayerCameraParamEventTalkManualRet::destroy() {
    finalizePlayerCameraParamEventTalkManualRet(this);
    ::operator delete(this, sizeof(*this));
}

void PlayerCameraParamHorseRevolve::destroy() {
    finalizePlayerCameraParamHorseRevolve(this);
    ::operator delete(this, sizeof(*this));
}

void PlayerCameraRidingParam::destroy() {
    finalizePlayerCameraRidingParam(this);
    ::operator delete(this, sizeof(*this));
}

void LockOnCameraFramingPos::destroy() {
    finalizeLockOnCameraFramingPos(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_NoPathToTargetDefault_80d6fce0::destroy() {
    finalizeActionSeq_NoPathToTargetDefault_80d6fce0(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbContainerSelector::destroy() {
    finalizeActionVerbContainerSelector(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionPathfindingState::destroy() {
    finalizeConditionPathfindingState(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80d6fd70::destroy() {
    finalizeNode_80d6fd70(this);
    ::operator delete(this, sizeof(*this));
}

void CaptureLight::destroy() {
    finalizeCaptureLight(this);
    ::operator delete(this, sizeof(*this));
}

void BattlePresentationParam::destroy() {
    finalizeBattlePresentationParam(this);
    ::operator delete(this, sizeof(*this));
}

void EmotionParam_80d6fe00::destroy() {
    finalizeEmotionParam_80d6fe00(this);
    ::operator delete(this, sizeof(*this));
}

void GroundControlParam::destroy() {
    finalizeGroundControlParam(this);
    ::operator delete(this, sizeof(*this));
}

void LifterParam::destroy() {
    finalizeLifterParam(this);
    ::operator delete(this, sizeof(*this));
}

void PlayerParam_80d6fe90::destroy() {
    finalizePlayerParam_80d6fe90(this);
    ::operator delete(this, sizeof(*this));
}

void SheathParam::destroy() {
    finalizeSheathParam(this);
    ::operator delete(this, sizeof(*this));
}

void SubAttention::destroy() {
    finalizeSubAttention(this);
    ::operator delete(this, sizeof(*this));
}

void TerrainParam_80d6ff20::destroy() {
    finalizeTerrainParam_80d6ff20(this);
    ::operator delete(this, sizeof(*this));
}

void DropBoundParam::destroy() {
    finalizeDropBoundParam(this);
    ::operator delete(this, sizeof(*this));
}

void GameDataGlobalParam::destroy() {
    finalizeGameDataGlobalParam(this);
    ::operator delete(this, sizeof(*this));
}

void EntityMaterialDamageSettings::destroy() {
    finalizeEntityMaterialDamageSettings(this);
    ::operator delete(this, sizeof(*this));
}

void LiftThrowParamElement::destroy() {
    finalizeLiftThrowParamElement(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorParamCliff::destroy() {
    finalizeDetectorParamCliff(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorParamForwardAroundCorner::destroy() {
    finalizeDetectorParamForwardAroundCorner(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorParamHit::destroy() {
    finalizeDetectorParamHit(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorWallCheckParamCctContactResultAndCylinderShapeCast::destroy() {
    finalizeDetectorWallCheckParamCctContactResultAndCylinderShapeCast(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorWallCheckParamLiftable::destroy() {
    finalizeDetectorWallCheckParamLiftable(this);
    ::operator delete(this, sizeof(*this));
}

void DetectorWallCheckParamMultiRayCast::destroy() {
    finalizeDetectorWallCheckParamMultiRayCast(this);
    ::operator delete(this, sizeof(*this));
}

void CharacterUpdateInteractWithRagdollParam::destroy() {
    finalizeCharacterUpdateInteractWithRagdollParam(this);
    ::operator delete(this, sizeof(*this));
}

void PlayerGuardBeam::destroy() {
    finalizePlayerGuardBeam(this);
    ::operator delete(this, sizeof(*this));
}

void ItemPutInPouchParam::destroy() {
    finalizeItemPutInPouchParam(this);
    ::operator delete(this, sizeof(*this));
}

void SweepOutCheckBoneToBoneCapsule::destroy() {
    finalizeSweepOutCheckBoneToBoneCapsule(this);
    ::operator delete(this, sizeof(*this));
}

void ASParam_80d701f0::destroy() {
    finalizeASParam_80d701f0(this);
    ::operator delete(this, sizeof(*this));
}

void AnimalInsectParam::destroy() {
    finalizeAnimalInsectParam(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionMasterParam::destroy() {
    finalizeConditionMasterParam(this);
    ::operator delete(this, sizeof(*this));
}

void DekubabaParam::destroy() {
    finalizeDekubabaParam(this);
    ::operator delete(this, sizeof(*this));
}

void ScrubBusinessParam::destroy() {
    finalizeScrubBusinessParam(this);
    ::operator delete(this, sizeof(*this));
}

void ScrubParam_80d702e0::destroy() {
    finalizeScrubParam_80d702e0(this);
    ::operator delete(this, sizeof(*this));
}

void GetDemoParam::destroy() {
    finalizeGetDemoParam(this);
    ::operator delete(this, sizeof(*this));
}

void InsectParam::destroy() {
    finalizeInsectParam(this);
    ::operator delete(this, sizeof(*this));
}

void BlockerParam::destroy() {
    finalizeBlockerParam(this);
    ::operator delete(this, sizeof(*this));
}

void NaviParam::destroy() {
    finalizeNaviParam(this);
    ::operator delete(this, sizeof(*this));
}

void BlueFire_80d703d0::destroy() {
    finalizeBlueFire_80d703d0(this);
    ::operator delete(this, sizeof(*this));
}

void HorseJumpableObject::destroy() {
    finalizeHorseJumpableObject(this);
    ::operator delete(this, sizeof(*this));
}

void CctComponentPlayerClimbParam::destroy() {
    finalizeCctComponentPlayerClimbParam(this);
    ::operator delete(this, sizeof(*this));
}

void ElasticBodyParam::destroy() {
    finalizeElasticBodyParam(this);
    ::operator delete(this, sizeof(*this));
}

void GamePhysicsGlobalParam::destroy() {
    finalizeGamePhysicsGlobalParam(this);
    ::operator delete(this, sizeof(*this));
}

void Boomerang::destroy() {
    finalizeBoomerang(this);
    ::operator delete(this, sizeof(*this));
}

void DinFireParam_80d704f0::destroy() {
    finalizeDinFireParam_80d704f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80d95f20::destroy() {
    finalizeNode_80d95f20(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80da85b0::destroy() {
    finalizeNode_80da85b0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80db2620::destroy() {
    finalizeNode_80db2620(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80db3470::destroy() {
    finalizeNode_80db3470(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80dba320::destroy() {
    finalizeNode_80dba320(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80dc48e0::destroy() {
    finalizeNode_80dc48e0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80dc5140::destroy() {
    finalizeNode_80dc5140(this);
    ::operator delete(this, sizeof(*this));
}

void GlobalGameParameterTable::destroy() {
    finalizeGlobalGameParameterTable(this);
    ::operator delete(this, sizeof(*this));
}

void Node_80de3270::destroy() {
    finalizeNode_80de3270(this);
    ::operator delete(this, sizeof(*this));
}

void AutoSaveMgr::destroy() {
    finalizeAutoSaveMgr(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteRollingRockRailMove_80dfd810::destroy() {
    finalizeExecuteRollingRockRailMove_80dfd810(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteCurveRailMove::destroy() {
    finalizeExecuteCurveRailMove(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteRailMove::destroy() {
    finalizeExecuteRailMove(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerCameraInitialize_80e038b0::destroy() {
    finalizeExecutePlayerCameraInitialize_80e038b0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerCameraKeep_80e038e0::destroy() {
    finalizeExecutePlayerCameraKeep_80e038e0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerCameraPostUpdate_80e03950::destroy() {
    finalizeExecutePlayerCameraPostUpdate_80e03950(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerCameraPreUpdate_80e039c0::destroy() {
    finalizeExecutePlayerCameraPreUpdate_80e039c0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerCameraSwitcher_80e039f0::destroy() {
    finalizeExecutePlayerCameraSwitcher_80e039f0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerCameraTail_80e03a20::destroy() {
    finalizeExecutePlayerCameraTail_80e03a20(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerCameraUpdate_80e03a50::destroy() {
    finalizeExecutePlayerCameraUpdate_80e03a50(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerChangeLure_80e03a80::destroy() {
    finalizeExecutePlayerChangeLure_80e03a80(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerChargeMove::destroy() {
    finalizeExecutePlayerChargeMove(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerChargeWait::destroy() {
    finalizeExecutePlayerChargeWait(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerClamber_80e03bc0::destroy() {
    finalizeExecutePlayerClamber_80e03bc0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerClamberOutOfWater_80e03bf0::destroy() {
    finalizeExecutePlayerClamberOutOfWater_80e03bf0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerCliffHoldJump_80e03c20::destroy() {
    finalizeExecutePlayerCliffHoldJump_80e03c20(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerClimbLadder_80e03c50::destroy() {
    finalizeExecutePlayerClimbLadder_80e03c50(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerCommonDo_80e03c80::destroy() {
    finalizeExecutePlayerCommonDo_80e03c80(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerControlMove_80e03cb0::destroy() {
    finalizeExecutePlayerControlMove_80e03cb0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerCrawl_80e03ce0::destroy() {
    finalizeExecutePlayerCrawl_80e03ce0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerCrouchGuard_80e03d50::destroy() {
    finalizeExecutePlayerCrouchGuard_80e03d50(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerDebugMove_80e03dc0::destroy() {
    finalizeExecutePlayerDebugMove_80e03dc0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerDisplayBottleInShop_80e03df0::destroy() {
    finalizeExecutePlayerDisplayBottleInShop_80e03df0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerDodgeAttack_80e03e20::destroy() {
    finalizeExecutePlayerDodgeAttack_80e03e20(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerDrawn::destroy() {
    finalizeExecutePlayerDrawn(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerFailAction_80e03e80::destroy() {
    finalizeExecutePlayerFailAction_80e03e80(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerFall_80e03eb0::destroy() {
    finalizeExecutePlayerFall_80e03eb0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerFishing_80e03ee0::destroy() {
    finalizeExecutePlayerFishing_80e03ee0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerGetOff_80e03f50::destroy() {
    finalizeExecutePlayerGetOff_80e03f50(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerGrabPushPullCommon_80e03fc0::destroy() {
    finalizeExecutePlayerGrabPushPullCommon_80e03fc0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerHoldItem_80e03ff0::destroy() {
    finalizeExecutePlayerHoldItem_80e03ff0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerInsertBottle_80e04020::destroy() {
    finalizeExecutePlayerInsertBottle_80e04020(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerJump::destroy() {
    finalizeExecutePlayerJump(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerLDamageStandUp_80e040b0::destroy() {
    finalizeExecutePlayerLDamageStandUp_80e040b0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerLand::destroy() {
    finalizeExecutePlayerLand(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerLift_80e04110::destroy() {
    finalizeExecutePlayerLift_80e04110(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerLiftDrop_80e04140::destroy() {
    finalizeExecutePlayerLiftDrop_80e04140(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerLiftFail_80e04170::destroy() {
    finalizeExecutePlayerLiftFail_80e04170(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerLiftHugeRock_80e041a0::destroy() {
    finalizeExecutePlayerLiftHugeRock_80e041a0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerLockOnMove_80e041d0::destroy() {
    finalizeExecutePlayerLockOnMove_80e041d0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerLockOnWait_80e04200::destroy() {
    finalizeExecutePlayerLockOnWait_80e04200(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerMaskChange_80e04270::destroy() {
    finalizeExecutePlayerMaskChange_80e04270(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerMove_80e042a0::destroy() {
    finalizeExecutePlayerMove_80e042a0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerNoReactionHit_80e042d0::destroy() {
    finalizeExecutePlayerNoReactionHit_80e042d0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerNoneSub_80e04340::destroy() {
    finalizeExecutePlayerNoneSub_80e04340(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerPickUp_80e04370::destroy() {
    finalizeExecutePlayerPickUp_80e04370(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerPlayMusic_80e043a0::destroy() {
    finalizeExecutePlayerPlayMusic_80e043a0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerPreLift_80e043d0::destroy() {
    finalizeExecutePlayerPreLift_80e043d0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerPutAway_80e04400::destroy() {
    finalizeExecutePlayerPutAway_80e04400(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerRangedAttack_80e04470::destroy() {
    finalizeExecutePlayerRangedAttack_80e04470(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerRangedAttackDekuNut_80e044e0::destroy() {
    finalizeExecutePlayerRangedAttackDekuNut_80e044e0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReactionAttackCollide_80e04550::destroy() {
    finalizeExecutePlayerReactionAttackCollide_80e04550(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReactionBurning::destroy() {
    finalizeExecutePlayerReactionBurning(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReactionCrouchGuard_80e045f0::destroy() {
    finalizeExecutePlayerReactionCrouchGuard_80e045f0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReactionEaten_80e04620::destroy() {
    finalizeExecutePlayerReactionEaten_80e04620(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReactionFrozen_80e04690::destroy() {
    finalizeExecutePlayerReactionFrozen_80e04690(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReactionGuardBreak_80e046f0::destroy() {
    finalizeExecutePlayerReactionGuardBreak_80e046f0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReactionGuardFaile_80e04720::destroy() {
    finalizeExecutePlayerReactionGuardFaile_80e04720(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReactionGuardJustRepelled::destroy() {
    finalizeExecutePlayerReactionGuardJustRepelled(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReactionGustKnockBack_80e047c0::destroy() {
    finalizeExecutePlayerReactionGustKnockBack_80e047c0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReactionHugeHit::destroy() {
    finalizeExecutePlayerReactionHugeHit(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReactionLandDamage_80e04860::destroy() {
    finalizeExecutePlayerReactionLandDamage_80e04860(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReactionMediumHit_80e04890::destroy() {
    finalizeExecutePlayerReactionMediumHit_80e04890(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReactionNayruLoveGuard_80e048c0::destroy() {
    finalizeExecutePlayerReactionNayruLoveGuard_80e048c0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReactionNayruLoveGuardBreak_80e04930::destroy() {
    finalizeExecutePlayerReactionNayruLoveGuardBreak_80e04930(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReactionParalyze_80e04960::destroy() {
    finalizeExecutePlayerReactionParalyze_80e04960(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReactionPreAbyss_80e04990::destroy() {
    finalizeExecutePlayerReactionPreAbyss_80e04990(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReactionPreEvent_80e049c0::destroy() {
    finalizeExecutePlayerReactionPreEvent_80e049c0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReactionRestraintRideOnSword_80e049f0::destroy() {
    finalizeExecutePlayerReactionRestraintRideOnSword_80e049f0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReactionRidableEaten_80e04a20::destroy() {
    finalizeExecutePlayerReactionRidableEaten_80e04a20(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReactionSmallHit_80e04a50::destroy() {
    finalizeExecutePlayerReactionSmallHit_80e04a50(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReactionSpecialGustKnockBack_80e04a80::destroy() {
    finalizeExecutePlayerReactionSpecialGustKnockBack_80e04a80(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReactionWeakGust_80e04ab0::destroy() {
    finalizeExecutePlayerReactionWeakGust_80e04ab0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerReleaseRestraint_80e04b20::destroy() {
    finalizeExecutePlayerReleaseRestraint_80e04b20(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerRide_80e04b50::destroy() {
    finalizeExecutePlayerRide_80e04b50(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerRideJump_80e04b80::destroy() {
    finalizeExecutePlayerRideJump_80e04b80(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerRideMovableObjSuccessHold::destroy() {
    finalizeExecutePlayerRideMovableObjSuccessHold(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerRiderMovableBoxControl_80e04be0::destroy() {
    finalizeExecutePlayerRiderMovableBoxControl_80e04be0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerRolling::destroy() {
    finalizeExecutePlayerRolling(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerSetAngularVelocityMoveToAimDir_80e04c80::destroy() {
    finalizeExecutePlayerSetAngularVelocityMoveToAimDir_80e04c80(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerSheathed_80e04cb0::destroy() {
    finalizeExecutePlayerSheathed_80e04cb0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerShowItem_80e04ce0::destroy() {
    finalizeExecutePlayerShowItem_80e04ce0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerShutterMove_80e04d10::destroy() {
    finalizeExecutePlayerShutterMove_80e04d10(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerSideStep::destroy() {
    finalizeExecutePlayerSideStep(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerSideStepLand::destroy() {
    finalizeExecutePlayerSideStepLand(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerSlide_80e04da0::destroy() {
    finalizeExecutePlayerSlide_80e04da0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerSlideLand_80e04dd0::destroy() {
    finalizeExecutePlayerSlideLand_80e04dd0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerSlippingDown::destroy() {
    finalizeExecutePlayerSlippingDown(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerSubDebugMove_80e04e70::destroy() {
    finalizeExecutePlayerSubDebugMove_80e04e70(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerSwimDamage_80e04ea0::destroy() {
    finalizeExecutePlayerSwimDamage_80e04ea0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerSwimDash_80e04ed0::destroy() {
    finalizeExecutePlayerSwimDash_80e04ed0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerSwimDive_80e04f00::destroy() {
    finalizeExecutePlayerSwimDive_80e04f00(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerSwimMove_80e04f30::destroy() {
    finalizeExecutePlayerSwimMove_80e04f30(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerSwimSink_80e04f60::destroy() {
    finalizeExecutePlayerSwimSink_80e04f60(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerSwimStandUp_80e04f90::destroy() {
    finalizeExecutePlayerSwimStandUp_80e04f90(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerSwimWait_80e05000::destroy() {
    finalizeExecutePlayerSwimWait_80e05000(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerThrowObject_80e05030::destroy() {
    finalizeExecutePlayerThrowObject_80e05030(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerThrowScrubBusinessSeed_80e05060::destroy() {
    finalizeExecutePlayerThrowScrubBusinessSeed_80e05060(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerTransferToOwnedHorse_80e050d0::destroy() {
    finalizeExecutePlayerTransferToOwnedHorse_80e050d0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerUpdateAngularVelocity_80e05100::destroy() {
    finalizeExecutePlayerUpdateAngularVelocity_80e05100(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerUpdateForwardSpeed_80e05130::destroy() {
    finalizeExecutePlayerUpdateForwardSpeed_80e05130(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerUpdateSeatingOffsetForGrab_80e05160::destroy() {
    finalizeExecutePlayerUpdateSeatingOffsetForGrab_80e05160(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerUseDinFire_80e05190::destroy() {
    finalizeExecutePlayerUseDinFire_80e05190(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerUseNayruLove_80e051c0::destroy() {
    finalizeExecutePlayerUseNayruLove_80e051c0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerUseScrubBusinessSeed_80e051f0::destroy() {
    finalizeExecutePlayerUseScrubBusinessSeed_80e051f0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerUseWarpItem_80e05220::destroy() {
    finalizeExecutePlayerUseWarpItem_80e05220(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerWait_80e05250::destroy() {
    finalizeExecutePlayerWait_80e05250(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerWaitStabilityInWater_80e05280::destroy() {
    finalizeExecutePlayerWaitStabilityInWater_80e05280(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerWallHit_80e052f0::destroy() {
    finalizeExecutePlayerWallHit_80e052f0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerWarpVanish_80e05320::destroy() {
    finalizeExecutePlayerWarpVanish_80e05320(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerWaterDive_80e05350::destroy() {
    finalizeExecutePlayerWaterDive_80e05350(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteSensorHitAttackIdIncrementEachFrame_80e05490::destroy() {
    finalizeExecuteSensorHitAttackIdIncrementEachFrame_80e05490(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteSetBoomerangLinearVelocity_80e054c0::destroy() {
    finalizeExecuteSetBoomerangLinearVelocity_80e054c0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteSetPositionAndRotationConstraint_80e05530::destroy() {
    finalizeExecuteSetPositionAndRotationConstraint_80e05530(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteUpdate3DUICamera_80e055a0::destroy() {
    finalizeExecuteUpdate3DUICamera_80e055a0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteUpdateImportantMenuBaseActor_80e055d0::destroy() {
    finalizeExecuteUpdateImportantMenuBaseActor_80e055d0(this);
    ::operator delete(this, sizeof(*this));
}

void ExecuteWaitInputTrue_80e05680::destroy() {
    finalizeExecuteWaitInputTrue_80e05680(this);
    ::operator delete(this, sizeof(*this));
}

void ExexutePlayerStepOn_80e057f0::destroy() {
    finalizeExexutePlayerStepOn_80e057f0(this);
    ::operator delete(this, sizeof(*this));
}

void ExexutePlayerSwimStepOn_80e05860::destroy() {
    finalizeExexutePlayerSwimStepOn_80e05860(this);
    ::operator delete(this, sizeof(*this));
}

void NpcCommonShowItemReplaceEventOneShotBeforehandLoadEventRequestRegisterModule_80e05890::destroy() {
    finalizeNpcCommonShowItemReplaceEventOneShotBeforehandLoadEventRequestRegisterModule_80e05890(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotBoomerangEmitEffectHitGround_80e05b70::destroy() {
    finalizeOneShotBoomerangEmitEffectHitGround_80e05b70(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotCameraSetDefaultNearFar_80e05be0::destroy() {
    finalizeOneShotCameraSetDefaultNearFar_80e05be0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotCctChangeRotation_80e05c50::destroy() {
    finalizeOneShotCctChangeRotation_80e05c50(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotDropDropUseAI_80e05df0::destroy() {
    finalizeOneShotDropDropUseAI_80e05df0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotEmitDoorFailureSE_80e05fa0::destroy() {
    finalizeOneShotEmitDoorFailureSE_80e05fa0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotEquipmentUserShootHookShot_80e06050::destroy() {
    finalizeOneShotEquipmentUserShootHookShot_80e06050(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotEventDeleteShowItem_80e06080::destroy() {
    finalizeOneShotEventDeleteShowItem_80e06080(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotEventPlayerReleaseMovableBox_80e060f0::destroy() {
    finalizeOneShotEventPlayerReleaseMovableBox_80e060f0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotEventPlayerRequestBeginSnapshot_80e06160::destroy() {
    finalizeOneShotEventPlayerRequestBeginSnapshot_80e06160(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotEventPlayerRequestEndSnapshot_80e061d0::destroy() {
    finalizeOneShotEventPlayerRequestEndSnapshot_80e061d0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotEventPlayerRequestGravityPushForce::destroy() {
    finalizeOneShotEventPlayerRequestGravityPushForce(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotEventPlayerSetInvincibleAfterReturnAbyss_80e062b0::destroy() {
    finalizeOneShotEventPlayerSetInvincibleAfterReturnAbyss_80e062b0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotEventPlayerSetInvincibleAfterRevivalFairy_80e06320::destroy() {
    finalizeOneShotEventPlayerSetInvincibleAfterRevivalFairy_80e06320(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotEventTriggerPlayerClearModelBindAndDependency_80e06350::destroy() {
    finalizeOneShotEventTriggerPlayerClearModelBindAndDependency_80e06350(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotEventTriggerPlayerLockTemperatureNormal_80e063c0::destroy() {
    finalizeOneShotEventTriggerPlayerLockTemperatureNormal_80e063c0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotEventTriggerPlayerModelBindWithDependency_80e063f0::destroy() {
    finalizeOneShotEventTriggerPlayerModelBindWithDependency_80e063f0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotEventTriggerPlayerRequestFallLiftActor_80e06460::destroy() {
    finalizeOneShotEventTriggerPlayerRequestFallLiftActor_80e06460(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotEventTriggerPlayerRequestNoAnmDie_80e064d0::destroy() {
    finalizeOneShotEventTriggerPlayerRequestNoAnmDie_80e064d0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotEventTriggerPlayerRequestUseInGameAS_80e06540::destroy() {
    finalizeOneShotEventTriggerPlayerRequestUseInGameAS_80e06540(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotEventTriggerPlayerSetCalcLiftActor_80e06570::destroy() {
    finalizeOneShotEventTriggerPlayerSetCalcLiftActor_80e06570(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotEventTriggerPlayerSetModelWarpEffect_80e065a0::destroy() {
    finalizeOneShotEventTriggerPlayerSetModelWarpEffect_80e065a0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotEventTriggerPlayerSetStickScaleFrame_80e065d0::destroy() {
    finalizeOneShotEventTriggerPlayerSetStickScaleFrame_80e065d0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotEventTriggerPlayerUnlockTemperatureNormal_80e06640::destroy() {
    finalizeOneShotEventTriggerPlayerUnlockTemperatureNormal_80e06640(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotGameDataSetNaviDayTimeStruct_80e066f0::destroy() {
    finalizeOneShotGameDataSetNaviDayTimeStruct_80e066f0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotGenericRequestStopCameraShake_80e06720::destroy() {
    finalizeOneShotGenericRequestStopCameraShake_80e06720(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotGenericSavePlayerCamera_80e067d0::destroy() {
    finalizeOneShotGenericSavePlayerCamera_80e067d0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotGenericSaveSpeaker_80e06840::destroy() {
    finalizeOneShotGenericSaveSpeaker_80e06840(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotGenericSendReserveNotRebootPlayerCamera_80e068b0::destroy() {
    finalizeOneShotGenericSendReserveNotRebootPlayerCamera_80e068b0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotMessageSendRequestCuttableSignboardRepair_80e06960::destroy() {
    finalizeOneShotMessageSendRequestCuttableSignboardRepair_80e06960(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotMessageSendRequestSongOfTimeBlockAdvanceNotice_80e069d0::destroy() {
    finalizeOneShotMessageSendRequestSongOfTimeBlockAdvanceNotice_80e069d0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotMessageSendRequestSongOfTimeBlockSwitch_80e06a40::destroy() {
    finalizeOneShotMessageSendRequestSongOfTimeBlockSwitch_80e06a40(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotNaviOverrideAttentionType_80e06a70::destroy() {
    finalizeOneShotNaviOverrideAttentionType_80e06a70(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotNaviOverrideWaitState_80e06ae0::destroy() {
    finalizeOneShotNaviOverrideWaitState_80e06ae0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsCctSetGravity_80e06ca0::destroy() {
    finalizeOneShotPhysicsCctSetGravity_80e06ca0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsRequestDeathContactActor::destroy() {
    finalizeOneShotPhysicsRequestDeathContactActor(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsSliderConstraintSetSliderLimit_80e06d00::destroy() {
    finalizeOneShotPhysicsSliderConstraintSetSliderLimit_80e06d00(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerCameraChangeConnectionTimingAfterEvent_80e06db0::destroy() {
    finalizeOneShotPlayerCameraChangeConnectionTimingAfterEvent_80e06db0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerCameraDelayEventAfterConnect_80e06e20::destroy() {
    finalizeOneShotPlayerCameraDelayEventAfterConnect_80e06e20(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerClearNeyruLove_80e06e90::destroy() {
    finalizeOneShotPlayerClearNeyruLove_80e06e90(this);
    ::operator delete(this, sizeof(*this));
}

}  // namespace game::cls
