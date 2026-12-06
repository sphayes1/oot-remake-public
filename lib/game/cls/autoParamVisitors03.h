#pragma once

namespace pp {
enum class VisitResult { Continue, Stop };
class ObjectRegistrationVisitor;
class ParameterReferenceVisitor;
class ParamVisitor;
class ValueVisitor;
class ObjectVisitor;
}  // namespace pp

namespace game::bsa {
class ActonSeqProcSetTempIgnoreReactionNoiseAffiliation {
public:
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class BBKeyValueBool {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionAIScheduleActionType {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionAIScheduleAwakenFlag {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionAIScheduleChaseState {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionAIScheduleCheckTimer {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfo {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionAIScheduleFlag {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionAIScheduleIsAlignmentPos {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionAIScheduleIsBattleEnemy {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionAIScheduleMoveTargetDistance {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionAIScheduleMoveToSleep {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionAIScheduleMovingWaypoint {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionAISchedulePostureType {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionAIScheduleState {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionASHoldEvent {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionActionSeqRandom {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionActionSeqStatus {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionActionVerb {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionActionVerbAttr {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionBlackboardBool {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionBlackboardEnum {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionBlackboardS32Registration {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionBlackboardString {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionBrainVerb {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionCheckActionSeqExecutedSuccessfullyByIndex {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionDiffRotation {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionDoActionTargetActionType {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionDynamicActorContainerHave {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionEquipmentIsEquipWeapon {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionEquipmentSlotEquipmentState {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionEquipmentSlotEquipped {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionGeneralCounterUnderZero {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionHasActorHolderActor {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionHasBattleLODMgrRequest {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionHasLOSToTarget {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionHasShield {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionHomeMtxDist {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionInNest {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionIsBurning {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionIsConditionConfusion {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionIsEnterFrameOfNewActionSeqContainer {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionIsEventActor {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionIsExistAliveMemoryData {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionIsExistDiedMemory {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionIsFirstLoopOfSequentialLoopMode {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionIsGameDataBool {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionIsInsideUserPerception {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionIsLifted {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionIsNewBrainVerbThisFrame {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionIsPhysicsPaused {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionIsReceiveTerror {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionIsSelfInTerritory {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionIsVibrate {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionLastFrameActionVerb {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionLastFrameBrainVerb {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionLifePercent {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionLifterIsStateBindWithLiftable {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionLifterIsStateNothing {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionLogicInputBoolRegistration {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionNaviAttentionDistance {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionNaviDiffRotPlayer {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class NaviFlagFields {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionNaviMoveFollowPlayer {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionNaviWaitType {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionPathfindingState {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionPlayerDebugImmediateGetFish {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionReferenceLink {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionRequestingPath {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionReturnFromInterruptAction {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionRidableIsRidden {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionRidableLastRiderType {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionRidableRiderType {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionRiderIsRiding {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionSelfPosIsValidNavMesh {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionShootableHasPrepareableActors {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionShootablePrepared {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionTargetActionVerbAttr {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionTargetAngleSubs {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionTargetBrainVerbAttr {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionTargetDiffHeight {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionTargetDistance {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionTargetInfoIsValid {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionTargetIsBuffFlagOn {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionTargetIsDefinedTagOn {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionTargetIsFrozen {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionTargetIsInMemory {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionTargetIsOutsideOfTerritory {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionTargetIsRideOnAny {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionTargetLiftableIsBindState {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionTargetLifterIsLifted {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionTargetPosIsValidNavMesh {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionTargetVelocity {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionTransitionAIScheduleBehavior {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionYUpAngle {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class MovementParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ConditionCheckActionSeqFlagByIndexBase {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_RangeKeepMoveWithNearAndCloseSpAttack {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::cls {
class AccessoryParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace game::apc {
class ActorPositionAndRotationData {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::apc

namespace game::apc {
class ActorPositionAndRotationDataWithName {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::apc

namespace game::apc {
class ActorPositionData {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::apc

namespace game::component {
class AnimeDrivenMoveParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::component

namespace game::component {
class ArmorParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::component

namespace game::component {
class DuplicatedModelParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::component

namespace game::component {
class DynamicEquipmentParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::component

namespace game::component {
class EmotionParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::component

namespace game::component {
class FishParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::component

namespace game::cls {
class FishingLineParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

