#pragma once

#include "game/cls/classDescriptor.h"

namespace game::cls {

class OneshotDeleteTargetFromMemory {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotDisableAmiiboMaskTalkFlag {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotDisableMaskTalkFlag {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotDisableRecentTalkFlag {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotDoNothing {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotDynamicEquipmentChangeChemicalTemporaryFlag {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotEditLocationalLight {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotEditLocationalLightAmplifier {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotEnterGameSafetySection {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotEventPlayerClimbOff {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotEventPlayerGetOff {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotEventPlayerLookAtObject {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotEventPlayerRequestUpdateFallDistancePos {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotEventPlayerResetBoneControl {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotGameBalanceReleaseMeleeBattlePermission {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotGenericClearSpeaker {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotHandIKSetExternalTarget {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotHorseCancelJump {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotIncreaseRupee {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotLeaveGameSafetySection {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotLookIKArbiterActivateByTargetSlot {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotLookIKArbiterDeactivate {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotLookIKArbiterForbidFromEvent {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotLookIKArbiterResetForbidFromEvent {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotModelSetMaterialVisible {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotNavMeshObjectRequestChangeSilhouetteModeByIndex {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotNorifyCutChangeForGraphics {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotOverwriteSceneShadingParams {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotOwnedHorseRequestParticipateInPlayingMainEvent {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotPhysicsChangeNoClamber {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotPlayerCameraNotifyCameraSwitchAlphaController {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotPlayerResetVirtualKeyTrigAttackWithPreInput {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotPlayerResetVirtualKeyTrigUseItemWithPreInput {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotQuadRupedSetGearPause {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotRagdollReactionControllerChangeCollisionMode {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotRefindRangeGameSafetySection {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotRequestPathQuery {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotRequestUpdateBrainShiledWaste {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotResetMassScale {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotResetOneShotActionSeqContainerKey {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotResetPerceptionParam {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotResetStopGeneralCounter {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotSelectChallenge {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotSetCutChangeCopyFrameNum {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotSetDynamicResolutionLoadThreshold {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotSetEnableHandIKExternalTarget {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotSetFadeTypeToEventFade {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotSetLODDisableCounter {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotSetLookIKPauseEnable {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotSetMassScale {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotSetMessageAdditionalChoice {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotSetOverwriteMaxWindSpeed {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotSetPixelScaleForModelLod {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotSetTargetToMemory {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotStopGeneralCounter {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotTryCutFoliage {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotTrySetBoolToASBlackboard {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotTrySetF32ToASBlackboard {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotWarpRidableAnimalToTargetPosAndRot {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotWarpToNearAnchor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotWarpToStarterLinkAnchor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotWarpToTargetPosAndRot {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotWarpToTargetPosAndYRot {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotXLinkSetPropertyF32 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneshotXLinkSetPropertyS32 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class PathFindingRequestPathWithTargetSlotModule {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SetGeneralCounter {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SetIsAttackMotion {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class WmClearHountedWastelandOutAreaTimeRatio {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class CommonIsReturnFromExternalDamageModule {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class CommonPhysicsCheckWallHitModule {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class EnemyCommonCommonChecktargetsuspiciousindividualModule {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteGetMessageDataForReturnFromDamage {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class GetIsMaxNumZero {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class GetNextLinearVelocity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class IsQueryCctJumpRequested {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OneShotPhysicsGetWaterSinkRate {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QUeryMathInterpolationCubicBezierCurve {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QieryAIScheduleIsIgnoreAnimDrivenTurn {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QieryAIScheduleIsRailMoveReverse {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAABBInScreen {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleCalcChaseTargetPos {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleCalcFlyMoveReachHeight {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleExistNavMeshCutArea {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleExistNextRailPointWaitAS {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetAnchor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetAnchorByActionType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetArrivalASName {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetBalloonMessageDisplayRestrictionInfo {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetCanAwake {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetChaseReachAS {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetChaseState {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetCurRailIndexRelatedToChallengeProgress {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetDesiredGear {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetDistanceConsideredAsArrival {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetEmotion {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetEquipmentState {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetEquipmentStateNoOverWrite {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetEventTurnTargetPos {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetEventTurnType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetFlyMoveClampVerticalImpulse {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetFlyMoveSpeedApproachRate {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetFlyWaitDistance {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetGatherLookTargetPos {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetGatheringASName {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetGatheringStateType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetGreetType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetGuestGatherAndMoveInfo {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetHostGatherAndMoveInfo {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetIsAIScheduleBSA {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetIsAlignmentWaitPosition {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetIsChase {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetIsTargetInChaseArea {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetIsThreatEndAnim {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetIsWarpTriggeredByOcarinaSunSong {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetLastArrivedPosition {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetLastRailPointIndex {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetLastTerrorLevel {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetLastTerrorType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetLogCategory {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetMoveTargetPos {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetMovingASName {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetMovingUpperASName {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetNotArrivalHeight {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetPosture {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetPreTargetAnchor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetRailCurrentIndex {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetRailDirectionAngle {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetRailIndex {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetRailPoint {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetRailTraceTargetPos {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetRailWaitAS {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetRescueWarpAnchor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetRoamWaitTime {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetTakeOffHeightAndFrame {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetTargetAnchor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetTerrorAffiliation {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetTerrorLevel {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetTerrorTargetPos {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetTerrorType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetTimer {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetTurnASName {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetVectorDegree180 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetWaitASByCurrentPosture {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetWaitASNameWhenVeryClose {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetWaitASPostThreatend {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleGetWaitArrivalASName {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleHaveTalkEventRelated {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsAIScheduleFlag {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsArriveTransformFixed {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsArrived {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsBalloonMessageDisplayRestrictionSpecialEntry {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsDisplayTerrorMessageOnly {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsEventContinueArrivalAS {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsFloatingWater {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsFlyMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsFlying {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsForceArrived {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsGetUpWhenTalk {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsGreet {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsInRailTraceRatePos {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsKeepPostureWhenGetUp {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsNeedCalcInLOD {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsOverCurrentPointWaitFrame {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsOwnerSleepInBed {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsOwnerSleeping {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsRailMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsSleepBedAndGround {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsSwimming {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsThroughGround {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsTurnToTargetFromVeryClose {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsTurnToTerror {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleIsWaitingAtRailPoint {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleJudgeEndTurn {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleRailIsAdjustAndRotate {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleTryGetGatherActorLink {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleTryGetRailTraceRatePos {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleTurnToFriendlyActor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleUseCustomTerrorMessage {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAIScheduleUseDefaultInterruptDamageAction {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryAISchedulergetCurrentAISchedule {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASCalcAnimeDrivenDeltaPosAndRot {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASCheckEnableAndSearchPartialSlot {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetCurrentCommand {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetCurrentCommandFromActorLink {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetCurrentFrame {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetCurrentModelMorphType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetEndFrame {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEvent {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventAcceleration {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventAcceptInput {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventAnmGroup {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventAnmSeqCancel {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventAtCollision {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventAttachmentVisibleOn {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventAwarenessScale {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventBindFairy {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventBounceSuppressor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventBowCharge {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventBurstPeriod {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventChanceAttackAfter {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventChangeForm {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventChangeSeFloorContact {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventDeceleration {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventDisableAIScheduleLOD {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventDisableArmFaceEvent {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventDisableBoneModifier {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventDisableGuard {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventDive {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventDodge {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventEffectOn {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventFailedCancel {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventFixedMoveDirection {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventFloorContact {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventFootIK {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventFreeMoving {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventGanonGanonSweepOut {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventGetOffBack {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventGohmaPointLightType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventGuard {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventGuardBreak {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventHandIK {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventHasToSyncRiderAnm {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventHoldingEyeBoneVariation {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventHoldingEyeTextureVariation {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventInfoBindFairyFromActorLink {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventInvalidAutoHeadLookIK {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventJstAvdRec {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventJumpCancel {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventKeepBoneControlAngle {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventLadderStepSync {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventLie {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventLimitLookIK {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventLookIK {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventModelInvisible {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventMogurudoWaitEating {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventNaviRotateRate {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventNoAutoAim {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventNoBlinkChangeFaceEmotion {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventNoChangeAS {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventNoChangeFaceAS {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventNoCurveInputAS {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventNoFaceControll {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventNoFeedbackControl {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventNoSeFloorContact {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventNoSpurs {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventNoise {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventOffCloth {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventOffHelperBone {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryASGetHoldEventOffTgSensorFilter {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

}  // namespace game::cls
