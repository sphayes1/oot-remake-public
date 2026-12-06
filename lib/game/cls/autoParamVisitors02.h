#pragma once

namespace pp {
enum class VisitResult { Continue, Stop };
class ObjectRegistrationVisitor;
class ParameterReferenceVisitor;
class ParamVisitor;
class ValueVisitor;
class ObjectVisitor;
}  // namespace pp

namespace game {
class ActionSeqProcRerollRandoms {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game

namespace game {
class ActionSeqProcResetAttackInterval {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game

namespace game {
class ActionSeqProcResetForbiddenCounters {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game

namespace game {
class ActionSeqProcResetTempActionVerbContainerKey {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game

namespace game::bsa {
class ActionSeqProcSetBlackBoardBool {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeqProcSetBlackBoardS32 {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeqProcSetGeneralCounter {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeqProcSetInstantAttackInterval {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeqProcSetLogicBool {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeqProcSetPauseUpdateSightMtx {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeqProcShootableActorCreate {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeqProcTargetInMemory {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa::ActionSeq {
class AIScheduleMoveToRegistration {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa::ActionSeq

namespace game::bsa {
class ActionSeq_AlertedRegistration {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_AmosMoveToTarget {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::ai {
class ActionSeq_BassWander {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::ai

namespace game::bsa {
class BattleSequenceFields {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_DodongoMoveToBomb {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_DungeonBossTwinRova_LandBattle {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_Escape {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_FishMoveToAndAction {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_GanondorfCommonFlyingBattle {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_GeneralCounter {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_GuayWander {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_LoachWander {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::ai {
class ActionSeq_Minimal {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::ai

namespace game::ai {
class ActionSeq_MoveFromExitOnlyFace {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::ai

namespace game::bsa {
class MoveToActionFields {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class MoveToAttackFields {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_MoveToDefault {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_MoveToDefaultWithTimeOut {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_MoveToDefaultWithTimeOutAndDistanceLimit {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_NearCreatePopup {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::ai {
class ActionSeq_NoMove {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::ai

namespace game::bsa {
class ActionSeq_NoNaveMeshBattle {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_NoPathToTargetDefault {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_Npc_RideHorse {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_ObstacleAvoidTurn {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_PickUp {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_PickUpForEat {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class QuadrupedEscapeFields {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_QuadrupedWander {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_RailMoveToDefaultRegistration {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game {
class bsa_82c98be0 {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game

namespace game::bsa {
class ActionSeq_RangeKeepMoveAndSimpleAction {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_RangeKeepMoveWithInaccessibleTarget {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_RangeKeepMoveWithNearSpAttack {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_RangedAttackOrNearAttack {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::cls {
class ActionSeq_RangedAttack {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::cls

namespace game::cls {
class ActionSeq_Shout {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace game::bsa {
class SimpleSequenceFields {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_SimpleReturnFromDamage {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_SimpleWithResult {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_SimpleWithTurnRegistration {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_SimpleWithTurnForTarget {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_SpecifiedDistanceForwardMove {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_Timer {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_TurnTo {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class EquippedToolFields {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_ViewWait {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_ViewWaitWithPeriodicAction {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionSeq_WanderDefault {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionVerbPickConditionAngle {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game {
class bsa_82ca9860 {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game

namespace game {
class bsa_82ca9880 {
public:
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
};
}  // namespace game

namespace game {
class bsa_82ca9a60 {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game

namespace game::bsa {
class ActionVerbPickConditionBBBool {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionVerbPickConditionBBEnum {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionVerbPickConditionBBS32 {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionVerbPickConditionCoopAllyStandbyPosRegistration {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionVerbPickConditionDistanceRegistration {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionVerbPickConditionGameDataBool {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionVerbPickConditionGameDataInt {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionVerbPickConditionGeneralCounterRegistration {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionVerbPickConditionHeight {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game {
class ActionVerbPickConditionIsInsideUserPerception {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game

namespace game::bsa {
class ActionVerbPickConditionLOS {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionVerbPickConditionLife {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionVerbPickConditionMeleeBattlePermission {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionVerbPickConditionRayCast {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionVerbPickConditionShapeCast {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionVerbPickConditionShootableRest {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionVerbPickConditionSwiftAttack {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionVerbPickConditionSysPercep {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionVerbPickConditionTarget {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionVerbPickConditionTargetIsBehind {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionVerbPickConditionTargetLOS {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionVerbPickConditionUnreachableButMeleeable {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::bsa {
class ActionVerbPickConditionVAngle {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game {
class ActionVerbPickConditionWeaponSubType {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game

namespace game {
class ActonSeqProcResetTempIgnoreReactionNoiseAffiliationAll {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game

namespace game::bsa {
class ActonSeqProcSetTempIgnoreReactionNoiseAffiliation {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::bsa

