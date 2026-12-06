#include "game/cls/autoNodeDestroy09.h"

extern "C" {
void finalize_game_ai__ExecuteObjHatUpdateEntityLayer(void* node);
void finalize_game_ai__ExecuteOcarinaDialogTurnOver(void* node);
void finalize_game_ai__ExecuteOctorokBulletReflected(void* node);
void finalize_game_ai__ExecuteOctorokModelAlpha(void* node);
void finalize_game_ai__ExecuteOctorokPeceptionOffset(void* node);
void finalize_game_ai__ExecuteOpenFinishUI(void* node);
void finalize_game_ai__ExecuteOpenHeartGaugeAndRecoverForTimeline(void* node);
void finalize_game_ai__ExecuteOpenLoadingFade(void* node);
void finalize_game_ai__ExecuteOpenNumDisplay(void* node);
void finalize_game_ai__ExecuteOpenNumDisplayMiniGame(void* node);
void finalize_game_ai__ExecuteOpenOpeningTitle(void* node);
void finalize_game_ai__ExecuteOpenPerformanceImportantMenu(void* node);
void finalize_game_ai__ExecuteOpenStaffRollEnd(void* node);
void finalize_game_ai__ExecutePathfindingAddNonAvoidTarget(void* node);
void finalize_game_ai__ExecutePathfindingAddNonAvoidTargetSelfNavMeshObject(void* node);
void finalize_game_ai__ExecutePathfindingReduceCostOfRoad(void* node);
void finalize_game_ai__ExecutePathfindingRequestChangeSilhouetteModeToTargetActor(void* node);
void finalize_game_ai__ExecutePathfindingRequestPathWithAngleContinuouslyModule(void* node);
void finalize_game_ai__ExecutePathfindingRequestPathWithLimitedAngle(void* node);
void finalize_game_ai__ExecutePathfindingScaleVerticalSearchDistance(void* node);
void finalize_game_ai__ExecutePhantomGanonCalcFlyMoveBasePos(void* node);
void finalize_game_ai__ExecutePhantomGanonPaintingProc(void* node);
void finalize_game_ai__ExecutePhantomGanonReceivedAppearNorification(void* node);
void finalize_game_ai__ExecutePhantomGanonRequestAppearPointShuffle(void* node);
void finalize_game_ai__ExecutePhantomGanonSetASBBKKeyInJumpAttackAction(void* node);
void finalize_game_ai__ExecutePhantomGanonSetNaviExtensionMessageId(void* node);
void finalize_game_ai__ExecutePhantomGanonSyncASFrame(void* node);
void finalize_game_ai__ExecutePhysicsActivateHandIK(void* node);
void finalize_game_ai__ExecutePhysicsBoneModifierEnableAll(void* node);
void finalize_game_ai__ExecutePhysicsCctMoveBase(void* node);
void finalize_game_ai__ExecutePhysicsCctReduceJumpUpSpeed(void* node);
void finalize_game_ai__ExecutePhysicsCctReduceVelocityBase(void* node);
void finalize_game_ai__ExecutePhysicsCctSetForwardSpeedAndDir(void* node);
void finalize_game_ai__ExecutePhysicsCctSetForwardSpeedMpf(void* node);
void finalize_game_ai__ExecutePhysicsCctSetSpeedRateForLockOnMove(void* node);
void finalize_game_ai__ExecutePhysicsCctSetVelocityToMoveTo(void* node);
void finalize_game_ai__ExecutePhysicsDisableCalcImpactIntensityAutoReset(void* node);
void finalize_game_ai__ExecutePhysicsMainRigidBodyChangeCenterOfMassLocal(void* node);
void finalize_game_ai__ExecutePhysicsRemoveDroppedArmorForIronKnuckle(void* node);
void finalize_game_ai__ExecutePhysicsRigidBodyChangePositionAndRotationByName(void* node);
void finalize_game_ai__ExecutePhysicsRigidBodySetVelocityByAlias(void* node);
void finalize_game_ai__ExecutePhysicsRigidBodySetVelocityInLocalSpace(void* node);
void finalize_game_ai__ExecutePhysicsSetBoneAxisRotationSpeedFactor(void* node);
void finalize_game_ai__ExecutePhysicsSetBoneAxisTranslationSpeedFactor(void* node);
void finalize_game_ai__ExecutePhysicsSetBoneModifierPause(void* node);
void finalize_game_ai__ExecutePhysicsSetNoRestitutionAutoReset(void* node);
void finalize_game_ai__ExecutePhysicsShapeCylinderSetHeightScale(void* node);
void finalize_game_ai__ExecutePhysicsShapePolytopeChangeScale(void* node);
void finalize_game_ai__ExecutePhysicsSliderConstraintSetMortorVelocity(void* node);
void finalize_game_ai__ExecutePlayExampleForSession(void* node);
void finalize_game_ai__ExecutePlayWaitIfOnetimeAsEnd(void* node);
void finalize_game_ai__ExecutePlayerAbyssBase(void* node);
void finalize_game_ai__ExecutePlayerActionBase(void* node);
void finalize_game_ai__ExecutePlayerBadConditionActionBase(void* node);
void finalize_game_ai__ExecutePlayerCalcKey(void* node);
void finalize_game_ai__ExecutePlayerCalcPreInput(void* node);
void finalize_game_ai__ExecutePlayerCalcStick(void* node);
void finalize_game_ai__ExecutePlayerCameraAIBase(void* node);
void finalize_game_ai__ExecutePlayerCameraBase(void* node);
void finalize_game_ai__ExecutePlayerCameraEventDefaultAIBase(void* node);
void finalize_game_ai__ExecutePlayerCameraEventDefaultBase(void* node);
void finalize_game_ai__ExecutePlayerCameraEventMovePosBase(void* node);
void finalize_game_ai__ExecutePlayerCameraEventMultiTalkBase(void* node);
void finalize_game_ai__ExecutePlayerCameraTarget(void* node);
void finalize_game_cls__Class_849e38b8(void* node);
void finalize_game_ai__ExecutePlayerHoldSpActionStatus(void* node);
void finalize_game_ai__ExecutePlayerMoveBase(void* node);
void finalize_game_ai__ExecutePlayerSetASDefaultBBParameter(void* node);
void finalize_game_ai__ExecutePlayerUseItem(void* node);
void finalize_game_ai__ExecutePoeAlphaParamProc(void* node);
void finalize_game_ai__ExecutePoeBaseModelAlphaApplyProc(void* node);
void finalize_game_ai__ExecutePoeBaseModelAlphaFadeInOutProc(void* node);
void finalize_game_ai__ExecutePoeBigFenceProc(void* node);
void finalize_game_ai__ExecutePoeBigRailMoveHeightCurveMove(void* node);
void finalize_game_ai__ExecutePoeCalcVirticalShakeSpeed(void* node);
void finalize_game_ai__ExecutePoeCanteraAlphaProc(void* node);
void finalize_game_ai__ExecutePoeCanteraFallProc(void* node);
void finalize_game_ai__ExecutePoeCommonNoCalcSkipModelAlphaProc(void* node);
void finalize_game_ai__ExecutePoeHyruleCalcBasePos(void* node);
void finalize_game_ai__ExecutePoeHyruleCalcBasePosOffset(void* node);
void finalize_game_ai__ExecutePoeMegMessageReceiver(void* node);
void finalize_game_ai__ExecutePosVibrateCheckerEnterOnLeaveOff(void* node);
void finalize_game_ai__ExecutePushPerceiveDataListToMemory(void* node);
void finalize_game_ai__ExecuteQuadrupedMoveToStraight(void* node);
void finalize_game_ai__ExecuteQuadrupedMoveToTarget(void* node);
void finalize_game_ai__ExecuteQuadrupedRequestControllerRumbleByASEvent(void* node);
void finalize_game_ai__ExecuteQuadrupedRequestUpdateBrain(void* node);
void finalize_game_ai__ExecuteQuadrupedSetPlayRate(void* node);
void finalize_game_ai__ExecuteQuadrupedUpdateNavMeshParamOnEscape(void* node);
void finalize_game_ai__ExecuteRagdollReactionsetIsEnableAutoReaction(void* node);
void finalize_game_ai__ExecuteRailMoveNextPoint(void* node);
void finalize_game_ai__ExecuteRailMoveObjectMotion(void* node);
void finalize_game_ai__ExecuteReceiveMessageThatFoundFoodToMogurudoBaby(void* node);
void finalize_game_ai__ExecuteRegisterLocatorPosLostWoodBgm(void* node);
void finalize_game_ai__ExecuteRemoveProjectiles(void* node);
void finalize_game_cls__Class_849f0920(void* node);
void finalize_game_ai__ExecuteRequestDeathInsideLava(void* node);
void finalize_game_ai__ExecuteRequestTurnToActor(void* node);
void finalize_game_ai__ExecuteRidableRequestWaitingForEventStartInterval(void* node);
void finalize_game_ai__ExecuteRiderSetDesiredGear(void* node);
void finalize_game_ai__ExecuteRiderSetInput(void* node);
void finalize_game_ai__ExecuteRiderSetTargetPos(void* node);
void finalize_game_ai__ExecuteRidingNPCPlayASInWalk(void* node);
void finalize_game_ai__ExecuteRollingRockEmitWaterFallEffect(void* node);
void finalize_game_cls__Class_84e05180(void* node);
void finalize_game_ai__ExecuteRollingRockGerudoTrainingGroundAddImpulse(void* node);
void finalize_game_ai__ExecuteRollingRockSpawnActorControl(void* node);
void finalize_game_ai__ExecuteRollingRockSpeedDecayRailMove(void* node);
void finalize_game_ai__ExecuteRupeeCounterView(void* node);
void finalize_game_ai__ExecuteScarecrowPlayAuto(void* node);
void finalize_game_ai__ExecuteScrubDekuBrothersMessageReceiver(void* node);
void finalize_game_ai__ExecuteScrubForestStageAttackOrderMessageReceiver(void* node);
void finalize_game_ai__ExecuteScrubForestStageElderPermitElderEventMessageReceiver(void* node);
void finalize_game_ai__ExecuteSendCapstanMirrorXLinkProperty(void* node);
void finalize_game_ai__ExecuteSendFloormasterDivideInEnlargement(void* node);
void finalize_game_ai__ExecuteSendLikeLikeMouthOpenSLinkProperty(void* node);
void finalize_game_ai__ExecuteSensorHitSetupAttackForTailpasaran(void* node);
void finalize_game_ai__ExecuteSetAddDistanceSoundPortalByRange(void* node);
void finalize_game_ai__ExecuteSetAgonyStoneDungeonRoomID(void* node);
void finalize_game_ai__ExecuteSetDisableSunCamPosForTimeline(void* node);
void finalize_game_ai__ExecuteSetFilterThunderSLink(void* node);
void finalize_game_ai__ExecuteSetOneTimeEnemyDamageColor(void* node);
void finalize_game_ai__ExecuteSetSolarSwitchXLinkProperty(void* node);
void finalize_game_ai__ExecuteSetXLinkPropertyPhysicsSliderConstraintDistanceToEdge(void* node);
void finalize_game_ai__ExecuteShabomMove(void* node);
void finalize_game_ai__ExecuteShootableCalcHitStop(void* node);
void finalize_game_ai__ExecuteShooterUpdateShootableActorDataOverrideStartPos(void* node);
void finalize_game_ai__ExecuteShowCaption(void* node);
void finalize_game_ai__ExecuteShowDemoNicknameUIForFlowchart(void* node);
void finalize_game_ai__ExecuteSimpleRailMove(void* node);
void finalize_game_ai__ExecuteSkullKidSetDirectionAngle(void* node);
void finalize_game_ai__ExecuteSkullKidSetStrafeDir(void* node);
void finalize_game_ai__ExecuteSkullPotDropControlActor(void* node);
void finalize_game_ai__ExecuteSliderBoxControl(void* node);
void finalize_game_ai__ExecuteSongOfTimeBlockControl(void* node);
void finalize_game_ai__ExecuteSongOfTimeSymbolControl(void* node);
void finalize_game_ai__ExecuteSoundBgmFade(void* node);
void finalize_game_ai__ExecuteSoundHoldDucking(void* node);
void finalize_game_ai__ExecuteSoundPortal(void* node);
void finalize_game_ai__ExecuteSoundWaitForBgmLayerSetFinished(void* node);
void finalize_game_ai__ExecuteSoundWaitForEventSoundFinishded(void* node);
void finalize_game_ai__ExecuteSoundWaitForOcarinaMelodyFinished(void* node);
void finalize_game_ai__ExecuteSpoutLavaControlRigidBody(void* node);
void finalize_game_cls__Class_84e067c8(void* node);
void finalize_game_ai__ExecuteSpoutLavaControlSound(void* node);
void finalize_game_ai__ExecuteSpringOutEnemyDelete(void* node);
void finalize_game_ai__ExecuteSpringPistonReceiveMessage(void* node);
void finalize_game_ai__ExecuteStartRecoverOrAddHeartGauge(void* node);
void finalize_game_ai__ExecuteStingerAirWanderModule(void* node);
void finalize_game_ai__ExecuteStingerAttackAngleControl(void* node);
void finalize_game_ai__ExecuteSweepOutEventAction(void* node);
void finalize_game_cls__Class_84e06ae8(void* node);
void finalize_game_cls__Class_84e06af8(void* node);
void finalize_game_ai__ExecuteSyncPlacementWithMaterialAnimation(void* node);
void finalize_game_ai__ExecuteSystemSetCpuBoostModeFastLoad(void* node);
void finalize_game_ai__ExecuteTargetRequestCameraBehaviorAtFix(void* node);
void finalize_game_ai__ExecuteTargetRequestSituationLockOnToSelf(void* node);
void finalize_game_ai__ExecuteTargetRequestSpCameraAnmToSelf(void* node);
void finalize_game_ai__ExecuteTektiteEdgeSlip(void* node);
void finalize_game_ai__ExecuteTektiteJumpWaitPosition(void* node);
void finalize_game_ai__ExecuteTektiteUtility(void* node);
void finalize_game_ai__ExecuteTektiteVolumeStatsPathFinding(void* node);
void finalize_game_ai__ExecuteTektiteWanderWait(void* node);
void finalize_game_ai__ExecuteTestSample(void* node);
void finalize_game_ai__ExecuteTorchSlugEscapeMove(void* node);
void finalize_game_ai__ExecuteTorchSlugKnockBack(void* node);
void finalize_game_ai__ExecuteTorchSlugMaterial(void* node);
void finalize_game_ai__ExecuteTraverseAround(void* node);
void finalize_game_ai__ExecuteTrickyDoorPushObject(void* node);
void finalize_game_ai__ExecuteTwinrovaAnimeDrivenStop(void* node);
void finalize_game_ai__ExecuteTwinrovaDamageFieldAI(void* node);
void finalize_game_ai__ExecuteTwinrovaDownChangeRigidBodyEnableLayerMask(void* node);
void finalize_game_ai__ExecuteTwistCorridor(void* node);
void finalize_game_ai__ExecuteUpDownLiftDeathCheckAndRequest(void* node);
void finalize_game_ai__ExecuteUpdateFireTempleLavaSoundShape(void* node);
void finalize_game_ai__ExecuteUpdateFlockCucco(void* node);
void finalize_game_ai__ExecuteUpdateTitleLogoActor(void* node);
void finalize_game_ai__ExecuteUpdateTorchSubtype(void* node);
void finalize_game_ai__ExecuteVisibleOnOffEffect(void* node);
void finalize_game_ai__ExecuteVolvagiaAppearSignReceiveMessage(void* node);
void finalize_game_ai__ExecuteVolvagiaCalcAnimeDrivenTurn(void* node);
void finalize_game_ai__ExecuteVolvagiaFireBreathFieldManager(void* node);
void finalize_game_ai__ExecuteVolvagiaPhysicsRigidBodyRotateToTargetForwardDir(void* node);
void finalize_game_ai__ExecuteWaitCloseScreen(void* node);
void finalize_game_ai__ExecuteWaitCompleteMessageDialog(void* node);
void finalize_game_ai__ExecuteWaitCreateActor(void* node);
void finalize_game_ai__ExecuteWaitDisplayStaffRollEndNext(void* node);
void finalize_game_ai__ExecuteWaitEnemyInfoScreenInput(void* node);
void finalize_game_ai__ExecuteWaitForLoadPreComputedCulling(void* node);
void finalize_game_ai__ExecuteWaitFrameOrInput(void* node);
void finalize_game_ai__ExecuteWaitFrameOrSkip(void* node);
void finalize_game_ai__ExecuteWaitInputStaffRollTheEndNext(void* node);
void finalize_game_ai__ExecuteWaitLoadScreen(void* node);
void finalize_game_ai__ExecuteWaitOcarinaInputCommon(void* node);
void finalize_game_ai__ExecuteWaitStableNumDisplay(void* node);
void finalize_game_ai__ExecuteWallmasterAppearEffectEmit(void* node);
void finalize_game_ai__ExecuteWallmasterAttackSignEffectEmit(void* node);
void finalize_game_ai__ExecuteWmRequestImmTrans(void* node);
void finalize_game_ai__ExecuteWmResetDisableLensFlare(void* node);
void finalize_game_ai__ExecuteWmResetEnvPaletteForFlowchart(void* node);
void finalize_game_ai__ExecuteWmResetWindForFlowchart(void* node);
void finalize_game_ai__ExecuteWmSetCloudAlphaTransitionForTimeline(void* node);
void finalize_game_ai__ExecuteWmSetCloudShadowOffForTimeline(void* node);
void finalize_game_ai__ExecuteWmSetCloudShadowPos(void* node);
void finalize_game_ai__ExecuteWmSetCloudShape(void* node);
void finalize_game_ai__ExecuteWmSetDemoPaletteForTimeline(void* node);
void finalize_game_ai__ExecuteWmSetDemoPaletteTransitionForTimeline(void* node);
void finalize_game_ai__ExecuteWmSetDepthShadowTransitionForTimeline(void* node);
void finalize_game_ai__ExecuteWmSetDisableLensFlare(void* node);
void finalize_game_ai__ExecuteWmSetEnvPaletteForFlowchart(void* node);
void finalize_game_ai__ExecuteWmSetEnvPaletteForTimeline(void* node);
void finalize_game_ai__ExecuteWmSetEnvPaletteTransitionForTimeline(void* node);
void finalize_game_ai__ExecuteWmSetLunarAgeForTimeline(void* node);
void finalize_game_ai__ExecuteWmSetSunMoonModelInvisibleForTimeline(void* node);
void finalize_game_ai__ExecuteWmSetTime(void* node);
void finalize_game_ai__ExecuteWmSetTimeTransitionForTimeline(void* node);
void finalize_game_ai__ExecuteWmSetWeatherTransitionForTimeline(void* node);
void finalize_game_ai__ExecuteWmSetWindForFlowchart(void* node);
void finalize_game_ai__ExecuteWmSetWindForTimeline(void* node);
void finalize_game_ai__ExecuteWmSetWindTransitionForTimeline(void* node);
void finalize_game_ai__ExecuteWmSetWorldBaseParamForTimeline(void* node);
void finalize_game_ai__ExecuteWmSetWorldShadowForTimeline(void* node);
void finalize_game_ai__ExecuteWorldMgrThunderMgrOverwriteLightningRot(void* node);
void finalize_game_ai__ExecuteXLinkMorphaSplashEmit(void* node);
void finalize_game_ai__ExecuteXLinkMorphaVortexEmit(void* node);
void finalize_game_cls__Class_84a04bd8(void* node);
void finalize_game_ai__PathFindingRequestPathIfGoalChangesWithTargetSlotModule(void* node);
void finalize_game_ai__PathFindingRequestPathIfTargetSlotChangeWithTargetSlotModule(void* node);
void finalize_game_ai__QuadrupedCommon_EscapeActionseqModule(void* node);
void finalize_game_ai__TurnToHomeRotModule(void* node);
void finalize_game_ai__WaitHeartGaugeStable(void* node);
void finalize_game_ai___LocalModule_3141d4b9dbd3Module(void* node);
void finalize_game_ai___LocalModule_8fa3177099afModule(void* node);
void finalize_game_ai___LocalModule_9a4293976cceModule(void* node);
void finalize_game_ai__executeDebugEntryString(void* node);
void finalize_game_ai__ExecuteDynamicEquipmentDeleteEquipmentFromMemoryForStalfos(void* node);
void finalize_game_ai__ExecutePhysicsAliasSensorShapeCompoundChangeEnable(void* node);
void finalize_game_ai__OnShotPhysicsCctEnableChainController(void* node);
void finalize_game_ai__OnShotStartWindFlowRadial(void* node);
void finalize_game_ai__OneShotAIScheduleChangePhysicsSettingBase(void* node);
void finalize_game__ai_84a09700(void* node);
void finalize_game__ai_84a099a0(void* node);
void finalize_game_ai__OneShotAIScheduleReflectSectionFlagChange(void* node);
void finalize_game_ai__OneShotAIScheduleResetLastInterestReceiveInfo(void* node);
void finalize_game_ai__OneShotAIScheduleSetAfterTerrorTimer(void* node);
void finalize_game__ai_84a0ac00(void* node);
void finalize_game_ai__OneShotAIScheduleSetFlyMoveFirstRailPointIndex(void* node);
void finalize_game_ai__OneShotAIScheduleSetReactionDelayTimer(void* node);
void finalize_game_ai__OneShotAIScheduleTryResetCurrentRailTrace(void* node);
void finalize_game_ai__OneShotASChangeKakashiDancePartialSetting(void* node);
}

namespace game::ai {
void ExecuteObjHatUpdateEntityLayer::destroy() {
    finalize_game_ai__ExecuteObjHatUpdateEntityLayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteOcarinaDialogTurnOver::destroy() {
    finalize_game_ai__ExecuteOcarinaDialogTurnOver(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteOctorokBulletReflected::destroy() {
    finalize_game_ai__ExecuteOctorokBulletReflected(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteOctorokModelAlpha::destroy() {
    finalize_game_ai__ExecuteOctorokModelAlpha(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteOctorokPeceptionOffset::destroy() {
    finalize_game_ai__ExecuteOctorokPeceptionOffset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteOpenFinishUI::destroy() {
    finalize_game_ai__ExecuteOpenFinishUI(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteOpenHeartGaugeAndRecoverForTimeline::destroy() {
    finalize_game_ai__ExecuteOpenHeartGaugeAndRecoverForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteOpenLoadingFade::destroy() {
    finalize_game_ai__ExecuteOpenLoadingFade(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteOpenNumDisplay::destroy() {
    finalize_game_ai__ExecuteOpenNumDisplay(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteOpenNumDisplayMiniGame::destroy() {
    finalize_game_ai__ExecuteOpenNumDisplayMiniGame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteOpenOpeningTitle::destroy() {
    finalize_game_ai__ExecuteOpenOpeningTitle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteOpenPerformanceImportantMenu::destroy() {
    finalize_game_ai__ExecuteOpenPerformanceImportantMenu(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteOpenStaffRollEnd::destroy() {
    finalize_game_ai__ExecuteOpenStaffRollEnd(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePathfindingAddNonAvoidTarget::destroy() {
    finalize_game_ai__ExecutePathfindingAddNonAvoidTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePathfindingAddNonAvoidTargetSelfNavMeshObject::destroy() {
    finalize_game_ai__ExecutePathfindingAddNonAvoidTargetSelfNavMeshObject(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePathfindingReduceCostOfRoad::destroy() {
    finalize_game_ai__ExecutePathfindingReduceCostOfRoad(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePathfindingRequestChangeSilhouetteModeToTargetActor::destroy() {
    finalize_game_ai__ExecutePathfindingRequestChangeSilhouetteModeToTargetActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePathfindingRequestPathWithAngleContinuouslyModule::destroy() {
    finalize_game_ai__ExecutePathfindingRequestPathWithAngleContinuouslyModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePathfindingRequestPathWithLimitedAngle::destroy() {
    finalize_game_ai__ExecutePathfindingRequestPathWithLimitedAngle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePathfindingScaleVerticalSearchDistance::destroy() {
    finalize_game_ai__ExecutePathfindingScaleVerticalSearchDistance(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhantomGanonCalcFlyMoveBasePos::destroy() {
    finalize_game_ai__ExecutePhantomGanonCalcFlyMoveBasePos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhantomGanonPaintingProc::destroy() {
    finalize_game_ai__ExecutePhantomGanonPaintingProc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhantomGanonReceivedAppearNorification::destroy() {
    finalize_game_ai__ExecutePhantomGanonReceivedAppearNorification(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhantomGanonRequestAppearPointShuffle::destroy() {
    finalize_game_ai__ExecutePhantomGanonRequestAppearPointShuffle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhantomGanonSetASBBKKeyInJumpAttackAction::destroy() {
    finalize_game_ai__ExecutePhantomGanonSetASBBKKeyInJumpAttackAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhantomGanonSetNaviExtensionMessageId::destroy() {
    finalize_game_ai__ExecutePhantomGanonSetNaviExtensionMessageId(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhantomGanonSyncASFrame::destroy() {
    finalize_game_ai__ExecutePhantomGanonSyncASFrame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsActivateHandIK::destroy() {
    finalize_game_ai__ExecutePhysicsActivateHandIK(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsBoneModifierEnableAll::destroy() {
    finalize_game_ai__ExecutePhysicsBoneModifierEnableAll(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsCctMoveBase::destroy() {
    finalize_game_ai__ExecutePhysicsCctMoveBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsCctReduceJumpUpSpeed::destroy() {
    finalize_game_ai__ExecutePhysicsCctReduceJumpUpSpeed(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsCctReduceVelocityBase::destroy() {
    finalize_game_ai__ExecutePhysicsCctReduceVelocityBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsCctSetForwardSpeedAndDir::destroy() {
    finalize_game_ai__ExecutePhysicsCctSetForwardSpeedAndDir(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsCctSetForwardSpeedMpf::destroy() {
    finalize_game_ai__ExecutePhysicsCctSetForwardSpeedMpf(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsCctSetSpeedRateForLockOnMove::destroy() {
    finalize_game_ai__ExecutePhysicsCctSetSpeedRateForLockOnMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsCctSetVelocityToMoveTo::destroy() {
    finalize_game_ai__ExecutePhysicsCctSetVelocityToMoveTo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsDisableCalcImpactIntensityAutoReset::destroy() {
    finalize_game_ai__ExecutePhysicsDisableCalcImpactIntensityAutoReset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsMainRigidBodyChangeCenterOfMassLocal::destroy() {
    finalize_game_ai__ExecutePhysicsMainRigidBodyChangeCenterOfMassLocal(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsRemoveDroppedArmorForIronKnuckle::destroy() {
    finalize_game_ai__ExecutePhysicsRemoveDroppedArmorForIronKnuckle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsRigidBodyChangePositionAndRotationByName::destroy() {
    finalize_game_ai__ExecutePhysicsRigidBodyChangePositionAndRotationByName(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsRigidBodySetVelocityByAlias::destroy() {
    finalize_game_ai__ExecutePhysicsRigidBodySetVelocityByAlias(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsRigidBodySetVelocityInLocalSpace::destroy() {
    finalize_game_ai__ExecutePhysicsRigidBodySetVelocityInLocalSpace(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsSetBoneAxisRotationSpeedFactor::destroy() {
    finalize_game_ai__ExecutePhysicsSetBoneAxisRotationSpeedFactor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsSetBoneAxisTranslationSpeedFactor::destroy() {
    finalize_game_ai__ExecutePhysicsSetBoneAxisTranslationSpeedFactor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsSetBoneModifierPause::destroy() {
    finalize_game_ai__ExecutePhysicsSetBoneModifierPause(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsSetNoRestitutionAutoReset::destroy() {
    finalize_game_ai__ExecutePhysicsSetNoRestitutionAutoReset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsShapeCylinderSetHeightScale::destroy() {
    finalize_game_ai__ExecutePhysicsShapeCylinderSetHeightScale(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsShapePolytopeChangeScale::destroy() {
    finalize_game_ai__ExecutePhysicsShapePolytopeChangeScale(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsSliderConstraintSetMortorVelocity::destroy() {
    finalize_game_ai__ExecutePhysicsSliderConstraintSetMortorVelocity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayExampleForSession::destroy() {
    finalize_game_ai__ExecutePlayExampleForSession(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayWaitIfOnetimeAsEnd::destroy() {
    finalize_game_ai__ExecutePlayWaitIfOnetimeAsEnd(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerAbyssBase::destroy() {
    finalize_game_ai__ExecutePlayerAbyssBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerActionBase::destroy() {
    finalize_game_ai__ExecutePlayerActionBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerBadConditionActionBase::destroy() {
    finalize_game_ai__ExecutePlayerBadConditionActionBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCalcKey::destroy() {
    finalize_game_ai__ExecutePlayerCalcKey(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCalcPreInput::destroy() {
    finalize_game_ai__ExecutePlayerCalcPreInput(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCalcStick::destroy() {
    finalize_game_ai__ExecutePlayerCalcStick(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCameraAIBase::destroy() {
    finalize_game_ai__ExecutePlayerCameraAIBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCameraBase::destroy() {
    finalize_game_ai__ExecutePlayerCameraBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCameraEventDefaultAIBase::destroy() {
    finalize_game_ai__ExecutePlayerCameraEventDefaultAIBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCameraEventDefaultBase::destroy() {
    finalize_game_ai__ExecutePlayerCameraEventDefaultBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCameraEventMovePosBase::destroy() {
    finalize_game_ai__ExecutePlayerCameraEventMovePosBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCameraEventMultiTalkBase::destroy() {
    finalize_game_ai__ExecutePlayerCameraEventMultiTalkBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerCameraTarget::destroy() {
    finalize_game_ai__ExecutePlayerCameraTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_849e38b8::destroy() {
    finalize_game_cls__Class_849e38b8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void ExecutePlayerHoldSpActionStatus::destroy() {
    finalize_game_ai__ExecutePlayerHoldSpActionStatus(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerMoveBase::destroy() {
    finalize_game_ai__ExecutePlayerMoveBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerSetASDefaultBBParameter::destroy() {
    finalize_game_ai__ExecutePlayerSetASDefaultBBParameter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePlayerUseItem::destroy() {
    finalize_game_ai__ExecutePlayerUseItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePoeAlphaParamProc::destroy() {
    finalize_game_ai__ExecutePoeAlphaParamProc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePoeBaseModelAlphaApplyProc::destroy() {
    finalize_game_ai__ExecutePoeBaseModelAlphaApplyProc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePoeBaseModelAlphaFadeInOutProc::destroy() {
    finalize_game_ai__ExecutePoeBaseModelAlphaFadeInOutProc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePoeBigFenceProc::destroy() {
    finalize_game_ai__ExecutePoeBigFenceProc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePoeBigRailMoveHeightCurveMove::destroy() {
    finalize_game_ai__ExecutePoeBigRailMoveHeightCurveMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePoeCalcVirticalShakeSpeed::destroy() {
    finalize_game_ai__ExecutePoeCalcVirticalShakeSpeed(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePoeCanteraAlphaProc::destroy() {
    finalize_game_ai__ExecutePoeCanteraAlphaProc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePoeCanteraFallProc::destroy() {
    finalize_game_ai__ExecutePoeCanteraFallProc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePoeCommonNoCalcSkipModelAlphaProc::destroy() {
    finalize_game_ai__ExecutePoeCommonNoCalcSkipModelAlphaProc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePoeHyruleCalcBasePos::destroy() {
    finalize_game_ai__ExecutePoeHyruleCalcBasePos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePoeHyruleCalcBasePosOffset::destroy() {
    finalize_game_ai__ExecutePoeHyruleCalcBasePosOffset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePoeMegMessageReceiver::destroy() {
    finalize_game_ai__ExecutePoeMegMessageReceiver(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePosVibrateCheckerEnterOnLeaveOff::destroy() {
    finalize_game_ai__ExecutePosVibrateCheckerEnterOnLeaveOff(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePushPerceiveDataListToMemory::destroy() {
    finalize_game_ai__ExecutePushPerceiveDataListToMemory(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteQuadrupedMoveToStraight::destroy() {
    finalize_game_ai__ExecuteQuadrupedMoveToStraight(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteQuadrupedMoveToTarget::destroy() {
    finalize_game_ai__ExecuteQuadrupedMoveToTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteQuadrupedRequestControllerRumbleByASEvent::destroy() {
    finalize_game_ai__ExecuteQuadrupedRequestControllerRumbleByASEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteQuadrupedRequestUpdateBrain::destroy() {
    finalize_game_ai__ExecuteQuadrupedRequestUpdateBrain(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteQuadrupedSetPlayRate::destroy() {
    finalize_game_ai__ExecuteQuadrupedSetPlayRate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteQuadrupedUpdateNavMeshParamOnEscape::destroy() {
    finalize_game_ai__ExecuteQuadrupedUpdateNavMeshParamOnEscape(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteRagdollReactionsetIsEnableAutoReaction::destroy() {
    finalize_game_ai__ExecuteRagdollReactionsetIsEnableAutoReaction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteRailMoveNextPoint::destroy() {
    finalize_game_ai__ExecuteRailMoveNextPoint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteRailMoveObjectMotion::destroy() {
    finalize_game_ai__ExecuteRailMoveObjectMotion(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteReceiveMessageThatFoundFoodToMogurudoBaby::destroy() {
    finalize_game_ai__ExecuteReceiveMessageThatFoundFoodToMogurudoBaby(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteRegisterLocatorPosLostWoodBgm::destroy() {
    finalize_game_ai__ExecuteRegisterLocatorPosLostWoodBgm(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteRemoveProjectiles::destroy() {
    finalize_game_ai__ExecuteRemoveProjectiles(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_849f0920::destroy() {
    finalize_game_cls__Class_849f0920(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void ExecuteRequestDeathInsideLava::destroy() {
    finalize_game_ai__ExecuteRequestDeathInsideLava(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteRequestTurnToActor::destroy() {
    finalize_game_ai__ExecuteRequestTurnToActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteRidableRequestWaitingForEventStartInterval::destroy() {
    finalize_game_ai__ExecuteRidableRequestWaitingForEventStartInterval(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteRiderSetDesiredGear::destroy() {
    finalize_game_ai__ExecuteRiderSetDesiredGear(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteRiderSetInput::destroy() {
    finalize_game_ai__ExecuteRiderSetInput(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteRiderSetTargetPos::destroy() {
    finalize_game_ai__ExecuteRiderSetTargetPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteRidingNPCPlayASInWalk::destroy() {
    finalize_game_ai__ExecuteRidingNPCPlayASInWalk(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteRollingRockEmitWaterFallEffect::destroy() {
    finalize_game_ai__ExecuteRollingRockEmitWaterFallEffect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_84e05180::destroy() {
    finalize_game_cls__Class_84e05180(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void ExecuteRollingRockGerudoTrainingGroundAddImpulse::destroy() {
    finalize_game_ai__ExecuteRollingRockGerudoTrainingGroundAddImpulse(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteRollingRockSpawnActorControl::destroy() {
    finalize_game_ai__ExecuteRollingRockSpawnActorControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteRollingRockSpeedDecayRailMove::destroy() {
    finalize_game_ai__ExecuteRollingRockSpeedDecayRailMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteRupeeCounterView::destroy() {
    finalize_game_ai__ExecuteRupeeCounterView(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteScarecrowPlayAuto::destroy() {
    finalize_game_ai__ExecuteScarecrowPlayAuto(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteScrubDekuBrothersMessageReceiver::destroy() {
    finalize_game_ai__ExecuteScrubDekuBrothersMessageReceiver(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteScrubForestStageAttackOrderMessageReceiver::destroy() {
    finalize_game_ai__ExecuteScrubForestStageAttackOrderMessageReceiver(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteScrubForestStageElderPermitElderEventMessageReceiver::destroy() {
    finalize_game_ai__ExecuteScrubForestStageElderPermitElderEventMessageReceiver(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSendCapstanMirrorXLinkProperty::destroy() {
    finalize_game_ai__ExecuteSendCapstanMirrorXLinkProperty(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSendFloormasterDivideInEnlargement::destroy() {
    finalize_game_ai__ExecuteSendFloormasterDivideInEnlargement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSendLikeLikeMouthOpenSLinkProperty::destroy() {
    finalize_game_ai__ExecuteSendLikeLikeMouthOpenSLinkProperty(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSensorHitSetupAttackForTailpasaran::destroy() {
    finalize_game_ai__ExecuteSensorHitSetupAttackForTailpasaran(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSetAddDistanceSoundPortalByRange::destroy() {
    finalize_game_ai__ExecuteSetAddDistanceSoundPortalByRange(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSetAgonyStoneDungeonRoomID::destroy() {
    finalize_game_ai__ExecuteSetAgonyStoneDungeonRoomID(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSetDisableSunCamPosForTimeline::destroy() {
    finalize_game_ai__ExecuteSetDisableSunCamPosForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSetFilterThunderSLink::destroy() {
    finalize_game_ai__ExecuteSetFilterThunderSLink(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSetOneTimeEnemyDamageColor::destroy() {
    finalize_game_ai__ExecuteSetOneTimeEnemyDamageColor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSetSolarSwitchXLinkProperty::destroy() {
    finalize_game_ai__ExecuteSetSolarSwitchXLinkProperty(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSetXLinkPropertyPhysicsSliderConstraintDistanceToEdge::destroy() {
    finalize_game_ai__ExecuteSetXLinkPropertyPhysicsSliderConstraintDistanceToEdge(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteShabomMove::destroy() {
    finalize_game_ai__ExecuteShabomMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteShootableCalcHitStop::destroy() {
    finalize_game_ai__ExecuteShootableCalcHitStop(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteShooterUpdateShootableActorDataOverrideStartPos::destroy() {
    finalize_game_ai__ExecuteShooterUpdateShootableActorDataOverrideStartPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteShowCaption::destroy() {
    finalize_game_ai__ExecuteShowCaption(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteShowDemoNicknameUIForFlowchart::destroy() {
    finalize_game_ai__ExecuteShowDemoNicknameUIForFlowchart(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSimpleRailMove::destroy() {
    finalize_game_ai__ExecuteSimpleRailMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSkullKidSetDirectionAngle::destroy() {
    finalize_game_ai__ExecuteSkullKidSetDirectionAngle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSkullKidSetStrafeDir::destroy() {
    finalize_game_ai__ExecuteSkullKidSetStrafeDir(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSkullPotDropControlActor::destroy() {
    finalize_game_ai__ExecuteSkullPotDropControlActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSliderBoxControl::destroy() {
    finalize_game_ai__ExecuteSliderBoxControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSongOfTimeBlockControl::destroy() {
    finalize_game_ai__ExecuteSongOfTimeBlockControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSongOfTimeSymbolControl::destroy() {
    finalize_game_ai__ExecuteSongOfTimeSymbolControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSoundBgmFade::destroy() {
    finalize_game_ai__ExecuteSoundBgmFade(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSoundHoldDucking::destroy() {
    finalize_game_ai__ExecuteSoundHoldDucking(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSoundPortal::destroy() {
    finalize_game_ai__ExecuteSoundPortal(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSoundWaitForBgmLayerSetFinished::destroy() {
    finalize_game_ai__ExecuteSoundWaitForBgmLayerSetFinished(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSoundWaitForEventSoundFinishded::destroy() {
    finalize_game_ai__ExecuteSoundWaitForEventSoundFinishded(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSoundWaitForOcarinaMelodyFinished::destroy() {
    finalize_game_ai__ExecuteSoundWaitForOcarinaMelodyFinished(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSpoutLavaControlRigidBody::destroy() {
    finalize_game_ai__ExecuteSpoutLavaControlRigidBody(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_84e067c8::destroy() {
    finalize_game_cls__Class_84e067c8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void ExecuteSpoutLavaControlSound::destroy() {
    finalize_game_ai__ExecuteSpoutLavaControlSound(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSpringOutEnemyDelete::destroy() {
    finalize_game_ai__ExecuteSpringOutEnemyDelete(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSpringPistonReceiveMessage::destroy() {
    finalize_game_ai__ExecuteSpringPistonReceiveMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteStartRecoverOrAddHeartGauge::destroy() {
    finalize_game_ai__ExecuteStartRecoverOrAddHeartGauge(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteStingerAirWanderModule::destroy() {
    finalize_game_ai__ExecuteStingerAirWanderModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteStingerAttackAngleControl::destroy() {
    finalize_game_ai__ExecuteStingerAttackAngleControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSweepOutEventAction::destroy() {
    finalize_game_ai__ExecuteSweepOutEventAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_84e06ae8::destroy() {
    finalize_game_cls__Class_84e06ae8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e06af8::destroy() {
    finalize_game_cls__Class_84e06af8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void ExecuteSyncPlacementWithMaterialAnimation::destroy() {
    finalize_game_ai__ExecuteSyncPlacementWithMaterialAnimation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSystemSetCpuBoostModeFastLoad::destroy() {
    finalize_game_ai__ExecuteSystemSetCpuBoostModeFastLoad(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteTargetRequestCameraBehaviorAtFix::destroy() {
    finalize_game_ai__ExecuteTargetRequestCameraBehaviorAtFix(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteTargetRequestSituationLockOnToSelf::destroy() {
    finalize_game_ai__ExecuteTargetRequestSituationLockOnToSelf(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteTargetRequestSpCameraAnmToSelf::destroy() {
    finalize_game_ai__ExecuteTargetRequestSpCameraAnmToSelf(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteTektiteEdgeSlip::destroy() {
    finalize_game_ai__ExecuteTektiteEdgeSlip(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteTektiteJumpWaitPosition::destroy() {
    finalize_game_ai__ExecuteTektiteJumpWaitPosition(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteTektiteUtility::destroy() {
    finalize_game_ai__ExecuteTektiteUtility(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteTektiteVolumeStatsPathFinding::destroy() {
    finalize_game_ai__ExecuteTektiteVolumeStatsPathFinding(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteTektiteWanderWait::destroy() {
    finalize_game_ai__ExecuteTektiteWanderWait(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteTestSample::destroy() {
    finalize_game_ai__ExecuteTestSample(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteTorchSlugEscapeMove::destroy() {
    finalize_game_ai__ExecuteTorchSlugEscapeMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteTorchSlugKnockBack::destroy() {
    finalize_game_ai__ExecuteTorchSlugKnockBack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteTorchSlugMaterial::destroy() {
    finalize_game_ai__ExecuteTorchSlugMaterial(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteTraverseAround::destroy() {
    finalize_game_ai__ExecuteTraverseAround(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteTrickyDoorPushObject::destroy() {
    finalize_game_ai__ExecuteTrickyDoorPushObject(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteTwinrovaAnimeDrivenStop::destroy() {
    finalize_game_ai__ExecuteTwinrovaAnimeDrivenStop(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteTwinrovaDamageFieldAI::destroy() {
    finalize_game_ai__ExecuteTwinrovaDamageFieldAI(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteTwinrovaDownChangeRigidBodyEnableLayerMask::destroy() {
    finalize_game_ai__ExecuteTwinrovaDownChangeRigidBodyEnableLayerMask(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteTwistCorridor::destroy() {
    finalize_game_ai__ExecuteTwistCorridor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteUpDownLiftDeathCheckAndRequest::destroy() {
    finalize_game_ai__ExecuteUpDownLiftDeathCheckAndRequest(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteUpdateFireTempleLavaSoundShape::destroy() {
    finalize_game_ai__ExecuteUpdateFireTempleLavaSoundShape(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteUpdateFlockCucco::destroy() {
    finalize_game_ai__ExecuteUpdateFlockCucco(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteUpdateTitleLogoActor::destroy() {
    finalize_game_ai__ExecuteUpdateTitleLogoActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteUpdateTorchSubtype::destroy() {
    finalize_game_ai__ExecuteUpdateTorchSubtype(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteVisibleOnOffEffect::destroy() {
    finalize_game_ai__ExecuteVisibleOnOffEffect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteVolvagiaAppearSignReceiveMessage::destroy() {
    finalize_game_ai__ExecuteVolvagiaAppearSignReceiveMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteVolvagiaCalcAnimeDrivenTurn::destroy() {
    finalize_game_ai__ExecuteVolvagiaCalcAnimeDrivenTurn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteVolvagiaFireBreathFieldManager::destroy() {
    finalize_game_ai__ExecuteVolvagiaFireBreathFieldManager(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteVolvagiaPhysicsRigidBodyRotateToTargetForwardDir::destroy() {
    finalize_game_ai__ExecuteVolvagiaPhysicsRigidBodyRotateToTargetForwardDir(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWaitCloseScreen::destroy() {
    finalize_game_ai__ExecuteWaitCloseScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWaitCompleteMessageDialog::destroy() {
    finalize_game_ai__ExecuteWaitCompleteMessageDialog(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWaitCreateActor::destroy() {
    finalize_game_ai__ExecuteWaitCreateActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWaitDisplayStaffRollEndNext::destroy() {
    finalize_game_ai__ExecuteWaitDisplayStaffRollEndNext(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWaitEnemyInfoScreenInput::destroy() {
    finalize_game_ai__ExecuteWaitEnemyInfoScreenInput(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWaitForLoadPreComputedCulling::destroy() {
    finalize_game_ai__ExecuteWaitForLoadPreComputedCulling(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWaitFrameOrInput::destroy() {
    finalize_game_ai__ExecuteWaitFrameOrInput(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWaitFrameOrSkip::destroy() {
    finalize_game_ai__ExecuteWaitFrameOrSkip(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWaitInputStaffRollTheEndNext::destroy() {
    finalize_game_ai__ExecuteWaitInputStaffRollTheEndNext(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWaitLoadScreen::destroy() {
    finalize_game_ai__ExecuteWaitLoadScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWaitOcarinaInputCommon::destroy() {
    finalize_game_ai__ExecuteWaitOcarinaInputCommon(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWaitStableNumDisplay::destroy() {
    finalize_game_ai__ExecuteWaitStableNumDisplay(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWallmasterAppearEffectEmit::destroy() {
    finalize_game_ai__ExecuteWallmasterAppearEffectEmit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWallmasterAttackSignEffectEmit::destroy() {
    finalize_game_ai__ExecuteWallmasterAttackSignEffectEmit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmRequestImmTrans::destroy() {
    finalize_game_ai__ExecuteWmRequestImmTrans(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmResetDisableLensFlare::destroy() {
    finalize_game_ai__ExecuteWmResetDisableLensFlare(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmResetEnvPaletteForFlowchart::destroy() {
    finalize_game_ai__ExecuteWmResetEnvPaletteForFlowchart(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmResetWindForFlowchart::destroy() {
    finalize_game_ai__ExecuteWmResetWindForFlowchart(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmSetCloudAlphaTransitionForTimeline::destroy() {
    finalize_game_ai__ExecuteWmSetCloudAlphaTransitionForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmSetCloudShadowOffForTimeline::destroy() {
    finalize_game_ai__ExecuteWmSetCloudShadowOffForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmSetCloudShadowPos::destroy() {
    finalize_game_ai__ExecuteWmSetCloudShadowPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmSetCloudShape::destroy() {
    finalize_game_ai__ExecuteWmSetCloudShape(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmSetDemoPaletteForTimeline::destroy() {
    finalize_game_ai__ExecuteWmSetDemoPaletteForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmSetDemoPaletteTransitionForTimeline::destroy() {
    finalize_game_ai__ExecuteWmSetDemoPaletteTransitionForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmSetDepthShadowTransitionForTimeline::destroy() {
    finalize_game_ai__ExecuteWmSetDepthShadowTransitionForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmSetDisableLensFlare::destroy() {
    finalize_game_ai__ExecuteWmSetDisableLensFlare(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmSetEnvPaletteForFlowchart::destroy() {
    finalize_game_ai__ExecuteWmSetEnvPaletteForFlowchart(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmSetEnvPaletteForTimeline::destroy() {
    finalize_game_ai__ExecuteWmSetEnvPaletteForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmSetEnvPaletteTransitionForTimeline::destroy() {
    finalize_game_ai__ExecuteWmSetEnvPaletteTransitionForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmSetLunarAgeForTimeline::destroy() {
    finalize_game_ai__ExecuteWmSetLunarAgeForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmSetSunMoonModelInvisibleForTimeline::destroy() {
    finalize_game_ai__ExecuteWmSetSunMoonModelInvisibleForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmSetTime::destroy() {
    finalize_game_ai__ExecuteWmSetTime(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmSetTimeTransitionForTimeline::destroy() {
    finalize_game_ai__ExecuteWmSetTimeTransitionForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmSetWeatherTransitionForTimeline::destroy() {
    finalize_game_ai__ExecuteWmSetWeatherTransitionForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmSetWindForFlowchart::destroy() {
    finalize_game_ai__ExecuteWmSetWindForFlowchart(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmSetWindForTimeline::destroy() {
    finalize_game_ai__ExecuteWmSetWindForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmSetWindTransitionForTimeline::destroy() {
    finalize_game_ai__ExecuteWmSetWindTransitionForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmSetWorldBaseParamForTimeline::destroy() {
    finalize_game_ai__ExecuteWmSetWorldBaseParamForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmSetWorldShadowForTimeline::destroy() {
    finalize_game_ai__ExecuteWmSetWorldShadowForTimeline(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWorldMgrThunderMgrOverwriteLightningRot::destroy() {
    finalize_game_ai__ExecuteWorldMgrThunderMgrOverwriteLightningRot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteXLinkMorphaSplashEmit::destroy() {
    finalize_game_ai__ExecuteXLinkMorphaSplashEmit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteXLinkMorphaVortexEmit::destroy() {
    finalize_game_ai__ExecuteXLinkMorphaVortexEmit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_84a04bd8::destroy() {
    finalize_game_cls__Class_84a04bd8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void PathFindingRequestPathIfGoalChangesWithTargetSlotModule::destroy() {
    finalize_game_ai__PathFindingRequestPathIfGoalChangesWithTargetSlotModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void PathFindingRequestPathIfTargetSlotChangeWithTargetSlotModule::destroy() {
    finalize_game_ai__PathFindingRequestPathIfTargetSlotChangeWithTargetSlotModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QuadrupedCommon_EscapeActionseqModule::destroy() {
    finalize_game_ai__QuadrupedCommon_EscapeActionseqModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void TurnToHomeRotModule::destroy() {
    finalize_game_ai__TurnToHomeRotModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void WaitHeartGaugeStable::destroy() {
    finalize_game_ai__WaitHeartGaugeStable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void _LocalModule_3141d4b9dbd3Module::destroy() {
    finalize_game_ai___LocalModule_3141d4b9dbd3Module(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void _LocalModule_8fa3177099afModule::destroy() {
    finalize_game_ai___LocalModule_8fa3177099afModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void _LocalModule_9a4293976cceModule::destroy() {
    finalize_game_ai___LocalModule_9a4293976cceModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void executeDebugEntryString::destroy() {
    finalize_game_ai__executeDebugEntryString(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDynamicEquipmentDeleteEquipmentFromMemoryForStalfos::destroy() {
    finalize_game_ai__ExecuteDynamicEquipmentDeleteEquipmentFromMemoryForStalfos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePhysicsAliasSensorShapeCompoundChangeEnable::destroy() {
    finalize_game_ai__ExecutePhysicsAliasSensorShapeCompoundChangeEnable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OnShotPhysicsCctEnableChainController::destroy() {
    finalize_game_ai__OnShotPhysicsCctEnableChainController(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OnShotStartWindFlowRadial::destroy() {
    finalize_game_ai__OnShotStartWindFlowRadial(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAIScheduleChangePhysicsSettingBase::destroy() {
    finalize_game_ai__OneShotAIScheduleChangePhysicsSettingBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_84a09700::destroy() {
    finalize_game__ai_84a09700(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game {
void ai_84a099a0::destroy() {
    finalize_game__ai_84a099a0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void OneShotAIScheduleReflectSectionFlagChange::destroy() {
    finalize_game_ai__OneShotAIScheduleReflectSectionFlagChange(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAIScheduleResetLastInterestReceiveInfo::destroy() {
    finalize_game_ai__OneShotAIScheduleResetLastInterestReceiveInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAIScheduleSetAfterTerrorTimer::destroy() {
    finalize_game_ai__OneShotAIScheduleSetAfterTerrorTimer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_84a0ac00::destroy() {
    finalize_game__ai_84a0ac00(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void OneShotAIScheduleSetFlyMoveFirstRailPointIndex::destroy() {
    finalize_game_ai__OneShotAIScheduleSetFlyMoveFirstRailPointIndex(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAIScheduleSetReactionDelayTimer::destroy() {
    finalize_game_ai__OneShotAIScheduleSetReactionDelayTimer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAIScheduleTryResetCurrentRailTrace::destroy() {
    finalize_game_ai__OneShotAIScheduleTryResetCurrentRailTrace(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotASChangeKakashiDancePartialSetting::destroy() {
    finalize_game_ai__OneShotASChangeKakashiDancePartialSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai
