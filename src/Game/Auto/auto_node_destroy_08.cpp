#include "game/cls/autoNodeDestroy08.h"

extern "C" {
void finalize_game_ai__ExecuteConvertTerrainTextureNameToIndex(void* node);
void finalize_game_ai__ExecuteCreateAndSetEnemyNaviHintCameraDataId(void* node);
void finalize_game_cls__Class_849aa910(void* node);
void finalize_game_ai__ExecuteDamageKnockBackAir(void* node);
void finalize_game_ai__ExecuteDamageKnockBackBase(void* node);
void finalize_game_ai__ExecuteDarkLinkASPlayAllBodyAndArm(void* node);
void finalize_game_ai__ExecuteDarkLinkBackFlip(void* node);
void finalize_game_ai__ExecuteDarkLinkBackFlipLand(void* node);
void finalize_game_ai__ExecuteDarkLinkBasicAttack(void* node);
void finalize_game_ai__ExecuteDarkLinkCalcStick(void* node);
void finalize_game_ai__ExecuteDarkLinkChargeActionChargeProc(void* node);
void finalize_game_ai__ExecuteDarkLinkChargeAttack(void* node);
void finalize_game_ai__ExecuteDarkLinkChargeMove(void* node);
void finalize_game_ai__ExecuteDarkLinkChargeWaitAction(void* node);
void finalize_game_ai__ExecuteDarkLinkDrawnMainAction(void* node);
void finalize_game_ai__ExecuteDarkLinkDrawnSubAction(void* node);
void finalize_game_ai__ExecuteDarkLinkFallOnSword(void* node);
void finalize_game_ai__ExecuteDarkLinkJump(void* node);
void finalize_game_ai__ExecuteDarkLinkJumpAttack(void* node);
void finalize_game_ai__ExecuteDarkLinkJumpOnSword(void* node);
void finalize_game_ai__ExecuteDarkLinkLand(void* node);
void finalize_game_ai__ExecuteDarkLinkLockOnMoveAction(void* node);
void finalize_game_ai__ExecuteDarkLinkLockOnWaitAction(void* node);
void finalize_game_ai__ExecuteDarkLinkMoveBase(void* node);
void finalize_game_ai__ExecuteDarkLinkPeriodicSpaceCheck(void* node);
void finalize_game_ai__ExecuteDarkLinkPostSensorUtilityProc(void* node);
void finalize_game_ai__ExecuteDarkLinkPreBerserkAction(void* node);
void finalize_game_ai__ExecuteDarkLinkRactionGuardBreak(void* node);
void finalize_game_ai__ExecuteDarkLinkReactionBurning(void* node);
void finalize_game_ai__ExecuteDarkLinkReactionFrozen(void* node);
void finalize_game_ai__ExecuteDarkLinkReactionGuard(void* node);
void finalize_game_ai__ExecuteDarkLinkReactionGuardJustRepelled(void* node);
void finalize_game_ai__ExecuteDarkLinkReactionHugeHit(void* node);
void finalize_game_ai__ExecuteDarkLinkReactionSmallHit(void* node);
void finalize_game_ai__ExecuteDarkLinkRolling(void* node);
void finalize_game_ai__ExecuteDarkLinkSetASDefaultBBParameter(void* node);
void finalize_game_ai__ExecuteDarkLinkSideStep(void* node);
void finalize_game_ai__ExecuteDarkLinkSideStepLand(void* node);
void finalize_game_ai__ExecuteDarkLinkSlippingDown(void* node);
void finalize_game_ai__ExecuteDarkLinkSwordProc(void* node);
void finalize_game_ai__ExecuteDarkLinkUpdateAttackExtraSpeed(void* node);
void finalize_game_ai__ExecuteDarkLinkUpdateCollidable(void* node);
void finalize_game_ai__ExecuteDarkLinkUpdateGroundInfo(void* node);
void finalize_game_ai__ExecuteDarkLinkWaitAction(void* node);
void finalize_game_ai__ExecuteDeadHandHandMessageReceiver(void* node);
void finalize_game_ai__ExecuteDeadHandHandSetHandIKApplyRate(void* node);
void finalize_game_ai__ExecuteDebugAppLog(void* node);
void finalize_game_ai__ExecuteDebugCheckProcessingTime(void* node);
void finalize_game_ai__ExecuteDebugDrawBox(void* node);
void finalize_game_ai__ExecuteDebugDrawBreakArea(void* node);
void finalize_game_ai__ExecuteDebugDrawRangeKeepMoveState(void* node);
void finalize_game_ai__ExecuteDebugDrawSphere(void* node);
void finalize_game_ai__ExecuteDebugEntryCapsule(void* node);
void finalize_game_ai__ExecuteDebugEntryCone(void* node);
void finalize_game_ai__ExecuteDebugEntryCylinder(void* node);
void finalize_game_ai__ExecuteDebugEntryDungeonBossDodongo(void* node);
void finalize_game_ai__ExecuteDebugEntryPhysicsEntityShape(void* node);
void finalize_game_ai__ExecuteDebugEntryRigidBodyShape(void* node);
void finalize_game_ai__ExecuteDebugEntrySensorHit(void* node);
void finalize_game_ai__ExecuteDebugEntrySphere(void* node);
void finalize_game_ai__ExecuteDebugExecuteEntryArrowVector(void* node);
void finalize_game_ai__ExecuteDebugExecutePrintInputf32(void* node);
void finalize_game_ai__ExecuteDebugExecutePrintPropertyString(void* node);
void finalize_game_ai__ExecuteDebugLogPositionStuck(void* node);
void finalize_game_ai__ExecuteDictionaryActorConstraintToEnemyBase(void* node);
void finalize_game_ai__ExecuteDictionaryActorControlRotate(void* node);
void finalize_game_ai__ExecuteDictionarySyncPartial(void* node);
void finalize_game_ai__ExecuteDisableCharacterFollowSurfaceAutoReset(void* node);
void finalize_game_ai__ExecuteDodongoCorrectionWalkAngularSpeed(void* node);
void finalize_game_ai__ExecuteDungeonBossGanonAttentionActorMove(void* node);
void finalize_game_ai__ExecuteDungeonBossGanonChangePartialToWholeBody(void* node);
void finalize_game_ai__ExecuteDungeonBossGanonEffectTypeProc(void* node);
void finalize_game_ai__ExecuteDungeonBossGanonEmitLightArrow(void* node);
void finalize_game_ai__ExecuteDungeonBossGanondorfDamagedChargeLightBallChanceTimeCounter(void* node);
void finalize_game_ai__ExecuteDungeonBossGanondorfFlyMoveProc(void* node);
void finalize_game_ai__ExecuteDungeonBossGanondorfResolveChargeBulletEffectFlag(void* node);
void finalize_game_ai__ExecuteDynamicEquipmentEquipFromMemoryForStalfos(void* node);
void finalize_game_ai__ExecuteEffectCameraImprovedAccuracySet(void* node);
void finalize_game_ai__ExecuteEffectDisableFluidEffect(void* node);
void finalize_game_ai__ExecuteEmitButterflyDisappearingEffect(void* node);
void finalize_game_ai__ExecuteEmitElevatorStopSE(void* node);
void finalize_game_ai__ExecuteEmitHidingHoleCow(void* node);
void finalize_game_ai__ExecuteEnableTargetPosUpdateSkip(void* node);
void finalize_game_ai__ExecuteEnemyBiriMove(void* node);
void finalize_game_ai__ExecuteEnemyCommonSetSearchEquipmentRadius(void* node);
void finalize_game_ai__ExecuteEnemyCoopWriteBlackboardReceiveMessage(void* node);
void finalize_game_ai__ExecuteEnemyCounterControl(void* node);
void finalize_game_ai__ExecuteEnemyCounterView(void* node);
void finalize_game_ai__ExecuteEnemySkullKidForceLandBattleReceiveMessage(void* node);
void finalize_game_ai__ExecuteEnviromenalAnimalLandNormalBehavior(void* node);
void finalize_game_ai__ExecuteEnvironmentalAnimalBirdSwarmFew(void* node);
void finalize_game_ai__ExecuteEnvironmentalAnimalBirdSwarmGround(void* node);
void finalize_game_ai__ExecuteEnvironmentalAnimalSwarmBirdNormalBehavior(void* node);
void finalize_game_ai__ExecuteEqsCalc(void* node);
void finalize_game_ai__ExecuteEquipmentSyncASCommandWithEquipmentUser(void* node);
void finalize_game_ai__ExecuteEquipmentUserCheckGuardForRangeKeepMove(void* node);
void finalize_game_ai__ExecuteEquipmentUserUpdateHookshotAimInfo(void* node);
void finalize_game_ai__ExecuteEventEffectEmitAfterNode(void* node);
void finalize_game_ai__ExecuteEventFadeIn(void* node);
void finalize_game_ai__ExecuteEventFadeInForTimeline(void* node);
void finalize_game_ai__ExecuteEventFadeOutForTimeline(void* node);
void finalize_game_ai__ExecuteEventOverwritePlayerPos(void* node);
void finalize_game_ai__ExecuteEventPlayerStandUpBase(void* node);
void finalize_game_ai__ExecuteEventWaitResourceStableForTerrainAndCave(void* node);
void finalize_game_ai__ExecuteFakeCuccoMove(void* node);
void finalize_game_ai__ExecuteFanControl(void* node);
void finalize_game_ai__ExecuteFireTrapAddRemovePhycial(void* node);
void finalize_game_ai__ExecuteFireWallOnPlayerAddVelocity(void* node);
void finalize_game_ai__ExecuteFireWallRequestDeathContactBomb(void* node);
void finalize_game_ai__ExecuteFishActionSeq(void* node);
void finalize_game_ai__ExecuteFishAnchor(void* node);
void finalize_game_ai__ExecuteFishHoldStatus(void* node);
void finalize_game_ai__ExecuteFittingModelToSlopeRequestAnyLerp(void* node);
void finalize_game_ai__ExecuteFittingModelToSlopeSetEnableTemp(void* node);
void finalize_game_ai__ExecuteFittingModelToSlopeSetLerpRatioTemp(void* node);
void finalize_game_ai__ExecuteFloatFloorImpulseControl(void* node);
void finalize_game_ai__ExecuteFlockGuayManagerAI(void* node);
void finalize_game_ai__ExecuteFloormasterKnockBack(void* node);
void finalize_game_ai__ExecuteFloormasterLittleMessageReceiver(void* node);
void finalize_game_ai__ExecuteFloormasterManageLockOnInEnlargement(void* node);
void finalize_game_ai__ExecuteFloormasterMessageReceiver(void* node);
void finalize_game_ai__ExecuteFlyingPotResolutionMagInDungeon(void* node);
void finalize_game_ai__ExecuteFlyngPotTargetPos(void* node);
void finalize_game_cls__Class_84df9c00(void* node);
void finalize_game_ai__ExecuteFoliageResetShadowParamForFlowchart(void* node);
void finalize_game_ai__ExecuteFoliageResetTurfParamForFlowchart(void* node);
void finalize_game_ai__ExecuteFoliageSetDisableDrawForestForTimeline(void* node);
void finalize_game_ai__ExecuteFoliageSetGrowthForTimeline(void* node);
void finalize_game_ai__ExecuteFoliageSetShadowParamForFlowchart(void* node);
void finalize_game_ai__ExecuteFoliageSetShadowParamForTimeline(void* node);
void finalize_game_ai__ExecuteFoliageSetTurfParamForFlowchart(void* node);
void finalize_game_ai__ExecuteFoliageSetTurfParamForTimeline(void* node);
void finalize_game_ai__ExecuteFoliageSetWitherForTimeline(void* node);
void finalize_game_ai__ExecuteForceUpdateGeneralCounterInLOD(void* node);
void finalize_game_ai__ExecuteForcedShutdownExhibitionMode(void* node);
void finalize_game_ai__ExecuteForestTemplePivotedFloorRequestDeathInPassage(void* node);
void finalize_game_ai__ExecuteFountainControl(void* node);
void finalize_game_ai__ExecuteGamebalancePauseAttackIntervalAfterGuard(void* node);
void finalize_game_ai__ExecuteGanonChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor(void* node);
void finalize_game_ai__ExecuteGanonOverwriteHitStopTypeProc(void* node);
void finalize_game_ai__ExecuteGanonSendOpenMessageInGameMessage(void* node);
void finalize_game_ai__ExecuteGanondorfChargeLightBallShootStateProc(void* node);
void finalize_game_ai__ExecuteGanondorfCommonEmitThunderShockWaveEffect(void* node);
void finalize_game_ai__ExecuteGenericCounterBase(void* node);
void finalize_game_ai__ExecuteGenericCounterIsPreGachaInput(void* node);
void finalize_game_ai__ExecuteGenericCounterNoResetUntilFinish(void* node);
void finalize_game_ai__ExecuteGenericCounterNoResetUntilFinishByPlug(void* node);
void finalize_game_ai__ExecuteGenericCounterWithObservedFlag(void* node);
void finalize_game_ai__ExecuteGenericCounterWithSetRate(void* node);
void finalize_game_ai__ExecuteGenericEmitEventEffectInputActor(void* node);
void finalize_game_ai__ExecuteGenericSetForbidTraverse(void* node);
void finalize_game_ai__ExecuteGenericStartBgm(void* node);
void finalize_game_ai__ExecuteGenericStartSound(void* node);
void finalize_game_ai__ExecuteGhostPicturePerfomerControl(void* node);
void finalize_game_ai__ExecuteGhostPicturePerfomerPoeAmyControl(void* node);
void finalize_game_ai__ExecuteGoronLargePotDropPrize(void* node);
void finalize_game_ai__ExecuteGoronLargePotPlayRouletteAS(void* node);
void finalize_game_ai__ExecuteGrassResetDisableGrass(void* node);
void finalize_game_ai__ExecuteGrassSetDisableGrass(void* node);
void finalize_game_ai__ExecuteGrassSetDisableGrassForTimeline(void* node);
void finalize_game_ai__ExecuteGuayFlockReceiveMessage(void* node);
void finalize_game_ai__ExecuteGuidePoeAlphaParamProc(void* node);
void finalize_game__ai_849c3840(void* node);
void finalize_game_ai__ExecuteHammerSlipPillarOnGround(void* node);
void finalize_game_cls__Class_84dfacc8(void* node);
void finalize_game_ai__ExecuteHammerSlipPillarSetGroundAttackPosition(void* node);
void finalize_game_ai__ExecuteHammerSwitchHitCheckSequence(void* node);
void finalize_game_ai__ExecuteHandIKIsEnable(void* node);
void finalize_game_ai__ExecuteHookShotTargetForDragonStatueRigLightControl(void* node);
void finalize_game_ai__ExecuteHorseDieAction(void* node);
void finalize_game_ai__ExecuteHorseEatAction(void* node);
void finalize_game_ai__ExecuteHorseEmitNoise(void* node);
void finalize_game_ai__ExecuteHorseManeSync(void* node);
void finalize_game_cls__Class_849c53c0(void* node);
void finalize_game_ai__ExecuteHorseSwimToTargetActionBase(void* node);
void finalize_game_ai__ExecuteHorseSwitchAttRide(void* node);
void finalize_game_ai__ExecuteHorseTackUpdate(void* node);
void finalize_game_ai__ExecuteHoverEnemyCalcVerticalShakeSpeed(void* node);
void finalize_game_ai__ExecuteHylianShieldOverwriteMirrorShieldState(void* node);
void finalize_game_ai__ExecuteIceBlockFloorControl(void* node);
void finalize_game_ai__ExecuteIgnoreLookoutSystemGroupID(void* node);
void finalize_game_ai__ExecuteInsideGanonCastleBrokenFloorAI(void* node);
void finalize_game_ai__ExecuteInteractiveFloorDebug(void* node);
void finalize_game_ai__ExecuteKakashiDanceCheckOkarinaKey(void* node);
void finalize_game_ai__ExecuteKeepStandingPosture(void* node);
void finalize_game_ai__ExecuteKeeseAirWanderModule(void* node);
void finalize_game_ai__ExecuteKeeseAnimeDrivenLand(void* node);
void finalize_game_ai__ExecuteKeeseDinFireChangeForm(void* node);
void finalize_game_ai__ExecuteKotakeKoumeBeamEmitParticle(void* node);
void finalize_game_ai__ExecuteKotakeKoumeInjectionModelToSlope(void* node);
void finalize_game_ai__ExecuteKotakeKoumeReceiveMessageProc(void* node);
void finalize_game_ai__ExecuteKotakeKoumeSetBeamPowerRateToBlackboard(void* node);
void finalize_game_ai__ExecuteLODResetLODDisable(void* node);
void finalize_game_ai__ExecuteLifeTempraryOverwriteHitStopType(void* node);
void finalize_game_ai__ExecuteLikeLikeAttackWallCheck(void* node);
void finalize_game_ai__ExecuteLikeLikeEatReactionASPlay(void* node);
void finalize_game_ai__ExecuteLikeLikeRiderMessage(void* node);
void finalize_game_ai__ExecuteLocateBongoBongoDrummingSoundShape(void* node);
void finalize_game_ai__ExecuteLogicSetToBase(void* node);
void finalize_game_ai__ExecuteLookIKArbiterActivateBase(void* node);
void finalize_game_ai__ExecuteMegTouchProc(void* node);
void finalize_game_ai__ExecuteMiddleBossLizalfosCalcBrain(void* node);
void finalize_game_ai__ExecuteMiniGameChoiceTreasureSwitchDropActor(void* node);
void finalize_game_ai__ExecuteMiniGameDiggingHoleDigOut(void* node);
void finalize_game_ai__ExecuteMirrorShieldAbsorb(void* node);
void finalize_game_ai__ExecuteMirrorShieldCalcAbsorb(void* node);
void finalize_game_ai__ExecuteMirrorShieldCalcReflect(void* node);
void finalize_game_ai__ExecuteMirrorShieldControlReflectLight(void* node);
void finalize_game_ai__ExecuteMirrorShieldMaxAbsorbShoot(void* node);
void finalize_game_ai__ExecuteMirrorShieldReflect(void* node);
void finalize_game_ai__ExecuteMirrorShieldUpdateReflectLightDir(void* node);
void finalize_game_ai__ExecuteMoblinRailMove(void* node);
void finalize_game_ai__ExecuteModelDamageRatio(void* node);
void finalize_game_ai__ExecuteModelExtensionSetModelMimicly(void* node);
void finalize_game_ai__ExecuteModelRigLightDayTimeIntensity(void* node);
void finalize_game_ai__ExecuteModelStunRatio(void* node);
void finalize_game_ai__ExecuteModelUpdateHorizon(void* node);
void finalize_game_ai__ExecuteMorphaAttentionMove(void* node);
void finalize_game_ai__ExecuteMorphaRandomJump(void* node);
void finalize_game_ai__ExecuteMorphaRushAttack(void* node);
void finalize_game_ai__ExecuteMorphaSlideMove(void* node);
void finalize_game_ai__ExecuteMorphaSpeedMove(void* node);
void finalize_game_ai__ExecuteMorphaSpinMove(void* node);
void finalize_game_ai__ExecuteMorphaSpinTentacleCancelSleep(void* node);
void finalize_game_ai__ExecuteMorphaSubTencaleVertexEmit(void* node);
void finalize_game_ai__ExecuteMorphaSubTentaclePos(void* node);
void finalize_game_ai__ExecuteMorphaSubTentaclePosSpin(void* node);
void finalize_game_ai__ExecuteMorphaSwarmRandomTentaclePos(void* node);
void finalize_game_ai__ExecuteMorphaSweepOutDir(void* node);
void finalize_game_ai__ExecuteMorphaTentacleDictionaryMaterial(void* node);
void finalize_game_ai__ExecuteMorphaTentacleExtendAS(void* node);
void finalize_game_ai__ExecuteMorphaTentacleRidepointMove(void* node);
void finalize_game_ai__ExecuteMoveFireWallCalcRailMove(void* node);
void finalize_game_ai__ExecuteMoveFireWallSpawnActorControl(void* node);
void finalize_game_ai__ExecuteMoveFloorFire(void* node);
void finalize_game_ai__ExecuteNaviMoveLookAtObject(void* node);
void finalize_game_ai__ExecuteNaviRequestInvalidEvent(void* node);
void finalize_game_ai__ExecuteNpcAttentionReceiverChangeValid(void* node);
void finalize_game_ai__ExecuteNpcFishmanHatEquipmentControl(void* node);
void finalize_game_ai__ExecuteNpcGhostNoCalcSkipModelAlphaProc(void* node);
void finalize_game_ai__ExecuteNpcHyliaZeldaAdultControlSkirtEnableCloth(void* node);
void finalize_game_ai__ExecuteNpcHyliaZeldaAdultMessageReceiver(void* node);
void finalize_game_ai__ExecuteNpcImplementationProgress(void* node);
void finalize_game_ai__ExecuteNpcMusicianUpdateBGMLastPlayNote(void* node);
void finalize_game_ai__ExecuteNpcObserveEquipASTrigger(void* node);
void finalize_game_ai__ExecuteNpcRescueWarp(void* node);
void finalize_game_ai__ExecuteNpcRoadMoveSetting(void* node);
void finalize_game_ai__ExecuteNpcSecurityGuardControlLanthanumState(void* node);
void finalize_game_ai__ExecuteNpcSetGroundNormalToASBB(void* node);
void finalize_game_ai__ExecuteNpcSetZoraWaterInfo(void* node);
}

