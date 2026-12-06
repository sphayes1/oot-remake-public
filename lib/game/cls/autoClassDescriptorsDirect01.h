#pragma once

#include "game/cls/classDescriptor.h"

namespace game::ai {
class HasDoActionClient {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ModelBindByMessage {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::cls {
class CameraDoorOpenMove {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::ai {
class BokoblinActionRunModule {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class EnemyCommonStoreBattleTargetsToMemoryModuleModule {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteASPlayByPlugForEventWithControllerIndex {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteASTryPlayByPlug {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBSAInvokeActionVerbForQuadrupedRun {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBSAInvokeActionVerbWithArgsWithResultPolicyPlug {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBSASetActionVerbAndForceChangeByPlug {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBlackboardSetActor {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteCloseRailMove {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteCurveCounter {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDamageKnockBackAttackVelDirection {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkBackFlip {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkBackFlipLand {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkBasicAttack {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkChargeAttack {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkChargeMove {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkChargeWaitAction {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkDrawnSubAction {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkJump {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkJumpAttack {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkLand {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkMoveBase {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkReactionGuard {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkReactionGuardJustRepelled {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkReactionHugeHit {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkRolling {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkSideStep {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkSideStepLand {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkSlippingDown {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEventPlayerAbyss {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEventPlayerDie {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteFishMove {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteForestTempleMovableBoxPuzzleControl {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteGenericCounterAnytimeRset {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteGenericCounterNoResetUntilFinishByPlug {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteGenericCounterWithConditionAndAnytimeReset {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteGhostPicturePerfomerPoeAmyControl {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteHorseRiddenByNPCWaitEx {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteHorseSwimAction {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteHorseTraceRailForGambleRace {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteLogicSetBool {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteLookIKArbiterActivateByTargetSlot {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteMoveFireWallCalcRailMove {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteNPCTerrorPathFindingUserUsePathfinding {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteNpcSetZoraRutoWaterInfo {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecutePeahatLarvaDamageColorAndLight {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsCctReduceVelocityByMovementParam {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsRigidBodyChangePositionAndRotationByName {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerCameraAbyss {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerCameraEventMovePos {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerCameraEventMultiTalk {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerCameraEventReturnSavePoint {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerCameraEventTalkAI {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerCameraEventTalkManualCtrl {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerCameraLockOn {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerReactionBurning {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteRequestAreaBgmLostWood {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteRollingRockSpeedDecayRailMove {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteShooterPrepareWithTarget {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteSoundPlaySoundSyncToBgm {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ExecuteVolvagiaPhysicsRigidBodyRotateToTargetForwardDir {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class MogurudoPerceptionFavoriteFoodTargetSearchAndMemoryModule {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class NPCCommonUtilityModule {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class TurnToHomeRotModule {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class EnemyCommonResetTargetsAndTrackedModule {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class OneShotAIScheduleChangePhysicsSetting {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class OneShotActorHolderDisconnectActorLink {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class OneShotAddGameDataInt {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class OneShotAddGameDataIntHashCalculated {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class OneShotAddNonStructGameDataFloat {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class OneShotBSABrainVerbSetter {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class OneShotEventMemberRequestEventByArg {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class OneShotEventPlayerRequestGravityPushForce {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class OneShotEventSendMessageToPlayerExt {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class OneShotExcludeNextTalkChoiceAndSetActorName {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class OneShotGenericSendLifeMessage {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsRequestDeathContactActorDiesFromGimmick {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestUpdateBrainNextFrameDodongo {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class OneShotSendEnemyCoopDiscoverTargetRequestMessage {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetGameDataBool {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetNonStructGameDataBool {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundEventControlScenery {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class CheckActorForwardObjectModule {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryAIScheduleGetChaseTargetActorInfoNpcHylia030Child {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryASHasCommand {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryActorGetNearestPointOnRailInfoExtend {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryActorGetRailNextPointExtend {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryActorGetReferenceLinkDstActorInfoByActorName {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryActorHolderIsReadyState {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryApproachSpeedMinMax {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryBSAGetActionVerbArgsApproachRate {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryBlackboardGetActor {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryBlackboardGetF32FromShared {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryBlackboardHaveBool {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryBlackboardOverwriteParamAddBool {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryCctCalcDirAndSpeedAvoidPerception {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryGetCurrentGameBancParam {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryGetGameDataBool {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryGetLastAttackerInfoFromExternalDamageCalculator {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryGetNearestAfffordanceMemoryData {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryGetNonStructGameDataBool {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryInsideVHDistDirWithBaseSpecification {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryKeesePerceptionFilterIsTargetPosSafeSurrounding {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryLogicGetBool {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryNaviCalcSpeedForEnemy {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryNpcBlockerBalloonMessageParamGetMstxtLabel {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryPerceptionCompareConditionAge {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryPerceptionFilterActorName {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryPerceptionFilterConditionLiftableOnGroundFavoriteFood {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryPerceptionFilterConditionTargetOrSameLastUserAffiliations {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryPerceptionFilterIsValidLiftDoAction {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsCastShapeEntitySpherePorts {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::cls {
class Class_84e33de8 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::ai {
class QueryPhysicsHasContactWithinCertainAngleAndMaterial {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsIsAnyHitSensorCheckLayer {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsIsHitEntityWall {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsRayCastDistanceToGroundFromPosition {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryPlayerTurnToDoTargetEndPos {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryReferenceLinkGetPerceptionIDByAffordance {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QuerySensorHitIsHitTgExtention {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QuerySetTreasureboxGetEventRequestArg {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryStepSwitchInWaterIsContactPlayerEquipBoots {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryUserPerceptionIsInsideSphereAnyPos {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class QueryVFRCounterF32Input {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class ActorCheckRotateModule {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class EnemyCommonCommonPerceptionSetEscapeTargetFromTerrorModule {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorBSAKokkoInterruptActionPorts {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorDarkLinkBackFlip {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorDarkLinkChargeSelector {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorDarkLinkSideStep {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorGenericMultiBoolNotChangeElapsedTime {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorHorseMoveToPlayer {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorNpcZoraRutoBSAInterruptAction {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorPlayerSchedulerAnimalGlide {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorPlayerSpSchedulerBoomerangCatch {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorRangeAndAltitudeDifferenceAntiChattering {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class SelectorSwitchStepOnOffForRuto {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::cls {
class Class_84e3f728 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e3f738 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e3f778 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e3f830 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e40198 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e40288 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e40298 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::camera {
class PlayerCameraParamLockOn {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::camera

namespace game::cls {
class Class_84e41090 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e410e8 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e410f8 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e41140 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e41ac0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e41ae0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e41b10 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e41bc0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class ResModelBlade {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e42588 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e425b8 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e42878 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e428d8 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e428c8 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class AddLinearVelocityCalcVelocityCallback {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class ActionSeqProcAIScheduleOverwritePostureToStandIfNotSitOnObject__vfn_0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::bsa {
class ActionSeq_LoachWander {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class MoveToAttackFields {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_MoveToDefaultWithTimeOutAndDistanceLimit {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_ObstacleAvoidTurn {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_PickUpForEat {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_RangeKeepMoveAndSimpleAction {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_RangedAttackOrNearAttack {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::cls {
class ActionSeq_Shout__vfn_0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::bsa {
class ActionSeq_SimpleWithTurnForTarget {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_ViewWaitWithPeriodicAction {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class BBKeyValueBool {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionCheckActionSeqExecutedSuccessfullyByIndex {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionLastFrameActionVerb {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_RangeKeepMoveWithNearAndCloseSpAttack {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::bsa

namespace game::cls {
class Class_84e4c728 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e4c7d8 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e4c7e8 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e4c9a0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e4d650 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e4d960 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e4dcc0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e4dea0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e4e008 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e4e1e8 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e4f800 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::actor {
class EnvAnimalKokiriInsect {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::actor

namespace game::cls {
class Class_84e4f820 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::actor {
class OwnedHorseAnchorOverwriteCurrentPosition {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::actor

namespace game::cls {
class Class_84e51c20 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e51c40 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e520a0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e520e0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e52130 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e52728 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e52bb0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e53010 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e53238 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e53268 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e532a8 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e53fb0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e540b0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e54150 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e541b0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e54220 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e54fb8 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e54fd8 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e55058 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e550a8 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e55128 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e55178 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e55378 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e55548 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e55bb8 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e55e10 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e55fe0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e56060 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e569d8 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e569e8 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e56a88 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::object {
class SwitchStepOnTwoPeople {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::object

namespace game::cls {
class Class_84e5ec70 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::ai {
class HoldActorCheckDead {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class HoldActorObserverWithInstanceNameBySensorHitInfo {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class HoldBlackboardGetBool {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class Class_84e61f30 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class HoldPlayerCheckBoots {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class HoldSensorHitInfoGiveAbyssActorCondition {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class OperateANDFixInputTrue {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class OperateORFixInputTrue {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class TriggerBlackBoardSetBoolFalse {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::ai {
class TriggerChallengeSetStepNoEventPause {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::ai

namespace game::cls {
class Class_84e63ba0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e63bb0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e63be0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e63bf0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e63c20 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e63c30 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e63c50 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e63c60 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e63c70 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e63c90 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e63ca0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e63cb0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e63cc0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e63cf0 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls

namespace game::cls {
class Class_84e64150 {
public:
    const ::game::cls::ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ::game::cls::ClassDescriptor* requested);
};
}  // namespace game::cls
