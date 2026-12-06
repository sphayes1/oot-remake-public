#pragma once

#include "game/cls/classDescriptor.h"

namespace game::cls {

class QueryPathfindingCheckLineOfSight {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPathfindingCheckLineOfSightWithDir {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPathfindingCheckLineOfSightWithLimitedAngle {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPathfindingGetCurrentGoal {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPathfindingGetCurrentNavMeshFaceTraversability {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPathfindingGetDesiredSpeedPerSec {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPathfindingGetDesiredVelocityPerSec {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPathfindingGetGoalReachedDistance {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPathfindingGetInitialCharacterType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPathfindingGetPathDirection {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPathfindingGetState {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPathfindingGetVelocityWithCheckDecel {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPathfindingIsEndCloseFittingOnGoalReached {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPathfindingIsReachableGoalDiff {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPathfindingIsRequestingPath {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPathfindingIsRequestingPathNoError {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPathfindingIsStateEqual {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPathfindingPredictedCornerBegin {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPeahatAvoidMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPeahatRayCastDistanceToGround {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionAffinityIsAttacking {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionAppendDataList {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionCheckTerrorEmitSubType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionCheckTerrorEmitType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionCompareConditionDistance {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionCompareConditionEmitLevel {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionCompareConditionParty {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionCompareConditionSameAffiliation {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionCompareConditionTargetAffiliationsIndex {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionCompareConditionTargetPosDistance {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionCompareConditionTerrorEmitTypeForNPCPreference {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionDataIsCover {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionDataIsSuspiciousFlagOn {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionDataListGetSize {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionExtractPerceiveData {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilter {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterAffinity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterAffinityAndGetPerceiveData {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterByRayCast {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionActionVerbAttribute {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionAffinity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionAffordance {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionAngle {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionBattleTargetAffiliation {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionBrainVerbAttribute {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionBurning {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionCanReserveInteraction {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionDamageAffiliation {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionDistance {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionFoods {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionIActorTag {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionInDungeonRoomPlayer {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionInsideTerritory {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionInterestEmitType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionIsAlive {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionIsCover {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionIsEquipment {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionIsInMemory {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionIsLevelGreaterThan {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionIsNotStealthAttackTarget {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionIsNpcSpecialCondition {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionIsPlayerInteracted {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionLOS {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionLiftable {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionLiftableBindState {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionLiftableThrown {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionMustGreetToNpcFriend {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionNPCEscapeTarget {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionPerceptionID {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionSensorLayerCoverPlayer {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionShootableOnShootState {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionSpeed {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionSuspiciousFlag {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionTarget {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionTargetAffiliations {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionTargetSlot {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionTerrorEmitType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionUnderHeight {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterConditionVerticalRangeToAimPos {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterExcludeTerror {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterHight {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_82abc5c0 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterIsGiveWay {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterIsInHidingHole {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterIsTargetPosOnValidNavMesh {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterIsUngettableInWater {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterOcarinaInterestEmitType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterPickById {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterReactionNoizeAffiliations {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterSimpleInterestEmitType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterSpeed {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterTektiteHight {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionFilterTerrorEmitType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionGetAffiliationFromPerceptionData {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionGetCircumRadius {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionGetDirAwayFromAllies {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionGetInterestForFeverMask {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionGetListCount {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionGetPerceiveDataFromList {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionGetSenseIntuitionRange {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionGetSenseSightParam {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionGetSystemAffiliationPos {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionInterestEmitTypeIsOcarinaReaction {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionIsOcarinaMelody {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionIsPositionWithinSight {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionIsSetCustomSenseParameter {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionIsTagOnFromPerceiveData {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionLastTerrorEmitData {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionMakePerceiveDataList {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerceptionSortPerceiveDataList {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerimeterDetectorCliffCheck {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerimeterDetectorGroundHitInfo {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerimeterDetectorHit {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerimeterDetectorWallCliffMove {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPerimeterDetectorWallInfo {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPersonalityGetIsSoldier {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPersonalityGetIsTempProhibitLipSync {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhantomGanonHorseGetRideJumpCurveParam {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhantomGanonHorsePerformerGetMoveSpeedCurveParam {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhyicsGetSpreadSupportDepthIDFromActorLink {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCalcConstraintPivotRelativeVelocity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCastRayEntity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCastRayEntityNoMoveAnimal {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCastRigidBodyEntityToRigidBody {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCastShapeEntitySphereWithLayerHitMask {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCastShapeEntityWithLayerHitMask {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCastShapeSensorSphere {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCastZeroCylinderEntity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctCalcDirAxisRotateToTarget {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctCalcDirRotateToTarget {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctCheckAffordanceOnGround {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctCheckHitFromLayer {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctCheckWallHit {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctGetAngularVelocityRps {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctGetCurrentMoveStateType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctGetForwardDir {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctGetForwardSpeedMpf {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctGetForwardSpeedMps {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctGetForwardSpeedMpsNotMerged {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctGetGravity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctGetLinearVelocity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctGetLinearVelocityFromActorLink {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctGetMoveUpDir {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctGetWaterDepth {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctGetWaterType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctIsFalling {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctIsHitTargetActor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctIsModelUnderWaterSurface {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctIsOnGround {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctIsPreLand {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctIsStableWaterLevel {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCctIsTriggerOnGround {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCheckContactPlayer {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCheckPlayerContactSongOfTimeBlock {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsContactPlayer {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCreateSensorHitInfoFromContactPoint {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsCreateSensorHitInfoFromEntityContact {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsEntityHasContactUnderCertainDistance {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsFootIKGetCurrentOption {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetActorVelocity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetAngularVelocityInLocal {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetBoneModifierIndex {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetBoundingBoxHalfSize {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetCharacterControllerUpdateRotateType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetContactPointIsTagOn {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetCurrentMatterRigidBody {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetFootIKResultWaistOffset {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetForwardDirY {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetInertialBoneModifierStable {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetLastCenterOfMassLocal {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetLastGravity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetLaunchVelocityByAngle {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetLaunchVelocityByTime {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetLinearVelocityFromDisplacement {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetLinearVelocityInLocal {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetLinkConstraintState {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetMainRigidBody {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetMainRigidBodyBase {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetMainRigidBodyBoundBoxLocalMaxMin {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetMainRigidBodyBoundingBoxCenter {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetMainRigidBodyBoundingBoxLocalHalfSize {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetMainRigidBodyBoundingBoxWorldInfoFromActorLink {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetMainRigidBodyInfoFromActorLink {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetRigidBodyBoundingBoxLocalHalfSize {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetRigidBodyByControllerAndBodyName {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetRigidBodyInitialBuoyancyDensity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetRigidBodyMotionTypeEntity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetRigidBodyPosition {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetRigidBodyPositionAndRotation {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetRigidBodySensorByIndex {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetRigidBodyType {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetShapeCapsule {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetShapeSphere {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetSpreadSupportDepthID {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetSupportSurfaceNormal {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsGetTailBoneControllerIsActive {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsHasConstraint {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsHasContactWithinAnyLayer {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsHasContactWithinAnySubLayerEntity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsHasContactWithinCertainAngleAndGetImpulse {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsHasContactWithinCertainAngleAndSubLayer {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsHasContactWithinCertainAngle_JabuElevator {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsIsAnyHitEntity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsIsAnyHitEntityOptionImpulseAndOverlap {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsIsContactSurfaceMaterialAndSubMaterialOn {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsIsCuccoStandSafeSurface {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsIsDamagedEntityContactToSphere {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsIsEntityHitSpecific {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsIsHitBulletBodyEntity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsIsHitEntity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsIsHitEntityAndFullyVelocityByContacted {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsIsHitSand {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsIsHittingGround {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsIsInsideLava {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsIsMaterialContactToSphere {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsIsMotionStable {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsIsOnTargetContactSurfaceMaterial {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsIsPlayerHitEntity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsIsPlayerHitEntityInCliffHold {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsIsRepeledByOtherLeever {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsIsRigidBodyWithAtUserTagContact {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsIsSensorHitToAimTerror {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsIsSpreadSupportActive {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsMainRigidBodyContactIsLastLifterLinkPlayer {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsMainRigidBodyIsInWater {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsMatterRigidBodyGetSubLayerEntity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsOutputLayerEntity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsOutputLayerSensor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsProjectileMotionInitialVelocityToTarget {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsRayCastEntity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsRayCastEntityIgnoreReverseNormal {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsRayCastIsInsideGround {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsRayCastSensor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsRayCastSmokeToTargetLookPos {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsRigidBodyEntityGetMass {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsRigidBodyGetShape {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsRigidBodyIsNextEnableLayerMaskEntity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsSliderConstraintCalsLastSliderPosition {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsSliderConstraintGetPivot {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsSliderConstraintGetSliderLimit {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsSliderConstraintIsOnTheEdge {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPhysicsWorldGravity {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPlacementMotionIsBeingFixedPlacement {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPlacementMotionIsResourceBriedPlacement {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPlayerASIsActiveHoldEvent {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPlayerCalcActorRelativeDigitalInput {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPlayerCalcActorRelativeDigitalInput2 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPlayerCameraControllerInput {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPlayerCheckLeftStickLength {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class QueryPlayerGetCurrentActionVerb {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

}  // namespace game::cls