namespace game::ai {
void ExecuteConvertTerrainTextureNameToIndex::destroy() {
    finalize_game_ai__ExecuteConvertTerrainTextureNameToIndex(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteCreateAndSetEnemyNaviHintCameraDataId::destroy() {
    finalize_game_ai__ExecuteCreateAndSetEnemyNaviHintCameraDataId(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_849aa910::destroy() {
    finalize_game_cls__Class_849aa910(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void ExecuteDamageKnockBackAir::destroy() {
    finalize_game_ai__ExecuteDamageKnockBackAir(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDamageKnockBackBase::destroy() {
    finalize_game_ai__ExecuteDamageKnockBackBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkASPlayAllBodyAndArm::destroy() {
    finalize_game_ai__ExecuteDarkLinkASPlayAllBodyAndArm(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkBackFlip::destroy() {
    finalize_game_ai__ExecuteDarkLinkBackFlip(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkBackFlipLand::destroy() {
    finalize_game_ai__ExecuteDarkLinkBackFlipLand(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkBasicAttack::destroy() {
    finalize_game_ai__ExecuteDarkLinkBasicAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkCalcStick::destroy() {
    finalize_game_ai__ExecuteDarkLinkCalcStick(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkChargeActionChargeProc::destroy() {
    finalize_game_ai__ExecuteDarkLinkChargeActionChargeProc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkChargeAttack::destroy() {
    finalize_game_ai__ExecuteDarkLinkChargeAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkChargeMove::destroy() {
    finalize_game_ai__ExecuteDarkLinkChargeMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkChargeWaitAction::destroy() {
    finalize_game_ai__ExecuteDarkLinkChargeWaitAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkDrawnMainAction::destroy() {
    finalize_game_ai__ExecuteDarkLinkDrawnMainAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkDrawnSubAction::destroy() {
    finalize_game_ai__ExecuteDarkLinkDrawnSubAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkFallOnSword::destroy() {
    finalize_game_ai__ExecuteDarkLinkFallOnSword(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkJump::destroy() {
    finalize_game_ai__ExecuteDarkLinkJump(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkJumpAttack::destroy() {
    finalize_game_ai__ExecuteDarkLinkJumpAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkJumpOnSword::destroy() {
    finalize_game_ai__ExecuteDarkLinkJumpOnSword(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkLand::destroy() {
    finalize_game_ai__ExecuteDarkLinkLand(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkLockOnMoveAction::destroy() {
    finalize_game_ai__ExecuteDarkLinkLockOnMoveAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkLockOnWaitAction::destroy() {
    finalize_game_ai__ExecuteDarkLinkLockOnWaitAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkMoveBase::destroy() {
    finalize_game_ai__ExecuteDarkLinkMoveBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkPeriodicSpaceCheck::destroy() {
    finalize_game_ai__ExecuteDarkLinkPeriodicSpaceCheck(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkPostSensorUtilityProc::destroy() {
    finalize_game_ai__ExecuteDarkLinkPostSensorUtilityProc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkPreBerserkAction::destroy() {
    finalize_game_ai__ExecuteDarkLinkPreBerserkAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkRactionGuardBreak::destroy() {
    finalize_game_ai__ExecuteDarkLinkRactionGuardBreak(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkReactionBurning::destroy() {
    finalize_game_ai__ExecuteDarkLinkReactionBurning(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkReactionFrozen::destroy() {
    finalize_game_ai__ExecuteDarkLinkReactionFrozen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkReactionGuard::destroy() {
    finalize_game_ai__ExecuteDarkLinkReactionGuard(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkReactionGuardJustRepelled::destroy() {
    finalize_game_ai__ExecuteDarkLinkReactionGuardJustRepelled(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkReactionHugeHit::destroy() {
    finalize_game_ai__ExecuteDarkLinkReactionHugeHit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkReactionSmallHit::destroy() {
    finalize_game_ai__ExecuteDarkLinkReactionSmallHit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkRolling::destroy() {
    finalize_game_ai__ExecuteDarkLinkRolling(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkSetASDefaultBBParameter::destroy() {
    finalize_game_ai__ExecuteDarkLinkSetASDefaultBBParameter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkSideStep::destroy() {
    finalize_game_ai__ExecuteDarkLinkSideStep(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkSideStepLand::destroy() {
    finalize_game_ai__ExecuteDarkLinkSideStepLand(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkSlippingDown::destroy() {
    finalize_game_ai__ExecuteDarkLinkSlippingDown(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkSwordProc::destroy() {
    finalize_game_ai__ExecuteDarkLinkSwordProc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkUpdateAttackExtraSpeed::destroy() {
    finalize_game_ai__ExecuteDarkLinkUpdateAttackExtraSpeed(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkUpdateCollidable::destroy() {
    finalize_game_ai__ExecuteDarkLinkUpdateCollidable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkUpdateGroundInfo::destroy() {
    finalize_game_ai__ExecuteDarkLinkUpdateGroundInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDarkLinkWaitAction::destroy() {
    finalize_game_ai__ExecuteDarkLinkWaitAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDeadHandHandMessageReceiver::destroy() {
    finalize_game_ai__ExecuteDeadHandHandMessageReceiver(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDeadHandHandSetHandIKApplyRate::destroy() {
    finalize_game_ai__ExecuteDeadHandHandSetHandIKApplyRate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDebugAppLog::destroy() {
    finalize_game_ai__ExecuteDebugAppLog(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDebugCheckProcessingTime::destroy() {
    finalize_game_ai__ExecuteDebugCheckProcessingTime(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDebugDrawBox::destroy() {
    finalize_game_ai__ExecuteDebugDrawBox(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDebugDrawBreakArea::destroy() {
    finalize_game_ai__ExecuteDebugDrawBreakArea(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDebugDrawRangeKeepMoveState::destroy() {
    finalize_game_ai__ExecuteDebugDrawRangeKeepMoveState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDebugDrawSphere::destroy() {
    finalize_game_ai__ExecuteDebugDrawSphere(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDebugEntryCapsule::destroy() {
    finalize_game_ai__ExecuteDebugEntryCapsule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDebugEntryCone::destroy() {
    finalize_game_ai__ExecuteDebugEntryCone(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDebugEntryCylinder::destroy() {
    finalize_game_ai__ExecuteDebugEntryCylinder(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDebugEntryDungeonBossDodongo::destroy() {
    finalize_game_ai__ExecuteDebugEntryDungeonBossDodongo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDebugEntryPhysicsEntityShape::destroy() {
    finalize_game_ai__ExecuteDebugEntryPhysicsEntityShape(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDebugEntryRigidBodyShape::destroy() {
    finalize_game_ai__ExecuteDebugEntryRigidBodyShape(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDebugEntrySensorHit::destroy() {
    finalize_game_ai__ExecuteDebugEntrySensorHit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDebugEntrySphere::destroy() {
    finalize_game_ai__ExecuteDebugEntrySphere(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDebugExecuteEntryArrowVector::destroy() {
    finalize_game_ai__ExecuteDebugExecuteEntryArrowVector(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDebugExecutePrintInputf32::destroy() {
    finalize_game_ai__ExecuteDebugExecutePrintInputf32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDebugExecutePrintPropertyString::destroy() {
    finalize_game_ai__ExecuteDebugExecutePrintPropertyString(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDebugLogPositionStuck::destroy() {
    finalize_game_ai__ExecuteDebugLogPositionStuck(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDictionaryActorConstraintToEnemyBase::destroy() {
    finalize_game_ai__ExecuteDictionaryActorConstraintToEnemyBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDictionaryActorControlRotate::destroy() {
    finalize_game_ai__ExecuteDictionaryActorControlRotate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDictionarySyncPartial::destroy() {
    finalize_game_ai__ExecuteDictionarySyncPartial(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDisableCharacterFollowSurfaceAutoReset::destroy() {
    finalize_game_ai__ExecuteDisableCharacterFollowSurfaceAutoReset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDodongoCorrectionWalkAngularSpeed::destroy() {
    finalize_game_ai__ExecuteDodongoCorrectionWalkAngularSpeed(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDungeonBossGanonAttentionActorMove::destroy() {
    finalize_game_ai__ExecuteDungeonBossGanonAttentionActorMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDungeonBossGanonChangePartialToWholeBody::destroy() {
    finalize_game_ai__ExecuteDungeonBossGanonChangePartialToWholeBody(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDungeonBossGanonEffectTypeProc::destroy() {
    finalize_game_ai__ExecuteDungeonBossGanonEffectTypeProc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDungeonBossGanonEmitLightArrow::destroy() {
    finalize_game_ai__ExecuteDungeonBossGanonEmitLightArrow(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDungeonBossGanondorfDamagedChargeLightBallChanceTimeCounter::destroy() {
    finalize_game_ai__ExecuteDungeonBossGanondorfDamagedChargeLightBallChanceTimeCounter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDungeonBossGanondorfFlyMoveProc::destroy() {
    finalize_game_ai__ExecuteDungeonBossGanondorfFlyMoveProc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDungeonBossGanondorfResolveChargeBulletEffectFlag::destroy() {
    finalize_game_ai__ExecuteDungeonBossGanondorfResolveChargeBulletEffectFlag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDynamicEquipmentEquipFromMemoryForStalfos::destroy() {
    finalize_game_ai__ExecuteDynamicEquipmentEquipFromMemoryForStalfos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEffectCameraImprovedAccuracySet::destroy() {
    finalize_game_ai__ExecuteEffectCameraImprovedAccuracySet(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEffectDisableFluidEffect::destroy() {
    finalize_game_ai__ExecuteEffectDisableFluidEffect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEmitButterflyDisappearingEffect::destroy() {
    finalize_game_ai__ExecuteEmitButterflyDisappearingEffect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEmitElevatorStopSE::destroy() {
    finalize_game_ai__ExecuteEmitElevatorStopSE(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEmitHidingHoleCow::destroy() {
    finalize_game_ai__ExecuteEmitHidingHoleCow(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEnableTargetPosUpdateSkip::destroy() {
    finalize_game_ai__ExecuteEnableTargetPosUpdateSkip(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEnemyBiriMove::destroy() {
    finalize_game_ai__ExecuteEnemyBiriMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEnemyCommonSetSearchEquipmentRadius::destroy() {
    finalize_game_ai__ExecuteEnemyCommonSetSearchEquipmentRadius(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEnemyCoopWriteBlackboardReceiveMessage::destroy() {
    finalize_game_ai__ExecuteEnemyCoopWriteBlackboardReceiveMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEnemyCounterControl::destroy() {
    finalize_game_ai__ExecuteEnemyCounterControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEnemyCounterView::destroy() {
    finalize_game_ai__ExecuteEnemyCounterView(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEnemySkullKidForceLandBattleReceiveMessage::destroy() {
    finalize_game_ai__ExecuteEnemySkullKidForceLandBattleReceiveMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEnviromenalAnimalLandNormalBehavior::destroy() {
    finalize_game_ai__ExecuteEnviromenalAnimalLandNormalBehavior(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEnvironmentalAnimalBirdSwarmFew::destroy() {
    finalize_game_ai__ExecuteEnvironmentalAnimalBirdSwarmFew(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEnvironmentalAnimalBirdSwarmGround::destroy() {
    finalize_game_ai__ExecuteEnvironmentalAnimalBirdSwarmGround(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEnvironmentalAnimalSwarmBirdNormalBehavior::destroy() {
    finalize_game_ai__ExecuteEnvironmentalAnimalSwarmBirdNormalBehavior(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEqsCalc::destroy() {
    finalize_game_ai__ExecuteEqsCalc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEquipmentSyncASCommandWithEquipmentUser::destroy() {
    finalize_game_ai__ExecuteEquipmentSyncASCommandWithEquipmentUser(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEquipmentUserCheckGuardForRangeKeepMove::destroy() {
    finalize_game_ai__ExecuteEquipmentUserCheckGuardForRangeKeepMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEquipmentUserUpdateHookshotAimInfo::destroy() {
    finalize_game_ai__ExecuteEquipmentUserUpdateHookshotAimInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventEffectEmitAfterNode::destroy() {
    finalize_game_ai__ExecuteEventEffectEmitAfterNode(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventFadeIn::destroy() {
    finalize_game_ai__ExecuteEventFadeIn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventFadeInForTimeline::destroy() {
    finalize_game_ai__ExecuteEventFadeInForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventFadeOutForTimeline::destroy() {
    finalize_game_ai__ExecuteEventFadeOutForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventOverwritePlayerPos::destroy() {
    finalize_game_ai__ExecuteEventOverwritePlayerPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventPlayerStandUpBase::destroy() {
    finalize_game_ai__ExecuteEventPlayerStandUpBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEventWaitResourceStableForTerrainAndCave::destroy() {
    finalize_game_ai__ExecuteEventWaitResourceStableForTerrainAndCave(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFakeCuccoMove::destroy() {
    finalize_game_ai__ExecuteFakeCuccoMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFanControl::destroy() {
    finalize_game_ai__ExecuteFanControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFireTrapAddRemovePhycial::destroy() {
    finalize_game_ai__ExecuteFireTrapAddRemovePhycial(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFireWallOnPlayerAddVelocity::destroy() {
    finalize_game_ai__ExecuteFireWallOnPlayerAddVelocity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFireWallRequestDeathContactBomb::destroy() {
    finalize_game_ai__ExecuteFireWallRequestDeathContactBomb(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFishActionSeq::destroy() {
    finalize_game_ai__ExecuteFishActionSeq(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFishAnchor::destroy() {
    finalize_game_ai__ExecuteFishAnchor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFishHoldStatus::destroy() {
    finalize_game_ai__ExecuteFishHoldStatus(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFittingModelToSlopeRequestAnyLerp::destroy() {
    finalize_game_ai__ExecuteFittingModelToSlopeRequestAnyLerp(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFittingModelToSlopeSetEnableTemp::destroy() {
    finalize_game_ai__ExecuteFittingModelToSlopeSetEnableTemp(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFittingModelToSlopeSetLerpRatioTemp::destroy() {
    finalize_game_ai__ExecuteFittingModelToSlopeSetLerpRatioTemp(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFloatFloorImpulseControl::destroy() {
    finalize_game_ai__ExecuteFloatFloorImpulseControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFlockGuayManagerAI::destroy() {
    finalize_game_ai__ExecuteFlockGuayManagerAI(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFloormasterKnockBack::destroy() {
    finalize_game_ai__ExecuteFloormasterKnockBack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFloormasterLittleMessageReceiver::destroy() {
    finalize_game_ai__ExecuteFloormasterLittleMessageReceiver(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFloormasterManageLockOnInEnlargement::destroy() {
    finalize_game_ai__ExecuteFloormasterManageLockOnInEnlargement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFloormasterMessageReceiver::destroy() {
    finalize_game_ai__ExecuteFloormasterMessageReceiver(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFlyingPotResolutionMagInDungeon::destroy() {
    finalize_game_ai__ExecuteFlyingPotResolutionMagInDungeon(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFlyngPotTargetPos::destroy() {
    finalize_game_ai__ExecuteFlyngPotTargetPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_84df9c00::destroy() {
    finalize_game_cls__Class_84df9c00(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void ExecuteFoliageResetShadowParamForFlowchart::destroy() {
    finalize_game_ai__ExecuteFoliageResetShadowParamForFlowchart(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFoliageResetTurfParamForFlowchart::destroy() {
    finalize_game_ai__ExecuteFoliageResetTurfParamForFlowchart(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFoliageSetDisableDrawForestForTimeline::destroy() {
    finalize_game_ai__ExecuteFoliageSetDisableDrawForestForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFoliageSetGrowthForTimeline::destroy() {
    finalize_game_ai__ExecuteFoliageSetGrowthForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFoliageSetShadowParamForFlowchart::destroy() {
    finalize_game_ai__ExecuteFoliageSetShadowParamForFlowchart(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFoliageSetShadowParamForTimeline::destroy() {
    finalize_game_ai__ExecuteFoliageSetShadowParamForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFoliageSetTurfParamForFlowchart::destroy() {
    finalize_game_ai__ExecuteFoliageSetTurfParamForFlowchart(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFoliageSetTurfParamForTimeline::destroy() {
    finalize_game_ai__ExecuteFoliageSetTurfParamForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFoliageSetWitherForTimeline::destroy() {
    finalize_game_ai__ExecuteFoliageSetWitherForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteForceUpdateGeneralCounterInLOD::destroy() {
    finalize_game_ai__ExecuteForceUpdateGeneralCounterInLOD(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteForcedShutdownExhibitionMode::destroy() {
    finalize_game_ai__ExecuteForcedShutdownExhibitionMode(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteForestTemplePivotedFloorRequestDeathInPassage::destroy() {
    finalize_game_ai__ExecuteForestTemplePivotedFloorRequestDeathInPassage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteFountainControl::destroy() {
    finalize_game_ai__ExecuteFountainControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGamebalancePauseAttackIntervalAfterGuard::destroy() {
    finalize_game_ai__ExecuteGamebalancePauseAttackIntervalAfterGuard(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGanonChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor::destroy() {
    finalize_game_ai__ExecuteGanonChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGanonOverwriteHitStopTypeProc::destroy() {
    finalize_game_ai__ExecuteGanonOverwriteHitStopTypeProc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGanonSendOpenMessageInGameMessage::destroy() {
    finalize_game_ai__ExecuteGanonSendOpenMessageInGameMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGanondorfChargeLightBallShootStateProc::destroy() {
    finalize_game_ai__ExecuteGanondorfChargeLightBallShootStateProc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGanondorfCommonEmitThunderShockWaveEffect::destroy() {
    finalize_game_ai__ExecuteGanondorfCommonEmitThunderShockWaveEffect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGenericCounterBase::destroy() {
    finalize_game_ai__ExecuteGenericCounterBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGenericCounterIsPreGachaInput::destroy() {
    finalize_game_ai__ExecuteGenericCounterIsPreGachaInput(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGenericCounterNoResetUntilFinish::destroy() {
    finalize_game_ai__ExecuteGenericCounterNoResetUntilFinish(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGenericCounterNoResetUntilFinishByPlug::destroy() {
    finalize_game_ai__ExecuteGenericCounterNoResetUntilFinishByPlug(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGenericCounterWithObservedFlag::destroy() {
    finalize_game_ai__ExecuteGenericCounterWithObservedFlag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGenericCounterWithSetRate::destroy() {
    finalize_game_ai__ExecuteGenericCounterWithSetRate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGenericEmitEventEffectInputActor::destroy() {
    finalize_game_ai__ExecuteGenericEmitEventEffectInputActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGenericSetForbidTraverse::destroy() {
    finalize_game_ai__ExecuteGenericSetForbidTraverse(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGenericStartBgm::destroy() {
    finalize_game_ai__ExecuteGenericStartBgm(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGenericStartSound::destroy() {
    finalize_game_ai__ExecuteGenericStartSound(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGhostPicturePerfomerControl::destroy() {
    finalize_game_ai__ExecuteGhostPicturePerfomerControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGhostPicturePerfomerPoeAmyControl::destroy() {
    finalize_game_ai__ExecuteGhostPicturePerfomerPoeAmyControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGoronLargePotDropPrize::destroy() {
    finalize_game_ai__ExecuteGoronLargePotDropPrize(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGoronLargePotPlayRouletteAS::destroy() {
    finalize_game_ai__ExecuteGoronLargePotPlayRouletteAS(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGrassResetDisableGrass::destroy() {
    finalize_game_ai__ExecuteGrassResetDisableGrass(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGrassSetDisableGrass::destroy() {
    finalize_game_ai__ExecuteGrassSetDisableGrass(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGrassSetDisableGrassForTimeline::destroy() {
    finalize_game_ai__ExecuteGrassSetDisableGrassForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGuayFlockReceiveMessage::destroy() {
    finalize_game_ai__ExecuteGuayFlockReceiveMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteGuidePoeAlphaParamProc::destroy() {
    finalize_game_ai__ExecuteGuidePoeAlphaParamProc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_849c3840::destroy() {
    finalize_game__ai_849c3840(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void ExecuteHammerSlipPillarOnGround::destroy() {
    finalize_game_ai__ExecuteHammerSlipPillarOnGround(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_84dfacc8::destroy() {
    finalize_game_cls__Class_84dfacc8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void ExecuteHammerSlipPillarSetGroundAttackPosition::destroy() {
    finalize_game_ai__ExecuteHammerSlipPillarSetGroundAttackPosition(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteHammerSwitchHitCheckSequence::destroy() {
    finalize_game_ai__ExecuteHammerSwitchHitCheckSequence(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteHandIKIsEnable::destroy() {
    finalize_game_ai__ExecuteHandIKIsEnable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteHookShotTargetForDragonStatueRigLightControl::destroy() {
    finalize_game_ai__ExecuteHookShotTargetForDragonStatueRigLightControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteHorseDieAction::destroy() {
    finalize_game_ai__ExecuteHorseDieAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteHorseEatAction::destroy() {
    finalize_game_ai__ExecuteHorseEatAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteHorseEmitNoise::destroy() {
    finalize_game_ai__ExecuteHorseEmitNoise(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteHorseManeSync::destroy() {
    finalize_game_ai__ExecuteHorseManeSync(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_849c53c0::destroy() {
    finalize_game_cls__Class_849c53c0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void ExecuteHorseSwimToTargetActionBase::destroy() {
    finalize_game_ai__ExecuteHorseSwimToTargetActionBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteHorseSwitchAttRide::destroy() {
    finalize_game_ai__ExecuteHorseSwitchAttRide(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteHorseTackUpdate::destroy() {
    finalize_game_ai__ExecuteHorseTackUpdate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteHoverEnemyCalcVerticalShakeSpeed::destroy() {
    finalize_game_ai__ExecuteHoverEnemyCalcVerticalShakeSpeed(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteHylianShieldOverwriteMirrorShieldState::destroy() {
    finalize_game_ai__ExecuteHylianShieldOverwriteMirrorShieldState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteIceBlockFloorControl::destroy() {
    finalize_game_ai__ExecuteIceBlockFloorControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteIgnoreLookoutSystemGroupID::destroy() {
    finalize_game_ai__ExecuteIgnoreLookoutSystemGroupID(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteInsideGanonCastleBrokenFloorAI::destroy() {
    finalize_game_ai__ExecuteInsideGanonCastleBrokenFloorAI(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteInteractiveFloorDebug::destroy() {
    finalize_game_ai__ExecuteInteractiveFloorDebug(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteKakashiDanceCheckOkarinaKey::destroy() {
    finalize_game_ai__ExecuteKakashiDanceCheckOkarinaKey(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteKeepStandingPosture::destroy() {
    finalize_game_ai__ExecuteKeepStandingPosture(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteKeeseAirWanderModule::destroy() {
    finalize_game_ai__ExecuteKeeseAirWanderModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteKeeseAnimeDrivenLand::destroy() {
    finalize_game_ai__ExecuteKeeseAnimeDrivenLand(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteKeeseDinFireChangeForm::destroy() {
    finalize_game_ai__ExecuteKeeseDinFireChangeForm(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteKotakeKoumeBeamEmitParticle::destroy() {
    finalize_game_ai__ExecuteKotakeKoumeBeamEmitParticle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteKotakeKoumeInjectionModelToSlope::destroy() {
    finalize_game_ai__ExecuteKotakeKoumeInjectionModelToSlope(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteKotakeKoumeReceiveMessageProc::destroy() {
    finalize_game_ai__ExecuteKotakeKoumeReceiveMessageProc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteKotakeKoumeSetBeamPowerRateToBlackboard::destroy() {
    finalize_game_ai__ExecuteKotakeKoumeSetBeamPowerRateToBlackboard(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteLODResetLODDisable::destroy() {
    finalize_game_ai__ExecuteLODResetLODDisable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteLifeTempraryOverwriteHitStopType::destroy() {
    finalize_game_ai__ExecuteLifeTempraryOverwriteHitStopType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteLikeLikeAttackWallCheck::destroy() {
    finalize_game_ai__ExecuteLikeLikeAttackWallCheck(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteLikeLikeEatReactionASPlay::destroy() {
    finalize_game_ai__ExecuteLikeLikeEatReactionASPlay(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteLikeLikeRiderMessage::destroy() {
    finalize_game_ai__ExecuteLikeLikeRiderMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteLocateBongoBongoDrummingSoundShape::destroy() {
    finalize_game_ai__ExecuteLocateBongoBongoDrummingSoundShape(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteLogicSetToBase::destroy() {
    finalize_game_ai__ExecuteLogicSetToBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteLookIKArbiterActivateBase::destroy() {
    finalize_game_ai__ExecuteLookIKArbiterActivateBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMegTouchProc::destroy() {
    finalize_game_ai__ExecuteMegTouchProc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMiddleBossLizalfosCalcBrain::destroy() {
    finalize_game_ai__ExecuteMiddleBossLizalfosCalcBrain(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMiniGameChoiceTreasureSwitchDropActor::destroy() {
    finalize_game_ai__ExecuteMiniGameChoiceTreasureSwitchDropActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMiniGameDiggingHoleDigOut::destroy() {
    finalize_game_ai__ExecuteMiniGameDiggingHoleDigOut(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMirrorShieldAbsorb::destroy() {
    finalize_game_ai__ExecuteMirrorShieldAbsorb(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMirrorShieldCalcAbsorb::destroy() {
    finalize_game_ai__ExecuteMirrorShieldCalcAbsorb(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMirrorShieldCalcReflect::destroy() {
    finalize_game_ai__ExecuteMirrorShieldCalcReflect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMirrorShieldControlReflectLight::destroy() {
    finalize_game_ai__ExecuteMirrorShieldControlReflectLight(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMirrorShieldMaxAbsorbShoot::destroy() {
    finalize_game_ai__ExecuteMirrorShieldMaxAbsorbShoot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMirrorShieldReflect::destroy() {
    finalize_game_ai__ExecuteMirrorShieldReflect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMirrorShieldUpdateReflectLightDir::destroy() {
    finalize_game_ai__ExecuteMirrorShieldUpdateReflectLightDir(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMoblinRailMove::destroy() {
    finalize_game_ai__ExecuteMoblinRailMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteModelDamageRatio::destroy() {
    finalize_game_ai__ExecuteModelDamageRatio(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteModelExtensionSetModelMimicly::destroy() {
    finalize_game_ai__ExecuteModelExtensionSetModelMimicly(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteModelRigLightDayTimeIntensity::destroy() {
    finalize_game_ai__ExecuteModelRigLightDayTimeIntensity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteModelStunRatio::destroy() {
    finalize_game_ai__ExecuteModelStunRatio(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteModelUpdateHorizon::destroy() {
    finalize_game_ai__ExecuteModelUpdateHorizon(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMorphaAttentionMove::destroy() {
    finalize_game_ai__ExecuteMorphaAttentionMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMorphaRandomJump::destroy() {
    finalize_game_ai__ExecuteMorphaRandomJump(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMorphaRushAttack::destroy() {
    finalize_game_ai__ExecuteMorphaRushAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMorphaSlideMove::destroy() {
    finalize_game_ai__ExecuteMorphaSlideMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMorphaSpeedMove::destroy() {
    finalize_game_ai__ExecuteMorphaSpeedMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMorphaSpinMove::destroy() {
    finalize_game_ai__ExecuteMorphaSpinMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMorphaSpinTentacleCancelSleep::destroy() {
    finalize_game_ai__ExecuteMorphaSpinTentacleCancelSleep(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMorphaSubTencaleVertexEmit::destroy() {
    finalize_game_ai__ExecuteMorphaSubTencaleVertexEmit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMorphaSubTentaclePos::destroy() {
    finalize_game_ai__ExecuteMorphaSubTentaclePos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMorphaSubTentaclePosSpin::destroy() {
    finalize_game_ai__ExecuteMorphaSubTentaclePosSpin(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMorphaSwarmRandomTentaclePos::destroy() {
    finalize_game_ai__ExecuteMorphaSwarmRandomTentaclePos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMorphaSweepOutDir::destroy() {
    finalize_game_ai__ExecuteMorphaSweepOutDir(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMorphaTentacleDictionaryMaterial::destroy() {
    finalize_game_ai__ExecuteMorphaTentacleDictionaryMaterial(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMorphaTentacleExtendAS::destroy() {
    finalize_game_ai__ExecuteMorphaTentacleExtendAS(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMorphaTentacleRidepointMove::destroy() {
    finalize_game_ai__ExecuteMorphaTentacleRidepointMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMoveFireWallCalcRailMove::destroy() {
    finalize_game_ai__ExecuteMoveFireWallCalcRailMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMoveFireWallSpawnActorControl::destroy() {
    finalize_game_ai__ExecuteMoveFireWallSpawnActorControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteMoveFloorFire::destroy() {
    finalize_game_ai__ExecuteMoveFloorFire(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteNaviMoveLookAtObject::destroy() {
    finalize_game_ai__ExecuteNaviMoveLookAtObject(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteNaviRequestInvalidEvent::destroy() {
    finalize_game_ai__ExecuteNaviRequestInvalidEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteNpcAttentionReceiverChangeValid::destroy() {
    finalize_game_ai__ExecuteNpcAttentionReceiverChangeValid(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteNpcFishmanHatEquipmentControl::destroy() {
    finalize_game_ai__ExecuteNpcFishmanHatEquipmentControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteNpcGhostNoCalcSkipModelAlphaProc::destroy() {
    finalize_game_ai__ExecuteNpcGhostNoCalcSkipModelAlphaProc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteNpcHyliaZeldaAdultControlSkirtEnableCloth::destroy() {
    finalize_game_ai__ExecuteNpcHyliaZeldaAdultControlSkirtEnableCloth(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteNpcHyliaZeldaAdultMessageReceiver::destroy() {
    finalize_game_ai__ExecuteNpcHyliaZeldaAdultMessageReceiver(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteNpcImplementationProgress::destroy() {
    finalize_game_ai__ExecuteNpcImplementationProgress(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteNpcMusicianUpdateBGMLastPlayNote::destroy() {
    finalize_game_ai__ExecuteNpcMusicianUpdateBGMLastPlayNote(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteNpcObserveEquipASTrigger::destroy() {
    finalize_game_ai__ExecuteNpcObserveEquipASTrigger(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteNpcRescueWarp::destroy() {
    finalize_game_ai__ExecuteNpcRescueWarp(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteNpcRoadMoveSetting::destroy() {
    finalize_game_ai__ExecuteNpcRoadMoveSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteNpcSecurityGuardControlLanthanumState::destroy() {
    finalize_game_ai__ExecuteNpcSecurityGuardControlLanthanumState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteNpcSetGroundNormalToASBB::destroy() {
    finalize_game_ai__ExecuteNpcSetGroundNormalToASBB(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteNpcSetZoraWaterInfo::destroy() {
    finalize_game_ai__ExecuteNpcSetZoraWaterInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai
