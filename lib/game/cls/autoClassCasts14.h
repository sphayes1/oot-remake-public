#pragma once

#include "game/cls/classDescriptor.h"

namespace game::ai {
class SelectorActorInFrontOfTarget {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorActorIsFacingTargetDir {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorActorIsFacingTargetPos {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorAddInactive {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorAgonyStone {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorAttentionSenderIsPlayerReservedDoAction {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorAttentionSenderIsReservedDoAction {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorBSABrainVerbUpdater {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorBSACurrentActionSeqStatus {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorBSAHorseLoopTargetAndWaitAI {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorBSANoMoveAnimalInterruptAction {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorBSAWanderDefault {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorBSAWildHorseDefWanderAI {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorBongoBongoActionSeq {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorBoolTrigger {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorChangeChildOnChildEndOrCounterEnd {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorChangeChildOnFinishResult {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorChangeChildOnInputBoolTrueAlways {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorDarkLinkMirrorAction {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorDoorCanClose {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorDungeonBossDodongoAfterFireAttackActionRandomChoice {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorDungeonBossKotakeKoumeMoveAnimRandomChoice {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorFireWallTrapPlayerDistanceSelectBurnState {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorFishShouldTurn {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorFloormasterDivideInEnlargementMoveByHoldActorSleepNum {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorGeneralCounterComponent {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorGenericChildResultTimeout {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorGenericForceResultOneToOne {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorGenericLoopChildSwitcher {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorGenericSeqRepeatChild {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorGrassIsShake {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorGroupBattleAttackPermission {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorHorseDamageReaction {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class UnriddenHorseSelector {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorHorseRidden {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorHorseRoot {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorHorseUpdateMoveToPlayerFar {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorInputEnterAgain {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorJustAvoidForDinolfos {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorKotaleKoumeLandBattle {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorLifterLessLiftGrade {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorLifterLessOrEqualLiftGrade {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorMathCompareInt {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorMathLessOrEqualS32 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorMathLessS32 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorMiniGameCatchCuccoHint {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorMiniGameDiggingHoleJudgeNearPoint {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorMiniGameDiggingHoleSimpleLotteryResult {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorMiniGameDiggingHoleStoredRandomChoice3 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorMiniGameDivingCheckClear {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorMirrorShieldReflectAndAbsorb {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorMorphaBattleFeeling {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorNaviBlockState {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorNaviSwimState {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorNoAttackRangeKeepMove {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorNoNavMeshBattle {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorNpcIsControlIgnorePlayer {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorNpcIsEquipmentStateEqual {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorNpcIsSetLookIKTarget {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorNpcJudgeStagger {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorNpcSecurityGuardCheckCustomLOSDistance {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorNpcShouldAlwaysPlayCrouchASWhenReactingThreat {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorNpcShouldChangePostureWhenReactingThreat {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorPathfindingLOSFrontOrBack {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorPathfindingStuckEndCheck {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorPhantomGanonAppearPointActor {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorPhysicsRigidBodyMotionTypeEntity {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorPlayerGrabPushPull {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorPlayerPreLift {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorPlayerRolling {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorQuadrupedUpdateStatusRiddenByEnemy {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorQuadrupedUpdateStatusRiddenByNPC {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorRiderIsReceivedMessageFromRidable {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorScreenOpenCloseState {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorScrubForestStageApproachTargetMessageReceiver {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorSearchHorseEscapePositionRiddenByNPC {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorShouldTurnTowardTarget {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorSkullwalltulaSchedule {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorTargetIsInaccessible {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorTestSample {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorTimeOutForceReturn {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorTorchSlugWander {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorU32 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorVectorIsFacingTargetPos {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class _LocalModule_949ad9ee2e0cModule {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class EnemyDiscoveryResponsePorts {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class NaviUtilCalcRotationModule {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class Class_84e3f6b8 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class _LocalModule_5a63495a8b35Module {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class FollowMovePorts {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::autoplace {
class PlaceObj {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::autoplace

namespace game::param {
class Class_84e40210 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::param

namespace game::event {
class AdditionalTraversePos {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::event

namespace game::event {
class CutChangeParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::event

namespace game::event {
class FixedTerrainCalcCenter {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::event

namespace game::event {
class RecordMovieEventSetting {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::event

namespace game::event {
class RecordedCameraInfoInAdvance {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::event

namespace game::cls {
class Class_84e41a10 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::event {
class RecordedProfileInfoInAdvance {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::event

namespace game::event {
class TerrainCalcCenterInfo {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::event

namespace game::animal {
class DomesticGameParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::animal

namespace game::bsa::ActionSeq {
class AIScheduleThreatReaction {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa::ActionSeq

namespace game::bsa {
class ActionSeqGanonLandBattle {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeqPoeLandBattle {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_AlertedRegistration {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_AmosMoveToTarget {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_DodongoMoveToBomb {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_DungeonBossTwinRova_LandBattle {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_Escape {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_FishMoveToAndAction {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_GanondorfCommonFlyingBattle {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_GeneralCounter {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_GuayWander {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::ai {
class ActionSeq_MoveFromExitOnlyFace__vfn_0 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::bsa {
class ActionSeq_NearCreatePopup {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::ai {
class ActionSeq_NoMove__vfn_0 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::bsa {
class ActionSeq_Npc_RideHorse {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_QuadrupedWander {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_RangeKeepMoveWithInaccessibleTarget {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_SimpleReturnFromDamage {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_SpecifiedDistanceForwardMove {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_Timer {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class EquippedToolFields {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::cls {
class Class_84e46c38 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::param {
class AttackVerbContainerBase__vfn_0 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::param

namespace game::cls {
class Class_84e48c98 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e49330 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::param {
class OptimizeChangeBancParam__vfn_0 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::param

namespace game::param {
class ProductListForDebug__vfn_0 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::param

namespace game::cls {
class Class_84e49660 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::param {
class CaptureExpand__vfn_0 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::param

namespace game::cls {
class Class_84e4a920 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class HelmetParam__vfn_0 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::param {
class ModelArrayParam__vfn_0 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::param

namespace game::param {
class NpcBoneBindParam__vfn_0 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::param

namespace game::cls {
class Class_84e4b700 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::component {
class RepresentedByHeightMapRegisteredActorParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::component

namespace game::component {
class TerrainDeformParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::component

namespace game::cls {
class Class_84e4c620 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::param {
class XLinkArrayParam__vfn_0 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::param

namespace game::cls {
class Class_84e4e250 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::param {
class ConditionOverrideableHighPriority__vfn_0 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::param

namespace game::drop {
class DropConditionBase {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::drop

namespace game::enemy {
class AmosParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class BariParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class BubbleBullet {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::cls {
class Class_84e50b20 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e50b30 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e50b40 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e50b60 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::enemy {
class DungeonBossGanonAttentionActorParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class DungeonBossGanonShockSquirt {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class DungeonBossGanondorfThunderShockwave {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class DungeonBossPhantomGanonThunderParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game {
class enemy_84b78bf0 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game

namespace game::cls {
class Class_84e50ea0 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::enemy {
class FlareDancerFireDanceBall {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class FlareDancerParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class GanonBulletShockSquirtDropParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::cls {
class Class_84e51008 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e51128 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e51268 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e51278 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::enemy {
class PhantomGanonPerformer {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class PoeCommonSmashDieParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::cls {
class Class_84e516a0 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e516b0 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::enemy {
class PoeSistersParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class PoeSpiritHyruleFieldCommon {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class ScrubDekuNutParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::life {
class DrownDamageParameters {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::life

namespace game::npc {
class Kakashi_AxisParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::npc

namespace game {
class object_84b869e0 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game

namespace game::object {
class FakeEyeSwitch {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::object

namespace game::object {
class Shutter {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::object

namespace game::cls {
class Class_84e53e88 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e53e98 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::scene {
class SystemCullingMgr {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::scene

namespace game::cls {
class Class_84e560e0 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e560f0 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e56838 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game {
class GameSafetySetting {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game

namespace game::gamebalance {
class DifficultyRangeParameter {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::gamebalance

namespace game::cls {
class Class_84e572a8 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::actor {
class PaddleShipParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::actor

namespace game::actor {
class TwistedCorridorParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::actor

namespace game::animal {
class AnimalButterflyToFairyParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::animal

namespace game::animal {
class Cow_MQ_InsideJabuJabuBelly_Switch {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::animal

namespace game::animal {
class FlockCuccoParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::animal

namespace game::animal {
class Frog {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::animal

namespace game::animal {
class SharkParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::animal

namespace game::enemy {
class AnubisParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class BabyDodongoParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class BeamosParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::cls {
class Class_84e57c88 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e57e18 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::enemy {
class DeadHandHand {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class DodongoParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::cls {
class Class_84e581d8 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e581e8 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game {
class enemy_84b970b8 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game

namespace game::enemy {
class DungeonBossTwinrovaBulletParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class FloormasterParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class FlyingPotParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class FreezardParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class GhostPicturePerformerParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class GibdoParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::cls {
class Class_84e58be0 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::enemy {
class HariboteParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class KotakeKoumeTwinrovaGuardBreakBulletParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class OctarockStoneVacuumParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class ScrubForestStageElderParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class ScrubForestStageParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class ScrubMadParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class ShellBladeParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class SpikeParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class TailpasaranParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class TektiteParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class TorchSlugParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class TrickyDoorParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::enemy {
class VolvagiaFireBreathFieldParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::enemy

namespace game::event {
class EventRequestParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::event

namespace game::fieldobject {
class LightSwitchParameter {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::fieldobject

namespace game::horse {
class HorseTackParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::horse

namespace game::cls {
class Class_84e59e88 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e59f08 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::npc {
class GhostNoCalcSkipModelAlphaProcParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::npc

namespace game::npc {
class NpcHyliaZeldaAdult {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::npc

namespace game::cls {
class Class_84e5a318 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::npc {
class NpcImplementationProgress {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::npc

namespace game::npc {
class NpcJabJabParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::npc

namespace game::npc {
class NpcScale {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::npc

namespace game::cls {
class Class_84e5a5b0 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e5a720 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::Object {
class BarrelBomb {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::Object

namespace game::object {
class BombFlowerParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::object

namespace game::object {
class EftLoc_BasicThunderParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::object

namespace game::object {
class EftLoc_DeathMountainVolcanoParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::object

namespace game::object {
class EftLoc_FairySpiritAppearPointParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::object

namespace game::object {
class Elevator_00 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::object

namespace game::object {
class FallingRockManagerGanon_01 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::object

namespace game::object {
class FallingRockManager_01 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::object

namespace game::object {
class FallingRockManager_02 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::object

namespace game::object {
class FallingRockManager_05 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::object

namespace game::object {
class FireWallTrapParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::object

namespace game::object {
class GhostPictureParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::object

namespace game::object {
class GoronCityEmissionProp {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::object

namespace game::cls {
class Class_84e5b520 {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::object {
class HammerSwitchParam {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::object

namespace game::object {
class HookShotTargetForDragonStatueParameter {
public:
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::object
