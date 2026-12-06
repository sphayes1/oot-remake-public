#pragma once

#include "game/cls/classDescriptor.h"

namespace game::cls {

class ExecuteASPlay {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteASPlaySetASFrameEachFrameByPlug {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteASPlaySetASFrameEachFrameByPlugForEvent {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteASSetAndSetFrame {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteASSetDirectionAngleToAttacker {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteASSetDirectionAngleToTarget {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteASSetStepRateScale {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteASSyncPartialAnimation {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteASTrySetSpeedToASBlackboardForEnemyCommon {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAccountSaveGameData {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteActorChangeScale {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteActorChaseAngleVFR {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteActorForceSetMtx {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteActorForceSetMtx_ForPostCalc {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteActorForceSetPos {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteActorHolderBombExplosion {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteActorPlayTalkAS {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteActorPositionCalculatorEnableLockOnCameraFramingPos {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteActorPositionCalculatorSetAttackPointDataInvalid {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteActorPositionCalculatorSetAttackPosWorldOverride {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteActorPositionCalculatorSetAttentionPos {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteActorPositionCalculatorSetBowLockOnCameraLookPosOffsetOverride {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteActorPositionCalculatorSetBowLockOnCameraLookPosWorldOverride {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteActorPositionCalculatorSetNaviPosDistTowardPlayerOverride {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteActorPositionCalculatorSetNaviPosOffsetLocalOverride {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteActorPositionCalculatorSetNaviPosYOffsetWorldOverride {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteActorPositionCalculatorSetOtherActorLookPosOffsetFromRootOverride {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteActorPositionCalculatorSetOtherActorLookPosWorldOverride {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteActorPositionCalculatorSetOverwriteBone {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteActorSetLODDisableCounterFromActorLink {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAgonyStoneTarget {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAmosMessageReceiver {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAmyPuzzleMovableBoxASPlay {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAmyPuzzleMovableBoxEffectEmit {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAnimeDrivenMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAnimeDrivenMoveAddLinearVelocityCalcVelocity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAnimeDrivenMoveLimitMoveToValidNavMeshCalcVelocity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAnimeDrivenMoveNpcCalcVelocity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAnimeDrivenMoveNpcStaggerCalcVelocity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAnimeDrivenMoveSetEnableLinearMoveTemp {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAnimeDrivenMoveSetEnableRotateMoveTemp {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAnimeDrivenMoveSetEnableTemp {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAnubisMagicFieldManager {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteApllyASHoldEventFreeMoving {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAquariumFIshControl {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAssassinIronBallCalcHomingTarget {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAttackIdIncrement {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAttentionReceiverReserveDoActionMessage {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAttentionSenderPickupableMakerValid {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAutoPlacementMgrResetManualForbidAutoPlacementArea {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAutoPlacementMgrSetManualForbidAutoPlacementArea {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAutoSaveMgrTemporarySave {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAutoSaveRequestCapture {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteAvoidContactFire {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBSADisableCrashedByObjectTemporary {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBSAForbidInterruptFallAndFallDamage {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBSAOverwriteActionVerbAttribute {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBSAOverwriteBrainVerbAttribute {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBSARequestUpdateBrainNextFrameDelegate {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBSASetActionVerbToActionVerbArg {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBSASetApproachRateToDesiredVelocityToActionVergArg {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBSASetDesiredVelocityToActionVergArg {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBSASetInterruptActionVerb {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBSASetInterruptActionVerbWithArgs {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBSASetIsRequestedAvoidAimTerror {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBSASetIsRequestedGuard {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBSASetTargetBBRangeKeepMoveCommon {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBSASetTargetPosToActionVerbArg {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBSATransitionDesiredReasonBrainWaitingForActionSeqNotBusy {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBarinadeBeamElasticBodyOperationApplySpherePush {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBarinadeJellyfishActionCircleMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBarinadeJellyfishActionFallDown {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBarinadeJellyfishActionFastSpinMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBarinadeJellyfishActionSpinAttack {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBarinadeJellyfishActionStick {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBarinadeJellyfishActionStop {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBarinadeJellyfishActionUnstick {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBarinadeJellyfishUpdateChainEffect {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBarinadeUpdateAttention {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBarrelBombAI {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBasedOnLookAtCamera {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBasedOnPosCamera {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBattlePresentationUpdateGanonBattleState {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBeamDevice {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBehaviorCutGrass {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_826609a0 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBigOctoDamageShabomShoot {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBigOctoSpinShabomShoot {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBigOctoStunForwardDir {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBigOctoWeakPointAttention {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBigOctoWeakPointMaterial {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBlackboardSetBool {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBlackboardSetF32 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBlackboardSetS32 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBlackboardSetString {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBlackboardSetVec3fToBlackBoard {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBlueFireMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBombFlowerFruitForDeathMtTrailBrokenRockExplodeProcess {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBombFlowerFruitFroBreakObjDeathMtTrailMoveToRock {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBombFlowerFruitSetLiftedState {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBombchuMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBombchuScheduler {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBomuchuRolling {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBongBongoSmashMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBongoBongoAlphaFade {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBongoBongoAnimeDrivenMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBongoBongoBasicAttackAS {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBongoBongoDrummingASPlay {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBongoBongoFloatingMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBongoBongoHnadUtility {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBongoBongoRidepointMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBongoBongoSetReferenceLink {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBongoBongoUtility {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBongoBongoUtilityPostSensor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBongoBongoWaitASValueSet {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBongoBongoWaitMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBoomerangCalcAndSetLinaerVelocityReticleDirection {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBoomerangCalcHitInfoEntity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBoomerangReceiveMessage {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBoomrangUpdateModelParent {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBornHeartGaugeDefence {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBornMPGauge {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteBrokenBombPot {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCalcIsRejectAllDeathReasonsForStalfos {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCalcTargetInaccessibleReason {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCameraAbyss {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCameraBasedOnImaginaryLine {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCameraBustShot {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCameraCalcCameraAnimationRootMtx {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCameraCalcGameCameraCollision {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCameraCalcGameCameraShake {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCameraEffectControl {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCameraEnvEffect {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCameraMoveCameraAnimationInstructions {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCameraMoveToTargetPos {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCameraSetCoCDof {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCameraSetDof {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCameraSetTarget {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCameraSetTargetF64 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCameraSetTargetNearFar {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCameraSwitchActiveToOwn {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCameraUpdateGameCameraAlpha {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCctSetVelocityToMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCctSetVelocityToMoveAndHasDistanceTimeProfiling {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCctWaitUntilLanding {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteChainControllerSetWorldBoxRange {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteChangeCharaconLayer {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteChangeCharaconLayerHitMaskEntity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteChangeCurrentMatterRigidBody {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteChangeDisableCollisionAvoidance {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteChangeLocalDepthShadorForceDir {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteChangeVoiceType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCharacterControllerPause {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteChasePlayerCameraForDoor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteChemicalActivateFireCapsule {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteChemicalActivateWindCapsule {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteChemicalSetLightSourceOn {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteChmWindSwirling {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCloseMessageDialog {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCloseScreen {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCloseStaffRollEnd {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCloseStaffRollIfNecessary {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteClothEnableGround {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteClothEnableTimeFactorEffect {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteClothOverrideGravity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteClothRequestExtraWind {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteClothRequestExtraWindTransition {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteClothSetEnableCollidable {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteControlDestuctionModel {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteControlFakeCuccoSLinkUserInstanceSleep {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteControlGanonShockSquirtSignSE {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteControlGerudoStoneStatueRiseSE {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteControlGetTokenSLink {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteControlHammerSlipPillarLandSE {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteControlNpcSavedVoiceOnOff {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteControlPhantomGanonRunSE {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteControlSERollingToSpiderWebWall {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteControlSliderMotorObject {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteControlSliderSpringObject {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteControlSwitchStepSE {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteControlTestHeightField {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteControlTestRope {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteControlVolumeOfBaseEruptionSE {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteConvertTerrainTextureNameToIndex {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCreateAndPlacementButterflies {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCreateAndSetEnemyNaviHintCameraDataId {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteCuttableSignboardControl {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDamageKnockBackAir {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkASPlayAllBodyAndArm {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkCalcStick {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkChargeActionChargeProc {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkDrawnMainAction {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkEventPauseProc {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkFallOnSword {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkJumpOnSword {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkLockOnMoveAction {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkLockOnWaitAction {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkPeriodicSpaceCheck {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkPostSensorUtilityProc {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkPreBerserkAction {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkPreCalcPostBSA {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkRactionGuardBreak {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkReactionBurning {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkReactionFrozen {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkReactionSmallHit {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkSetASDefaultBBParameter {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkSwordProc {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkUpdateAttackExtraSpeed {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkUpdateCollidable {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkUpdateGroundInfo {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDarkLinkWaitAction {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDeadHandHandMessageReveiver {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDeadHandHandSetHandIKApplyRate {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDeadHandHoldActorManagerAI {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDeathSignalDeathProcedure {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDeathXLinkEmitCounter {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDebugAppLog {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDebugCheckProcessingTime {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDebugDrawBox {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDebugDrawBreakArea {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDebugDrawRangeKeepMoveState {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDebugDrawSphere {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDebugEntryCapsule {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDebugEntryCone {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDebugEntryCylinder {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDebugEntryDemoProductSupportComment {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDebugEntryDungeonBossDodongo {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDebugEntryPhysicsEntityShape {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDebugEntryRigidBodyShape {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDebugEntrySensorHit {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDebugEntrySphere {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDebugExecuteEntryArrowVector {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDebugExecutePrintInputf32 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDebugExecutePrintPropertyString {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDebugLogPositionStuck {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDekuNutUpdateAS {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDekuStickUpdateAS {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDekubabaDekuStickChangeRotation {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDictionaryActorConstraintToEnemyBase {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDictionaryActorControlRotate {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDictionarySyncPartial {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDisableCharacterFollowSurfaceAutoReset {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDodongoCommonBombEatCheck {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDodongoCorrectionWalkAngularSpeed {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDodongoVacuumBomb {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDropBound {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDungeonBossCommonSetNaviExtensionMessageId {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDungeonBossGanonAttentionActorMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDungeonBossGanonAttentionActorProc {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteDungeonBossGanonChangePartialToWholeBody {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

}  // namespace game::cls
