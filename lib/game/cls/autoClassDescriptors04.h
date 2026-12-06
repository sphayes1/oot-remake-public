#pragma once

#include "game/cls/classDescriptor.h"

namespace game::cls {

class ExecuteLookIKActivateAndSetLookTarget {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteLoopControllerRumble {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMathCalcDirForCircularMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMathCalcUpdateAveragef32 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMegModelAlphaInBattleProc {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMegTouchProc {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMemoryPushLastAttacker {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMenuActorRotate {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMiddleBossLizalfosCalcBrain {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMimiclyEnemyShadowAlpha {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMiniGameChoiceTreasureActorHolderTryAdventActorInTBox {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMiniGameChoiceTreasureSwitchDropActor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMiniGameDiggingHoleDigOut {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMiniGameDivingThrowActor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMirrorShieldAbsorb {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMirrorShieldCalcAbsorb {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMirrorShieldCalcReflect {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMirrorShieldControlReflectLight {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMirrorShieldMaxAbsorbShoot {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMirrorShieldReflect {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMirrorShieldUpdateReflectLightDir {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMoblinRailMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteModelBindSetBindType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteModelBindSetModelBind {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteModelDamageRatio {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteModelExtensionSetModelMimicly {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteModelRigLightDayTimeIntensity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteModelRigLightIntensity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteModelRotateBoneLocalMatrix {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteModelSetVisible {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteModelStunRatio {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteModelUpdateHorizon {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMorphaAttentionMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMorphaMetaAI {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMorphaRandomJump {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMorphaRushAttack {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMorphaSetMaterialParam {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMorphaSetMaterialParamEvent {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMorphaSlideMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMorphaSpeedMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMorphaSpinMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMorphaSpinTentacleCancelSleep {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMorphaSubTencaleVertexEmit {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMorphaSubTentaclePos {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMorphaSubTentaclePosSpin {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMorphaSwarmRandomTentaclePos {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMorphaSweepOutDir {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMorphaTentacleDictionaryMaterial {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMorphaTentacleExtendAS {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMorphaTentacleMetaAI {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMorphaTentacleRideMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMorphaTentacleRidepointMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMoveFireWallSpawnActorControl {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMoveFloorFire {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteMultipleGhostPicturesManagerControl {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNPCSetTargetBBWhenPatrolMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNaviAreaHintRegist {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNaviBallonMessageRequest {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNaviMoveLookAtObject {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNaviOpenUICannotCallNavi {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNaviPopMovementInfo {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNaviPopMovementInfoRayCast {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNaviPushMovementInfo {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNaviRequestInvalidEvent {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNaviSetArrivedPositionDiff {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNaviSetBBHeadToCursorBone {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNaviSetBBLockOnPosition {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNaviSetIsArrived {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNaviSetNearWaitPosition {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNaviUpdateTimer {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNpcAttentionReceiverChangeValid {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNpcBlockerCalcDestinationPosition {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNpcCommonVerticalSpeedCalc {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNpcFishmanHatEquipmentControl {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNpcGhostNoCalcSkipModelAlphaProc {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNpcHyliaZeldaAdultControlSkirtEnableCloth {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNpcHyliaZeldaAdultMessageReceiver {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNpcImplementationProgress {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNpcMusicianControlClothWarp {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNpcMusicianPlayFingerAS {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNpcMusicianUpdateBGMLastPlayNote {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNpcNaviOpenMessageReceiver {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNpcObserveEquipASTrigger {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNpcRescueWarp {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNpcRoadMoveSetting {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNpcSecurityGuardControlLanthanumState {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNpcSecurityGuardTurnAroundRegularly {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteNpcSetGroundNormalToASBB {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteObjHatUpdateBoneModifier {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteObjHatUpdateEntityLayer {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteOcarinaDialogTurnOver {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteOcarinaPointBeforehandLoadEventRequestRegister {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteOctorokBulletReflected {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteOctorokModelAlpha {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteOctorokPeceptionOffset {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteOpenFinishUI {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteOpenHeartGaugeAndRecoverForTimeline {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteOpenLoadingFade {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteOpenNumDisplay {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteOpenNumDisplayMiniGame {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteOpenOpeningTitle {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteOpenPerformanceImportantMenu {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteOpenScreen {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteOpenStaffRollEnd {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteOperate3DShopGoodsByNPC {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteOverwriteEnvParam {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePathfindingAddNonAvoidTarget {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePathfindingAddNonAvoidTargetSelfNavMeshObject {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePathfindingAddNonAvoidTargetTargetActor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePathfindingEnemyMoveCtrlSeqLastCalc {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePathfindingMoveCtrlSeqCalcLocalSteering {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePathfindingReduceCostOfRoad {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePathfindingRequestChangeSilhouetteModeToTargetActor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePathfindingRequestPathIfGoalChanges {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePathfindingRequestPathWithAngleContinuouslyModule {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePathfindingRequestPathWithLimitedAngle {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePathfindingScaleCharacterRadius {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePathfindingScaleHorizontalSearchDistance {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePathfindingScaleVerticalSearchDistance {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_82794380 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePathfindingSearchEscapePos {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePathfindingSetDesiredSpeedPerSec {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePathfindingSetGoalReachedDistance {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePathfindingSetLocalSteeringGoalPos {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePathfindingUserHoldEnablePathfindingCycleToTargetMain {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePauseCounter {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePeahatAngleControl {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePeahatLarvaControl {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePeahatLarvaDisappearMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePeahatLarvaWander {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePeahatLeftXLinkEmit {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePeahatMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePeahatMoveReturnHome {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePeahatStanding {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePerceptionAdvancedEmitTerror {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePerceptionEmitNoise {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePerceptionEmitTerror {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePerceptionForceTrackOneFrame {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePerceptionRequestTrackPerceiveData {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePerceptionSetInterestEmitType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhantomGanonCalcFlyMoveBasePos {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhantomGanonMetaAI {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhantomGanonPaintingProc {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhantomGanonReceivedAppearNorification {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhantomGanonRequestAppearPointShuffle {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhantomGanonRushAttackProc {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhantomGanonSetASBBKKeyInJumpAttackAction {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhantomGanonSetNaviExtensionMessageId {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhantomGanonSyncASFrame {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhiveControllerSetFreezeEnterOnLeaveOff {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsActivateHandIK {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsAddLinearVelocity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsBoneMatrixControl {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsBoneModifierEnable {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsBoneModifierEnableAll {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsCctApplyLinearVelocity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsCctDungeonBossGohmaSetAngularVelocityToMoveTo {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsCctMoveBase {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsCctReduceJumpUpSpeed {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsCctReduceRotateVelocity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsCctReduceVelocityByPlug {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsCctReduceVerticalGravityPositionVelocity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsCctSetAngularVelocityMps {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsCctSetAngularVelocityToMoveTo {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsCctSetForwardAndSideAndVerticalSpeedRate {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsCctSetForwardAndSideRate {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsCctSetForwardSpeedAndDir {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsCctSetForwardSpeedAndForwardSideVerticalSpeedRate {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsCctSetForwardSpeedMpf {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsCctSetForwardSpeedMps {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsCctSetLinearVelocityMps {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsCctSetMoveUpDir {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsCctSetSpeedRateForLockOnMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsCctSetVelocityToMoveTo {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsChangeRigidBodyEnableLayerMaskByLayerHitMaskEntity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsChangeShapeCapsule {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsChangeShapeSphere {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsDisableCalcImpactIntensityAutoReset {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsMainRigidBodyAngularVelocityMps {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsMainRigidBodyChangeCenterOfMassLocal {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsRemoveDroppedArmorForIronKnuckle {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsRigidBodyRotateToYUp {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsRigidBodySensorChangeScale {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsRigidBodySetAngularVelocityToMoveTo {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsRigidBodySetRotation {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsRigidBodySetVelocityByAlias {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsRigidBodySetVelocityInLocalSpace {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsRigidBodySetVelocityInWorldSpace {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsRigidBodySetVelocityMps {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsRigidBodySetVelocityToMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsSetBoneAxisRotationSpeedFactor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsSetBoneAxisTranslationSpeedFactor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsSetBoneModifierPause {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsSetCallbackTriggeredForArea {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsSetCharacterControllerUpdateRotateType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsSetCharacterGravityScale {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsSetCharacterMoveStateFree {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsSetEnableSlopeLimit {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsSetForwardDir {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsSetForwardDirY {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsSetNoRestitutionAutoReset {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsShapeCylinderSetHeightScale {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsShapePolytopeChangeScale {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePhysicsSliderConstraintSetMortorVelocity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayExampleForSession {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayWaitIfOnetimeAsEnd {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerAnimalGlide {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerAttractObject {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerBootsChange {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerBreakFrozen {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCalcHookshotShootAnime {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCalcHookshotUpperAnim {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCalcKey {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCalcPreInput {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCalcStick {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCameraAiming {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCameraChase {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCameraEventMultiTalkRet {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCameraEventSingle {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCameraEventSwitcher {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCameraEventTalk {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCameraEventTalkAIRet {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCameraEventTalkManualCtrlRet {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCameraEventTalkOverShoulder {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCameraFix {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCameraHorse {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCameraHorseLockOnEmpty {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCameraHorseRevolve {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCameraInitialize {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCameraKeep {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCameraLockOnAimingAt {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCameraPostUpdate {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCameraPreUpdate {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCameraSwitcher {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCameraTail {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCameraUpdate {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCameraZoomTarget {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerChangeLure {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerClamber {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerClamberOutOfWater {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCliffHoldJump {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerClimb {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerClimbLadder {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCommonDo {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCommonDoHold {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerControlMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCrawl {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerCrouchGuard {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecutePlayerDebugMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

}  // namespace game::cls
