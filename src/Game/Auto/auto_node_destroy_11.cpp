#include "game/cls/autoNodeDestroy11.h"

extern "C" {
void finalize_game_ai__OneShotPhysicsChangeRidableAll(void* node);
void finalize_game_ai__OneShotPhysicsChangeRigidBodyLayerBitFlagSensor(void* node);
void finalize_game_ai__OneShotPhysicsChangeShapeSphere(void* node);
void finalize_game_ai__OneShotPhysicsConstraintSetEnableMotor(void* node);
void finalize_game_ai__OneShotPhysicsConstraintSetMotorForce(void* node);
void finalize_game_ai__OneShotPhysicsConstraintSetMotorVelocity(void* node);
void finalize_game_ai__OneShotPhysicsMatterRigidBodySetContactMassScale(void* node);
void finalize_game_ai__OneShotPhysicsRequestDeathContactActorDiesFromGimmick(void* node);
void finalize_game_ai__OneShotPhysicsRequestDeathContactBombActor(void* node);
void finalize_game_ai__OneShotPhysicsRequestDeathContactPodActor(void* node);
void finalize_game_ai__OneShotPhysicsResetSystemGroupID(void* node);
void finalize_game_ai__OneShotPhysicsRigidBodyChangeEnableSubLayerMask(void* node);
void finalize_game_ai__OneShotPhysicsRigidBodyChangeMotionProperties(void* node);
void finalize_game_ai__OneShotPhysicsRigidBodyChangePositionAndRotation(void* node);
void finalize_game_ai__OneShotPhysicsRigidBodyChangeShapeSpecific(void* node);
void finalize_game_ai__OneShotPhysicsRigidBodySetLinearVelocityToMoveTo(void* node);
void finalize_game_ai__OneShotPhysicsSetActivateTailBoneController(void* node);
void finalize_game_ai__OneShotPhysicsSetBoneModifierPause(void* node);
void finalize_game_ai__OneShotPhysicsSetBoneRotationLimitModification(void* node);
void finalize_game_ai__OneShotPhysicsSetEnableHandIK(void* node);
void finalize_game_ai__OneShotPhysicsSetForceFieldParam(void* node);
void finalize_game_ai__OneShotPhysicsSetFrictionScale(void* node);
void finalize_game_ai__OneShotPhysicsSpecificRigidBodyChangeShape(void* node);
void finalize_game_ai__OneShotPhysicsTailBoneChangeCurrentParamVariationByName(void* node);
void finalize_game_ai__OneShotPlayAutoFixedTune(void* node);
void finalize_game_ai__OneShotPlayExample(void* node);
void finalize_game_ai__OneShotPlayScarecrowSongForEnding(void* node);
void finalize_game_ai__OneShotPlayedNaviEvent(void* node);
void finalize_game_ai__OneShotPlayerActionBase(void* node);
void finalize_game_ai__OneShotPlayerOffMainActionStatus(void* node);
void finalize_game_ai__OneShotPlayerOffSpActionStatus(void* node);
void finalize_game_ai__OneShotPlayerOverwriteRequestModelMorphBuffer(void* node);
void finalize_game_ai__OneShotPlayerRequestEquipmentSheathedOnly(void* node);
void finalize_game_ai__OneShotPlayerResetRequestASInfo(void* node);
void finalize_game_ai__OneShotPlayerRideMovableObj(void* node);
void finalize_game_ai__OneShotPlayerSetF32ASBB(void* node);
void finalize_game_ai__OneShotPlayerSetPostCalcResetFlag(void* node);
void finalize_game_ai__OneShotPlayerSetPreCalcResetFlag(void* node);
void finalize_game_ai__OneShotPlayerSetSpActionStatus(void* node);
void finalize_game_ai__OneShotPoeBigInitGameDataProc(void* node);
void finalize_game_ai__OneShotPoeBigRequestSetIsRespawnFlag(void* node);
void finalize_game_ai__OneShotPoeBigSelectCurveParamKey(void* node);
void finalize_game_ai__OneShotPoeBigSetCanAppear(void* node);
void finalize_game_ai__OneShotPoeHyruleRaffleCurveParamKey(void* node);
void finalize_game_ai__OneShotPoeMegSendSameMassgeToAllDummy(void* node);
void finalize_game_ai__OneShotPoeMusicianCanteraSetDropTombStoneTransceiverId(void* node);
void finalize_game_ai__OneShotPoeMusicianSendToTombStoneOwnActorLink(void* node);
void finalize_game_ai__OneShotPoeSistersEmitXLinkEquipTorch(void* node);
void finalize_game_ai__OneShotPoeSistersXLinkFadeByKeyEquipTorch(void* node);
void finalize_game_ai__OneShotPoeWarpTo(void* node);
void finalize_game_ai__OneShotPreComputedCullingDisableUntilEventEnd(void* node);
void finalize_game_ai__OneShotPreparePlayExample(void* node);
void finalize_game_ai__OneShotPreparePlayExampleForSession(void* node);
void finalize_game_ai__OneShotPrepareScoreForFrog(void* node);
void finalize_game_ai__OneShotQuadrupedChangeCanRodeo(void* node);
void finalize_game_ai__OneShotQuadrupedChangePartialSplitNeck(void* node);
void finalize_game_ai__OneShotQuadrupedChangePartialToWholeBody(void* node);
void finalize_game_ai__OneShotRagdollReactionChangeStateToIdle(void* node);
void finalize_game_ai__OneShotRagdollReactionRequestDisableAutoReactionNext(void* node);
void finalize_game_ai__OneShotRebuildConditionEnvTimePalette(void* node);
void finalize_game_ai__OneShotRecordBestTimeForDreamWorld(void* node);
void finalize_game_ai__OneShotRecoverByCureItem(void* node);
void finalize_game_ai__OneShotRegisterChangeBancPoint(void* node);
void finalize_game_ai__OneShotRemoveAllDroppedItemActors(void* node);
void finalize_game_ai__OneShotRemoveFromPouchWeaponKeepSheath(void* node);
void finalize_game_ai__OneShotRemoveFromSpecificBottle(void* node);
void finalize_game_ai__OneShotRemovePouchContentInEquip(void* node);
void finalize_game_ai__OneShotRemoveSwordBigGoronChallengeActor(void* node);
void finalize_game_ai__OneShotReqeustCheckAndSetBestTimeForTimeTrial(void* node);
void finalize_game_ai__OneShotRequestCreateConditionSensor(void* node);
void finalize_game_ai__OneShotRequestDeleteChallengeMenuTapestry(void* node);
void finalize_game_ai__OneShotRequestDeleteConditionSensor(void* node);
void finalize_game_ai__OneShotRequestDeletePlayerEquipmentFromPouch(void* node);
void finalize_game_ai__OneShotRequestFlushForFishMiniGameScore(void* node);
void finalize_game_ai__OneShotRequestHealConfusion(void* node);
void finalize_game_ai__OneShotRequestHorsesUpdateForceEquipSaddle(void* node);
void finalize_game_ai__OneShotRequestHorsesWarpToAnchorAction(void* node);
void finalize_game_ai__OneShotRequestInvokeTraverse(void* node);
void finalize_game_ai__OneShotRequestLastRiddenAnimalWarpToHomePosition(void* node);
void finalize_game_ai__OneShotRequestLoadStaffRollTable(void* node);
void finalize_game_ai__OneShotRequestLockOnForRider(void* node);
void finalize_game_ai__OneShotRequestLoseRunningRaceAfterBancChanged(void* node);
void finalize_game_ai__OneShotRequestOpenActionGuide(void* node);
void finalize_game_ai__OneShotRequestOpenLoseRunningRaceSimpleInfo(void* node);
void finalize_game_ai__OneShotRequestOpenPickUpWindow(void* node);
void finalize_game_ai__OneShotRequestOpenVanishExchangeItemSimpleInfo(void* node);
void finalize_game_ai__OneShotRequestOwnedHorseForceChangeBanc(void* node);
void finalize_game_ai__OneShotRequestOwnedHorseWarpToSafePositionIfInWater(void* node);
void finalize_game_ai__OneShotRequestReplaceEventSkipDucking(void* node);
void finalize_game_ai__OneShotRequestRotateActor(void* node);
void finalize_game_ai__OneShotRequestSaveLoadIcon(void* node);
void finalize_game_ai__OneShotRequestSendDailyReportScreenShot(void* node);
void finalize_game_ai__OneShotRequestStaffRollEndInOut(void* node);
void finalize_game_ai__OneShotRequestUpdateBrainNextFrameDodongo(void* node);
void finalize_game_ai__OneShotRequestUpdateBrainNextFrameDodongoBombEat(void* node);
void finalize_game_ai__OneShotRequestUpdateBrainNextFrameDodongoTrackTargetCliffClimingUp(void* node);
void finalize_game_ai__OneShotRequestUpdateBrainNextFrameFish(void* node);
void finalize_game_ai__OneShotRequestUpdateBrainNextFrameFlareDancerRideOff(void* node);
void finalize_game_ai__OneShotRequestUpdateBrainNextFrameGerudoThief(void* node);
void finalize_game_ai__OneShotRequestUpdateBrainNextFrameIronKnuckle(void* node);
void finalize_game_ai__OneShotRequestUpdateBrainNextFrameKeeseWait(void* node);
void finalize_game_ai__OneShotRequestUpdateBrainNextFrameLizalfos(void* node);
void finalize_game_ai__OneShotRequestUpdateBrainNextFramePoeChangeInvincible(void* node);
void finalize_game_ai__OneShotRequestUpdateBrainNextFramePoeHyruleOutsideOfTerritory(void* node);
void finalize_game_ai__OneShotRequestUpdateBrainNextFramePoeSistersInsideOfTerritory(void* node);
void finalize_game_ai__OneShotRequestUpdateBrainNextFrameStalfos(void* node);
void finalize_game_ai__OneShotRequestVanishExchangeItemAfterBancChanged(void* node);
void finalize_game_ai__OneShotRequestVisualOnlyTime(void* node);
void finalize_game_ai__OneShotReserveBornHeartGaugeDefence(void* node);
void finalize_game_ai__OneShotReserveBornMPGauge(void* node);
void finalize_game_ai__OneShotReserveNoActorVoiceType(void* node);
void finalize_game_ai__OneShotReserveRecoverOrAddHeartGauge(void* node);
void finalize_game_ai__OneShotResetAttentionSenderClientPriorityDistanceOffset(void* node);
void finalize_game_ai__OneShotResetContactAreaCanCallPierre(void* node);
void finalize_game_ai__OneShotResetIsGreetToNpcFriends(void* node);
void finalize_game_ai__OneShotResetPlayedNoteAppliedPitch(void* node);
void finalize_game_ai__OneShotResetSimpleInfo(void* node);
void finalize_game_ai__OneShotRestorePouchFromEnemyMuseum(void* node);
void finalize_game_ai__OneShotResumeSendRoomMessageVoice(void* node);
void finalize_game_ai__OneShotReturnSplitPoeMessageSend(void* node);
void finalize_game_ai__OneShotRidableResetSaddleOffsetTranslation(void* node);
void finalize_game_ai__OneShotRidableSetSaddleOffsetRotation(void* node);
void finalize_game_ai__OneShotRidableSetSaddleOffsetTranslation(void* node);
void finalize_game_ai__OneShotRiderOrderToMoveToPosPrecisely(void* node);
void finalize_game_ai__OneShotRiderRide(void* node);
void finalize_game_ai__OneShotRiderSetSeatingOffset(void* node);
void finalize_game_ai__OneShotRigidBodyDestructionTest(void* node);
void finalize_game_ai__OneShotScrubForestStageElderChoiceItemDekuNutBag(void* node);
void finalize_game_ai__OneShotScrubForestStageElderChoiceItemDekuStickBag(void* node);
void finalize_game_ai__OneShotScrubForestStageElderHoldItemDekuNutBag(void* node);
void finalize_game_ai__OneShotScrubForestStageElderHoldItemDekuStickBag(void* node);
void finalize_game_ai__Class_84e14ff8(void* node);
void finalize_game_ai__OneShotSendEnemyCoopAttackRequestMessage(void* node);
void finalize_game_cls__Class_84a4df38(void* node);
void finalize_game_ai__OneShotSendEnemyCoopWriteBlackboardBoolMessage(void* node);
void finalize_game_ai__OneShotSendEnemyCoopWriteBlackboardVec3fMessage(void* node);
void finalize_game_cls__Class_84a4e678(void* node);
void finalize_game_ai__OneShotSendEnemyDictionaryMessage(void* node);
void finalize_game_ai__OneShotSendFloormasterActorHolderDataIndexMessage(void* node);
void finalize_game_ai__OneShotSendFloormasterAggregationPosMessage(void* node);
void finalize_game_ai__OneShotSendFloormasterJustBeforeEnlargementMessage(void* node);
void finalize_game_ai__OneShotSendFloormasterLittleEnlargementMessage(void* node);
void finalize_game_ai__OneShotSendFloormasterLittlePermitEnlargement(void* node);
void finalize_game_ai__OneShotSendMessageThatFoundFoodToMogurudoBaby(void* node);
void finalize_game_ai__OneShotSendPlayReportForEnemyMuseumBattleTime(void* node);
void finalize_game_ai__OneShotSendPressDynamicFireWoodMessage(void* node);
void finalize_game_ai__OneShotSendScrubForestStageApproachToElderMessage(void* node);
void finalize_game_ai__OneShotSenseDelayChangeValid(void* node);
void finalize_game_ai__OneShotSensorHitAtSensorOff(void* node);
void finalize_game_ai__OneShotSensorHitRequestChangeAtLayer(void* node);
void finalize_game_ai__OneShotSensorHitResetRequestChangeAtLayer(void* node);
void finalize_game_ai__OneShotSensorHitSetIgnoreAttackIdFromBlackboard(void* node);
void finalize_game_ai__OneShotSetAgonyStoneDungeonRoomID(void* node);
void finalize_game_ai__OneShotSetAttentionSenderClientPriorityDistanceOffset(void* node);
void finalize_game_ai__OneShotSetBestTimeInfoForBossRush(void* node);
void finalize_game_ai__OneShotSetBgmLocalPropertyNextTimeDiv(void* node);
void finalize_game_ai__OneShotSetBgmWindmillRotateSpeed(void* node);
void finalize_game_ai__OneShotSetContactAreaCanCallPierre(void* node);
void finalize_game_ai__OneShotSetCurrentMelodyBtnIndexForCursor(void* node);
void finalize_game_ai__OneShotSetCurrentMenuCategory(void* node);
void finalize_game_ai__OneShotSetDisableImpactIntensityToOtherAutoReset(void* node);
void finalize_game_ai__OneShotSetDisplayBossKey(void* node);
void finalize_game_ai__OneShotSetDisplayHeartGauge(void* node);
void finalize_game_ai__OneShotSetDisplayMiniMap(void* node);
void finalize_game_ai__OneShotSetDisplaySmallKey(void* node);
void finalize_game_ai__OneShotSetDreamBossStageWarpPoint(void* node);
void finalize_game_ai__OneShotSetDreamWorldWarpPoint(void* node);
void finalize_game_ai__OneShotSetDropActiveOrDeactive(void* node);
void finalize_game_ai__OneShotSetDungeonRoomDirect(void* node);
void finalize_game_ai__OneShotSetDungeonRoomIDForWarpPoint(void* node);
void finalize_game_ai__OneShotSetFaroreWindPoint(void* node);
void finalize_game_ai__OneShotSetGameDataBase(void* node);
void finalize_game_ai__OneShotSetGameDataEnum(void* node);
void finalize_game_ai__OneShotSetGameDataInt(void* node);
void finalize_game_ai__OneShotSetGameDataUInt(void* node);
void finalize_game_ai__OneShotSetGameModelAlpha(void* node);
void finalize_game_ai__OneShotSetHavePlayedGetEvent(void* node);
void finalize_game_ai__OneShotSetIsEnableActionTriggerVoice(void* node);
void finalize_game_ai__OneShotSetIsOpenLocationIfInMainEvent(void* node);
void finalize_game_ai__OneShotSetIsPlayingMainEvent(void* node);
void finalize_game_ai__OneShotSetIsSheikahStoneOpen(void* node);
void finalize_game_ai__OneShotSetIsVisitLocation(void* node);
void finalize_game_ai__OneShotSetLastPlayedEventBgm(void* node);
void finalize_game_ai__OneShotSetLayerVisible(void* node);
void finalize_game_ai__OneShotSetMessageLogDisable(void* node);
void finalize_game_ai__OneShotSetMiniGameTypeForPlayerStatus(void* node);
void finalize_game_ai__OneShotSetNaviExtensionMessageId(void* node);
void finalize_game_ai__OneShotSetNonStructGameDataBase(void* node);
void finalize_game_ai__OneShotSetNonStructGameDataEnum(void* node);
void finalize_game_ai__OneShotSetNonStructGameDataFloat(void* node);
void finalize_game_ai__OneShotSetNonStructGameDataString16(void* node);
void finalize_game_ai__OneShotSetNonStructGameDataString32(void* node);
void finalize_game_ai__OneShotSetNonStructGameDataUInt(void* node);
void finalize_game_ai__OneShotSetNonStructGameDataUInt64(void* node);
void finalize_game_ai__OneShotSetOcclusionReferenceToListener(void* node);
void finalize_game_ai__OneShotSetPerformerSystem(void* node);
void finalize_game_ai__OneShotSetPierrePerformanceGameData(void* node);
void finalize_game_ai__OneShotSetPondSoundShapeToFish(void* node);
void finalize_game_ai__OneShotSetRepresentativeBoneLocalPos(void* node);
void finalize_game_ai__OneShotSetScarecrowMelodyGameData(void* node);
void finalize_game_ai__OneShotSetScreenVisible(void* node);
void finalize_game_ai__OneShotSetStrayDogTakenAwayDisableAll(void* node);
void finalize_game_ai__OneShotSetTargetSensorControllerIdxForAltoShape(void* node);
void finalize_game_ai__OneShotSetTimerUnvisibleEvent(void* node);
void finalize_game_ai__OneShotSetUIMessageDialogScreenSLinkIsKakashiPlayProperty(void* node);
void finalize_game_ai__OneShotSetUngrayoutEvent(void* node);
void finalize_game_ai__OneShotSetUpOcarinaPreAuto(void* node);
void finalize_game_ai__OneShotSetVisibleForMiniGameOnEvent(void* node);
void finalize_game_ai__OneShotSetWastelandRatioTargetForSound(void* node);
void finalize_game_ai__OneShotSetWaterTurbidityRatioForFlowchart(void* node);
void finalize_game_ai__OneShotSetXLinkButterflyNoteProperty(void* node);
void finalize_game_ai__OneShotSetupCctGroundEdgeUnstuckerParam(void* node);
void finalize_game_ai__OneShotShooterRequestChangeStateReflected(void* node);
void finalize_game_ai__OneShotShooterRequestSleepForPrepareStateShootable(void* node);
void finalize_game_ai__OneShotShooterShootShockwavePorts(void* node);
void finalize_game_ai__OneShotShowChallengeProgressUI(void* node);
void finalize_game_ai__OneShotSimpleAddNPCTalkCount(void* node);
void finalize_game_ai__OneShotSliderConstraintSetting(void* node);
void finalize_game_ai__OneShotSoundBeginForbidDialogDucking(void* node);
void finalize_game_ai__OneShotSoundBgmIgnoreDucking(void* node);
void finalize_game_ai__OneShotSoundChangeActiveEnvSound(void* node);
void finalize_game_ai__OneShotSoundChangeBgmDetachOnFade(void* node);
void finalize_game_ai__OneShotSoundChangeEnableBgmInWaterFilter(void* node);
void finalize_game_ai__OneShotSoundChangeListenerPreset(void* node);
void finalize_game_ai__OneShotSoundChangeScenery(void* node);
void finalize_game_ai__OneShotSoundControlCurrentBgm(void* node);
void finalize_game_ai__OneShotSoundControlScenery(void* node);
void finalize_game_ai__OneShotSoundEndForbidDialogDucking(void* node);
void finalize_game_ai__OneShotSoundEndForbidScreenDucking(void* node);
void finalize_game_ai__OneShotSoundEventControlScenery(void* node);
void finalize_game_ai__OneShotSoundIgnoreDuckingBaseEnv(void* node);
void finalize_game_ai__OneShotSoundIgnoreSceneChangeError(void* node);
void finalize_game_ai__OneShotSoundOverrideFootstepParam(void* node);
void finalize_game_ai__OneShotSoundReleaseDucking(void* node);
void finalize_game_ai__OneShotSoundReleaseDuckingDirectReset(void* node);
void finalize_game_ai__OneShotSoundRequestBgmEntryNode(void* node);
void finalize_game_ai__OneShotSoundRequestDucking(void* node);
void finalize_game_ai__OneShotSoundRequestIgnoreSkipDucking(void* node);
void finalize_game_ai__OneShotSoundRequestWaitSetupNextEvent(void* node);
void finalize_game_ai__OneShotSoundResetBattleBgmInfo(void* node);
void finalize_game_ai__OneShotSoundResetSuspendInfo(void* node);
void finalize_game_ai__OneShotSoundSetAllBgmLocalPropertyInt(void* node);
void finalize_game_ai__OneShotSoundSetAllBgmLocalPropertyString(void* node);
void finalize_game_ai__OneShotSoundSetBgmGlobalPropertyFloat(void* node);
void finalize_game_ai__OneShotSoundSetBgmGlobalPropertyString(void* node);
void finalize_game_ai__OneShotSoundSetBgmLocalPropertyFloat(void* node);
void finalize_game_ai__OneShotSoundSetBgmLocalPropertyInt(void* node);
void finalize_game_ai__OneShotSoundSetBgmLocalPropertyString(void* node);
void finalize_game_ai__OneShotSoundSetEnableEquipmentNoise(void* node);
void finalize_game_ai__OneShotSoundSetFaroreWarpOn(void* node);
}

namespace game::ai {
void OneShotPhysicsChangeRidableAll::destroy() {
    finalize_game_ai__OneShotPhysicsChangeRidableAll(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsChangeRigidBodyLayerBitFlagSensor::destroy() {
    finalize_game_ai__OneShotPhysicsChangeRigidBodyLayerBitFlagSensor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsChangeShapeSphere::destroy() {
    finalize_game_ai__OneShotPhysicsChangeShapeSphere(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsConstraintSetEnableMotor::destroy() {
    finalize_game_ai__OneShotPhysicsConstraintSetEnableMotor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsConstraintSetMotorForce::destroy() {
    finalize_game_ai__OneShotPhysicsConstraintSetMotorForce(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsConstraintSetMotorVelocity::destroy() {
    finalize_game_ai__OneShotPhysicsConstraintSetMotorVelocity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsMatterRigidBodySetContactMassScale::destroy() {
    finalize_game_ai__OneShotPhysicsMatterRigidBodySetContactMassScale(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsRequestDeathContactActorDiesFromGimmick::destroy() {
    finalize_game_ai__OneShotPhysicsRequestDeathContactActorDiesFromGimmick(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsRequestDeathContactBombActor::destroy() {
    finalize_game_ai__OneShotPhysicsRequestDeathContactBombActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsRequestDeathContactPodActor::destroy() {
    finalize_game_ai__OneShotPhysicsRequestDeathContactPodActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsResetSystemGroupID::destroy() {
    finalize_game_ai__OneShotPhysicsResetSystemGroupID(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsRigidBodyChangeEnableSubLayerMask::destroy() {
    finalize_game_ai__OneShotPhysicsRigidBodyChangeEnableSubLayerMask(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsRigidBodyChangeMotionProperties::destroy() {
    finalize_game_ai__OneShotPhysicsRigidBodyChangeMotionProperties(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsRigidBodyChangePositionAndRotation::destroy() {
    finalize_game_ai__OneShotPhysicsRigidBodyChangePositionAndRotation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsRigidBodyChangeShapeSpecific::destroy() {
    finalize_game_ai__OneShotPhysicsRigidBodyChangeShapeSpecific(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsRigidBodySetLinearVelocityToMoveTo::destroy() {
    finalize_game_ai__OneShotPhysicsRigidBodySetLinearVelocityToMoveTo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsSetActivateTailBoneController::destroy() {
    finalize_game_ai__OneShotPhysicsSetActivateTailBoneController(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsSetBoneModifierPause::destroy() {
    finalize_game_ai__OneShotPhysicsSetBoneModifierPause(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsSetBoneRotationLimitModification::destroy() {
    finalize_game_ai__OneShotPhysicsSetBoneRotationLimitModification(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsSetEnableHandIK::destroy() {
    finalize_game_ai__OneShotPhysicsSetEnableHandIK(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsSetForceFieldParam::destroy() {
    finalize_game_ai__OneShotPhysicsSetForceFieldParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsSetFrictionScale::destroy() {
    finalize_game_ai__OneShotPhysicsSetFrictionScale(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsSpecificRigidBodyChangeShape::destroy() {
    finalize_game_ai__OneShotPhysicsSpecificRigidBodyChangeShape(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsTailBoneChangeCurrentParamVariationByName::destroy() {
    finalize_game_ai__OneShotPhysicsTailBoneChangeCurrentParamVariationByName(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayAutoFixedTune::destroy() {
    finalize_game_ai__OneShotPlayAutoFixedTune(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayExample::destroy() {
    finalize_game_ai__OneShotPlayExample(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayScarecrowSongForEnding::destroy() {
    finalize_game_ai__OneShotPlayScarecrowSongForEnding(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayedNaviEvent::destroy() {
    finalize_game_ai__OneShotPlayedNaviEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerActionBase::destroy() {
    finalize_game_ai__OneShotPlayerActionBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerOffMainActionStatus::destroy() {
    finalize_game_ai__OneShotPlayerOffMainActionStatus(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerOffSpActionStatus::destroy() {
    finalize_game_ai__OneShotPlayerOffSpActionStatus(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerOverwriteRequestModelMorphBuffer::destroy() {
    finalize_game_ai__OneShotPlayerOverwriteRequestModelMorphBuffer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerRequestEquipmentSheathedOnly::destroy() {
    finalize_game_ai__OneShotPlayerRequestEquipmentSheathedOnly(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerResetRequestASInfo::destroy() {
    finalize_game_ai__OneShotPlayerResetRequestASInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerRideMovableObj::destroy() {
    finalize_game_ai__OneShotPlayerRideMovableObj(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerSetF32ASBB::destroy() {
    finalize_game_ai__OneShotPlayerSetF32ASBB(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerSetPostCalcResetFlag::destroy() {
    finalize_game_ai__OneShotPlayerSetPostCalcResetFlag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerSetPreCalcResetFlag::destroy() {
    finalize_game_ai__OneShotPlayerSetPreCalcResetFlag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPlayerSetSpActionStatus::destroy() {
    finalize_game_ai__OneShotPlayerSetSpActionStatus(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPoeBigInitGameDataProc::destroy() {
    finalize_game_ai__OneShotPoeBigInitGameDataProc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPoeBigRequestSetIsRespawnFlag::destroy() {
    finalize_game_ai__OneShotPoeBigRequestSetIsRespawnFlag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPoeBigSelectCurveParamKey::destroy() {
    finalize_game_ai__OneShotPoeBigSelectCurveParamKey(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPoeBigSetCanAppear::destroy() {
    finalize_game_ai__OneShotPoeBigSetCanAppear(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPoeHyruleRaffleCurveParamKey::destroy() {
    finalize_game_ai__OneShotPoeHyruleRaffleCurveParamKey(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPoeMegSendSameMassgeToAllDummy::destroy() {
    finalize_game_ai__OneShotPoeMegSendSameMassgeToAllDummy(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPoeMusicianCanteraSetDropTombStoneTransceiverId::destroy() {
    finalize_game_ai__OneShotPoeMusicianCanteraSetDropTombStoneTransceiverId(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPoeMusicianSendToTombStoneOwnActorLink::destroy() {
    finalize_game_ai__OneShotPoeMusicianSendToTombStoneOwnActorLink(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPoeSistersEmitXLinkEquipTorch::destroy() {
    finalize_game_ai__OneShotPoeSistersEmitXLinkEquipTorch(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPoeSistersXLinkFadeByKeyEquipTorch::destroy() {
    finalize_game_ai__OneShotPoeSistersXLinkFadeByKeyEquipTorch(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPoeWarpTo::destroy() {
    finalize_game_ai__OneShotPoeWarpTo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPreComputedCullingDisableUntilEventEnd::destroy() {
    finalize_game_ai__OneShotPreComputedCullingDisableUntilEventEnd(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPreparePlayExample::destroy() {
    finalize_game_ai__OneShotPreparePlayExample(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPreparePlayExampleForSession::destroy() {
    finalize_game_ai__OneShotPreparePlayExampleForSession(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPrepareScoreForFrog::destroy() {
    finalize_game_ai__OneShotPrepareScoreForFrog(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotQuadrupedChangeCanRodeo::destroy() {
    finalize_game_ai__OneShotQuadrupedChangeCanRodeo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotQuadrupedChangePartialSplitNeck::destroy() {
    finalize_game_ai__OneShotQuadrupedChangePartialSplitNeck(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotQuadrupedChangePartialToWholeBody::destroy() {
    finalize_game_ai__OneShotQuadrupedChangePartialToWholeBody(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRagdollReactionChangeStateToIdle::destroy() {
    finalize_game_ai__OneShotRagdollReactionChangeStateToIdle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRagdollReactionRequestDisableAutoReactionNext::destroy() {
    finalize_game_ai__OneShotRagdollReactionRequestDisableAutoReactionNext(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRebuildConditionEnvTimePalette::destroy() {
    finalize_game_ai__OneShotRebuildConditionEnvTimePalette(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRecordBestTimeForDreamWorld::destroy() {
    finalize_game_ai__OneShotRecordBestTimeForDreamWorld(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRecoverByCureItem::destroy() {
    finalize_game_ai__OneShotRecoverByCureItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRegisterChangeBancPoint::destroy() {
    finalize_game_ai__OneShotRegisterChangeBancPoint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRemoveAllDroppedItemActors::destroy() {
    finalize_game_ai__OneShotRemoveAllDroppedItemActors(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRemoveFromPouchWeaponKeepSheath::destroy() {
    finalize_game_ai__OneShotRemoveFromPouchWeaponKeepSheath(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRemoveFromSpecificBottle::destroy() {
    finalize_game_ai__OneShotRemoveFromSpecificBottle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRemovePouchContentInEquip::destroy() {
    finalize_game_ai__OneShotRemovePouchContentInEquip(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRemoveSwordBigGoronChallengeActor::destroy() {
    finalize_game_ai__OneShotRemoveSwordBigGoronChallengeActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotReqeustCheckAndSetBestTimeForTimeTrial::destroy() {
    finalize_game_ai__OneShotReqeustCheckAndSetBestTimeForTimeTrial(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestCreateConditionSensor::destroy() {
    finalize_game_ai__OneShotRequestCreateConditionSensor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestDeleteChallengeMenuTapestry::destroy() {
    finalize_game_ai__OneShotRequestDeleteChallengeMenuTapestry(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestDeleteConditionSensor::destroy() {
    finalize_game_ai__OneShotRequestDeleteConditionSensor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestDeletePlayerEquipmentFromPouch::destroy() {
    finalize_game_ai__OneShotRequestDeletePlayerEquipmentFromPouch(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestFlushForFishMiniGameScore::destroy() {
    finalize_game_ai__OneShotRequestFlushForFishMiniGameScore(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestHealConfusion::destroy() {
    finalize_game_ai__OneShotRequestHealConfusion(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestHorsesUpdateForceEquipSaddle::destroy() {
    finalize_game_ai__OneShotRequestHorsesUpdateForceEquipSaddle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestHorsesWarpToAnchorAction::destroy() {
    finalize_game_ai__OneShotRequestHorsesWarpToAnchorAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestInvokeTraverse::destroy() {
    finalize_game_ai__OneShotRequestInvokeTraverse(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestLastRiddenAnimalWarpToHomePosition::destroy() {
    finalize_game_ai__OneShotRequestLastRiddenAnimalWarpToHomePosition(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestLoadStaffRollTable::destroy() {
    finalize_game_ai__OneShotRequestLoadStaffRollTable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestLockOnForRider::destroy() {
    finalize_game_ai__OneShotRequestLockOnForRider(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestLoseRunningRaceAfterBancChanged::destroy() {
    finalize_game_ai__OneShotRequestLoseRunningRaceAfterBancChanged(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestOpenActionGuide::destroy() {
    finalize_game_ai__OneShotRequestOpenActionGuide(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestOpenLoseRunningRaceSimpleInfo::destroy() {
    finalize_game_ai__OneShotRequestOpenLoseRunningRaceSimpleInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestOpenPickUpWindow::destroy() {
    finalize_game_ai__OneShotRequestOpenPickUpWindow(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestOpenVanishExchangeItemSimpleInfo::destroy() {
    finalize_game_ai__OneShotRequestOpenVanishExchangeItemSimpleInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestOwnedHorseForceChangeBanc::destroy() {
    finalize_game_ai__OneShotRequestOwnedHorseForceChangeBanc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestOwnedHorseWarpToSafePositionIfInWater::destroy() {
    finalize_game_ai__OneShotRequestOwnedHorseWarpToSafePositionIfInWater(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestReplaceEventSkipDucking::destroy() {
    finalize_game_ai__OneShotRequestReplaceEventSkipDucking(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestRotateActor::destroy() {
    finalize_game_ai__OneShotRequestRotateActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestSaveLoadIcon::destroy() {
    finalize_game_ai__OneShotRequestSaveLoadIcon(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestSendDailyReportScreenShot::destroy() {
    finalize_game_ai__OneShotRequestSendDailyReportScreenShot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestStaffRollEndInOut::destroy() {
    finalize_game_ai__OneShotRequestStaffRollEndInOut(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestUpdateBrainNextFrameDodongo::destroy() {
    finalize_game_ai__OneShotRequestUpdateBrainNextFrameDodongo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestUpdateBrainNextFrameDodongoBombEat::destroy() {
    finalize_game_ai__OneShotRequestUpdateBrainNextFrameDodongoBombEat(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestUpdateBrainNextFrameDodongoTrackTargetCliffClimingUp::destroy() {
    finalize_game_ai__OneShotRequestUpdateBrainNextFrameDodongoTrackTargetCliffClimingUp(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestUpdateBrainNextFrameFish::destroy() {
    finalize_game_ai__OneShotRequestUpdateBrainNextFrameFish(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestUpdateBrainNextFrameFlareDancerRideOff::destroy() {
    finalize_game_ai__OneShotRequestUpdateBrainNextFrameFlareDancerRideOff(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestUpdateBrainNextFrameGerudoThief::destroy() {
    finalize_game_ai__OneShotRequestUpdateBrainNextFrameGerudoThief(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestUpdateBrainNextFrameIronKnuckle::destroy() {
    finalize_game_ai__OneShotRequestUpdateBrainNextFrameIronKnuckle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestUpdateBrainNextFrameKeeseWait::destroy() {
    finalize_game_ai__OneShotRequestUpdateBrainNextFrameKeeseWait(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestUpdateBrainNextFrameLizalfos::destroy() {
    finalize_game_ai__OneShotRequestUpdateBrainNextFrameLizalfos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestUpdateBrainNextFramePoeChangeInvincible::destroy() {
    finalize_game_ai__OneShotRequestUpdateBrainNextFramePoeChangeInvincible(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestUpdateBrainNextFramePoeHyruleOutsideOfTerritory::destroy() {
    finalize_game_ai__OneShotRequestUpdateBrainNextFramePoeHyruleOutsideOfTerritory(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestUpdateBrainNextFramePoeSistersInsideOfTerritory::destroy() {
    finalize_game_ai__OneShotRequestUpdateBrainNextFramePoeSistersInsideOfTerritory(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestUpdateBrainNextFrameStalfos::destroy() {
    finalize_game_ai__OneShotRequestUpdateBrainNextFrameStalfos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestVanishExchangeItemAfterBancChanged::destroy() {
    finalize_game_ai__OneShotRequestVanishExchangeItemAfterBancChanged(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestVisualOnlyTime::destroy() {
    finalize_game_ai__OneShotRequestVisualOnlyTime(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotReserveBornHeartGaugeDefence::destroy() {
    finalize_game_ai__OneShotReserveBornHeartGaugeDefence(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotReserveBornMPGauge::destroy() {
    finalize_game_ai__OneShotReserveBornMPGauge(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotReserveNoActorVoiceType::destroy() {
    finalize_game_ai__OneShotReserveNoActorVoiceType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotReserveRecoverOrAddHeartGauge::destroy() {
    finalize_game_ai__OneShotReserveRecoverOrAddHeartGauge(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotResetAttentionSenderClientPriorityDistanceOffset::destroy() {
    finalize_game_ai__OneShotResetAttentionSenderClientPriorityDistanceOffset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotResetContactAreaCanCallPierre::destroy() {
    finalize_game_ai__OneShotResetContactAreaCanCallPierre(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotResetIsGreetToNpcFriends::destroy() {
    finalize_game_ai__OneShotResetIsGreetToNpcFriends(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotResetPlayedNoteAppliedPitch::destroy() {
    finalize_game_ai__OneShotResetPlayedNoteAppliedPitch(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotResetSimpleInfo::destroy() {
    finalize_game_ai__OneShotResetSimpleInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRestorePouchFromEnemyMuseum::destroy() {
    finalize_game_ai__OneShotRestorePouchFromEnemyMuseum(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotResumeSendRoomMessageVoice::destroy() {
    finalize_game_ai__OneShotResumeSendRoomMessageVoice(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotReturnSplitPoeMessageSend::destroy() {
    finalize_game_ai__OneShotReturnSplitPoeMessageSend(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRidableResetSaddleOffsetTranslation::destroy() {
    finalize_game_ai__OneShotRidableResetSaddleOffsetTranslation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRidableSetSaddleOffsetRotation::destroy() {
    finalize_game_ai__OneShotRidableSetSaddleOffsetRotation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRidableSetSaddleOffsetTranslation::destroy() {
    finalize_game_ai__OneShotRidableSetSaddleOffsetTranslation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRiderOrderToMoveToPosPrecisely::destroy() {
    finalize_game_ai__OneShotRiderOrderToMoveToPosPrecisely(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRiderRide::destroy() {
    finalize_game_ai__OneShotRiderRide(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRiderSetSeatingOffset::destroy() {
    finalize_game_ai__OneShotRiderSetSeatingOffset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRigidBodyDestructionTest::destroy() {
    finalize_game_ai__OneShotRigidBodyDestructionTest(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotScrubForestStageElderChoiceItemDekuNutBag::destroy() {
    finalize_game_ai__OneShotScrubForestStageElderChoiceItemDekuNutBag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotScrubForestStageElderChoiceItemDekuStickBag::destroy() {
    finalize_game_ai__OneShotScrubForestStageElderChoiceItemDekuStickBag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotScrubForestStageElderHoldItemDekuNutBag::destroy() {
    finalize_game_ai__OneShotScrubForestStageElderHoldItemDekuNutBag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotScrubForestStageElderHoldItemDekuStickBag::destroy() {
    finalize_game_ai__OneShotScrubForestStageElderHoldItemDekuStickBag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void Class_84e14ff8::destroy() {
    finalize_game_ai__Class_84e14ff8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSendEnemyCoopAttackRequestMessage::destroy() {
    finalize_game_ai__OneShotSendEnemyCoopAttackRequestMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_84a4df38::destroy() {
    finalize_game_cls__Class_84a4df38(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void OneShotSendEnemyCoopWriteBlackboardBoolMessage::destroy() {
    finalize_game_ai__OneShotSendEnemyCoopWriteBlackboardBoolMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSendEnemyCoopWriteBlackboardVec3fMessage::destroy() {
    finalize_game_ai__OneShotSendEnemyCoopWriteBlackboardVec3fMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_84a4e678::destroy() {
    finalize_game_cls__Class_84a4e678(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void OneShotSendEnemyDictionaryMessage::destroy() {
    finalize_game_ai__OneShotSendEnemyDictionaryMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSendFloormasterActorHolderDataIndexMessage::destroy() {
    finalize_game_ai__OneShotSendFloormasterActorHolderDataIndexMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSendFloormasterAggregationPosMessage::destroy() {
    finalize_game_ai__OneShotSendFloormasterAggregationPosMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSendFloormasterJustBeforeEnlargementMessage::destroy() {
    finalize_game_ai__OneShotSendFloormasterJustBeforeEnlargementMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSendFloormasterLittleEnlargementMessage::destroy() {
    finalize_game_ai__OneShotSendFloormasterLittleEnlargementMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSendFloormasterLittlePermitEnlargement::destroy() {
    finalize_game_ai__OneShotSendFloormasterLittlePermitEnlargement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSendMessageThatFoundFoodToMogurudoBaby::destroy() {
    finalize_game_ai__OneShotSendMessageThatFoundFoodToMogurudoBaby(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSendPlayReportForEnemyMuseumBattleTime::destroy() {
    finalize_game_ai__OneShotSendPlayReportForEnemyMuseumBattleTime(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSendPressDynamicFireWoodMessage::destroy() {
    finalize_game_ai__OneShotSendPressDynamicFireWoodMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSendScrubForestStageApproachToElderMessage::destroy() {
    finalize_game_ai__OneShotSendScrubForestStageApproachToElderMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSenseDelayChangeValid::destroy() {
    finalize_game_ai__OneShotSenseDelayChangeValid(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSensorHitAtSensorOff::destroy() {
    finalize_game_ai__OneShotSensorHitAtSensorOff(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSensorHitRequestChangeAtLayer::destroy() {
    finalize_game_ai__OneShotSensorHitRequestChangeAtLayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSensorHitResetRequestChangeAtLayer::destroy() {
    finalize_game_ai__OneShotSensorHitResetRequestChangeAtLayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSensorHitSetIgnoreAttackIdFromBlackboard::destroy() {
    finalize_game_ai__OneShotSensorHitSetIgnoreAttackIdFromBlackboard(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetAgonyStoneDungeonRoomID::destroy() {
    finalize_game_ai__OneShotSetAgonyStoneDungeonRoomID(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetAttentionSenderClientPriorityDistanceOffset::destroy() {
    finalize_game_ai__OneShotSetAttentionSenderClientPriorityDistanceOffset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetBestTimeInfoForBossRush::destroy() {
    finalize_game_ai__OneShotSetBestTimeInfoForBossRush(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetBgmLocalPropertyNextTimeDiv::destroy() {
    finalize_game_ai__OneShotSetBgmLocalPropertyNextTimeDiv(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetBgmWindmillRotateSpeed::destroy() {
    finalize_game_ai__OneShotSetBgmWindmillRotateSpeed(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetContactAreaCanCallPierre::destroy() {
    finalize_game_ai__OneShotSetContactAreaCanCallPierre(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetCurrentMelodyBtnIndexForCursor::destroy() {
    finalize_game_ai__OneShotSetCurrentMelodyBtnIndexForCursor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetCurrentMenuCategory::destroy() {
    finalize_game_ai__OneShotSetCurrentMenuCategory(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetDisableImpactIntensityToOtherAutoReset::destroy() {
    finalize_game_ai__OneShotSetDisableImpactIntensityToOtherAutoReset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetDisplayBossKey::destroy() {
    finalize_game_ai__OneShotSetDisplayBossKey(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetDisplayHeartGauge::destroy() {
    finalize_game_ai__OneShotSetDisplayHeartGauge(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetDisplayMiniMap::destroy() {
    finalize_game_ai__OneShotSetDisplayMiniMap(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetDisplaySmallKey::destroy() {
    finalize_game_ai__OneShotSetDisplaySmallKey(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetDreamBossStageWarpPoint::destroy() {
    finalize_game_ai__OneShotSetDreamBossStageWarpPoint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetDreamWorldWarpPoint::destroy() {
    finalize_game_ai__OneShotSetDreamWorldWarpPoint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetDropActiveOrDeactive::destroy() {
    finalize_game_ai__OneShotSetDropActiveOrDeactive(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetDungeonRoomDirect::destroy() {
    finalize_game_ai__OneShotSetDungeonRoomDirect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetDungeonRoomIDForWarpPoint::destroy() {
    finalize_game_ai__OneShotSetDungeonRoomIDForWarpPoint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetFaroreWindPoint::destroy() {
    finalize_game_ai__OneShotSetFaroreWindPoint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetGameDataBase::destroy() {
    finalize_game_ai__OneShotSetGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetGameDataEnum::destroy() {
    finalize_game_ai__OneShotSetGameDataEnum(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetGameDataInt::destroy() {
    finalize_game_ai__OneShotSetGameDataInt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetGameDataUInt::destroy() {
    finalize_game_ai__OneShotSetGameDataUInt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetGameModelAlpha::destroy() {
    finalize_game_ai__OneShotSetGameModelAlpha(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetHavePlayedGetEvent::destroy() {
    finalize_game_ai__OneShotSetHavePlayedGetEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetIsEnableActionTriggerVoice::destroy() {
    finalize_game_ai__OneShotSetIsEnableActionTriggerVoice(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetIsOpenLocationIfInMainEvent::destroy() {
    finalize_game_ai__OneShotSetIsOpenLocationIfInMainEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetIsPlayingMainEvent::destroy() {
    finalize_game_ai__OneShotSetIsPlayingMainEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetIsSheikahStoneOpen::destroy() {
    finalize_game_ai__OneShotSetIsSheikahStoneOpen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetIsVisitLocation::destroy() {
    finalize_game_ai__OneShotSetIsVisitLocation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetLastPlayedEventBgm::destroy() {
    finalize_game_ai__OneShotSetLastPlayedEventBgm(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetLayerVisible::destroy() {
    finalize_game_ai__OneShotSetLayerVisible(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetMessageLogDisable::destroy() {
    finalize_game_ai__OneShotSetMessageLogDisable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetMiniGameTypeForPlayerStatus::destroy() {
    finalize_game_ai__OneShotSetMiniGameTypeForPlayerStatus(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetNaviExtensionMessageId::destroy() {
    finalize_game_ai__OneShotSetNaviExtensionMessageId(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetNonStructGameDataBase::destroy() {
    finalize_game_ai__OneShotSetNonStructGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetNonStructGameDataEnum::destroy() {
    finalize_game_ai__OneShotSetNonStructGameDataEnum(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetNonStructGameDataFloat::destroy() {
    finalize_game_ai__OneShotSetNonStructGameDataFloat(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetNonStructGameDataString16::destroy() {
    finalize_game_ai__OneShotSetNonStructGameDataString16(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetNonStructGameDataString32::destroy() {
    finalize_game_ai__OneShotSetNonStructGameDataString32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetNonStructGameDataUInt::destroy() {
    finalize_game_ai__OneShotSetNonStructGameDataUInt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetNonStructGameDataUInt64::destroy() {
    finalize_game_ai__OneShotSetNonStructGameDataUInt64(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetOcclusionReferenceToListener::destroy() {
    finalize_game_ai__OneShotSetOcclusionReferenceToListener(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetPerformerSystem::destroy() {
    finalize_game_ai__OneShotSetPerformerSystem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetPierrePerformanceGameData::destroy() {
    finalize_game_ai__OneShotSetPierrePerformanceGameData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetPondSoundShapeToFish::destroy() {
    finalize_game_ai__OneShotSetPondSoundShapeToFish(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetRepresentativeBoneLocalPos::destroy() {
    finalize_game_ai__OneShotSetRepresentativeBoneLocalPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetScarecrowMelodyGameData::destroy() {
    finalize_game_ai__OneShotSetScarecrowMelodyGameData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetScreenVisible::destroy() {
    finalize_game_ai__OneShotSetScreenVisible(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetStrayDogTakenAwayDisableAll::destroy() {
    finalize_game_ai__OneShotSetStrayDogTakenAwayDisableAll(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetTargetSensorControllerIdxForAltoShape::destroy() {
    finalize_game_ai__OneShotSetTargetSensorControllerIdxForAltoShape(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetTimerUnvisibleEvent::destroy() {
    finalize_game_ai__OneShotSetTimerUnvisibleEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetUIMessageDialogScreenSLinkIsKakashiPlayProperty::destroy() {
    finalize_game_ai__OneShotSetUIMessageDialogScreenSLinkIsKakashiPlayProperty(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetUngrayoutEvent::destroy() {
    finalize_game_ai__OneShotSetUngrayoutEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetUpOcarinaPreAuto::destroy() {
    finalize_game_ai__OneShotSetUpOcarinaPreAuto(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetVisibleForMiniGameOnEvent::destroy() {
    finalize_game_ai__OneShotSetVisibleForMiniGameOnEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetWastelandRatioTargetForSound::destroy() {
    finalize_game_ai__OneShotSetWastelandRatioTargetForSound(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetWaterTurbidityRatioForFlowchart::destroy() {
    finalize_game_ai__OneShotSetWaterTurbidityRatioForFlowchart(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetXLinkButterflyNoteProperty::destroy() {
    finalize_game_ai__OneShotSetXLinkButterflyNoteProperty(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetupCctGroundEdgeUnstuckerParam::destroy() {
    finalize_game_ai__OneShotSetupCctGroundEdgeUnstuckerParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotShooterRequestChangeStateReflected::destroy() {
    finalize_game_ai__OneShotShooterRequestChangeStateReflected(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotShooterRequestSleepForPrepareStateShootable::destroy() {
    finalize_game_ai__OneShotShooterRequestSleepForPrepareStateShootable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotShooterShootShockwavePorts::destroy() {
    finalize_game_ai__OneShotShooterShootShockwavePorts(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotShowChallengeProgressUI::destroy() {
    finalize_game_ai__OneShotShowChallengeProgressUI(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSimpleAddNPCTalkCount::destroy() {
    finalize_game_ai__OneShotSimpleAddNPCTalkCount(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSliderConstraintSetting::destroy() {
    finalize_game_ai__OneShotSliderConstraintSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundBeginForbidDialogDucking::destroy() {
    finalize_game_ai__OneShotSoundBeginForbidDialogDucking(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundBgmIgnoreDucking::destroy() {
    finalize_game_ai__OneShotSoundBgmIgnoreDucking(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundChangeActiveEnvSound::destroy() {
    finalize_game_ai__OneShotSoundChangeActiveEnvSound(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundChangeBgmDetachOnFade::destroy() {
    finalize_game_ai__OneShotSoundChangeBgmDetachOnFade(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundChangeEnableBgmInWaterFilter::destroy() {
    finalize_game_ai__OneShotSoundChangeEnableBgmInWaterFilter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundChangeListenerPreset::destroy() {
    finalize_game_ai__OneShotSoundChangeListenerPreset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundChangeScenery::destroy() {
    finalize_game_ai__OneShotSoundChangeScenery(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundControlCurrentBgm::destroy() {
    finalize_game_ai__OneShotSoundControlCurrentBgm(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundControlScenery::destroy() {
    finalize_game_ai__OneShotSoundControlScenery(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundEndForbidDialogDucking::destroy() {
    finalize_game_ai__OneShotSoundEndForbidDialogDucking(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundEndForbidScreenDucking::destroy() {
    finalize_game_ai__OneShotSoundEndForbidScreenDucking(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundEventControlScenery::destroy() {
    finalize_game_ai__OneShotSoundEventControlScenery(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundIgnoreDuckingBaseEnv::destroy() {
    finalize_game_ai__OneShotSoundIgnoreDuckingBaseEnv(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundIgnoreSceneChangeError::destroy() {
    finalize_game_ai__OneShotSoundIgnoreSceneChangeError(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundOverrideFootstepParam::destroy() {
    finalize_game_ai__OneShotSoundOverrideFootstepParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundReleaseDucking::destroy() {
    finalize_game_ai__OneShotSoundReleaseDucking(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundReleaseDuckingDirectReset::destroy() {
    finalize_game_ai__OneShotSoundReleaseDuckingDirectReset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundRequestBgmEntryNode::destroy() {
    finalize_game_ai__OneShotSoundRequestBgmEntryNode(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundRequestDucking::destroy() {
    finalize_game_ai__OneShotSoundRequestDucking(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundRequestIgnoreSkipDucking::destroy() {
    finalize_game_ai__OneShotSoundRequestIgnoreSkipDucking(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundRequestWaitSetupNextEvent::destroy() {
    finalize_game_ai__OneShotSoundRequestWaitSetupNextEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundResetBattleBgmInfo::destroy() {
    finalize_game_ai__OneShotSoundResetBattleBgmInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundResetSuspendInfo::destroy() {
    finalize_game_ai__OneShotSoundResetSuspendInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundSetAllBgmLocalPropertyInt::destroy() {
    finalize_game_ai__OneShotSoundSetAllBgmLocalPropertyInt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundSetAllBgmLocalPropertyString::destroy() {
    finalize_game_ai__OneShotSoundSetAllBgmLocalPropertyString(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundSetBgmGlobalPropertyFloat::destroy() {
    finalize_game_ai__OneShotSoundSetBgmGlobalPropertyFloat(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundSetBgmGlobalPropertyString::destroy() {
    finalize_game_ai__OneShotSoundSetBgmGlobalPropertyString(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundSetBgmLocalPropertyFloat::destroy() {
    finalize_game_ai__OneShotSoundSetBgmLocalPropertyFloat(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundSetBgmLocalPropertyInt::destroy() {
    finalize_game_ai__OneShotSoundSetBgmLocalPropertyInt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundSetBgmLocalPropertyString::destroy() {
    finalize_game_ai__OneShotSoundSetBgmLocalPropertyString(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundSetEnableEquipmentNoise::destroy() {
    finalize_game_ai__OneShotSoundSetEnableEquipmentNoise(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSoundSetFaroreWarpOn::destroy() {
    finalize_game_ai__OneShotSoundSetFaroreWarpOn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai
