#pragma once

namespace pp {
enum class VisitResult { Continue, Stop };
class ObjectRegistrationVisitor;
class ParameterReferenceVisitor;
class ParamVisitor;
class ValueVisitor;
class ObjectVisitor;
}  // namespace pp

namespace phive {
class LBPlannerLocalSteeringParam {
public:
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class LBPlannerNavigationParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class LBPlannerMotionWarpParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace game::param {
class LocomotionBehaviorActuatorParamBase {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::param

namespace game::param {
class LocomotionBehaviorInterruptorParamBase {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::param

namespace game::param {
class LocomotionBehaviorModifierParamBase {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::param

namespace game::param {
class LocomotionBehaviorPlannerParamBase {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::param

namespace game::param {
class LocomotionBehaviorDeterminerParamBase {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::param

namespace phive {
class LBConditionPathfindingStateParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class LBResultSteadyParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace game::param {
class LocomotionBehaviorResultParamBase {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::param

namespace phive {
class LBResultAnimationBasicParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class LBResultFailureStuckParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace phive

namespace phive {
class LBResultMotionBasicParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class LBResultNavigationBasicParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace game::cls {
class LocomotionBehaviorPipelineParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace game::param {
class LocomotionBehaviorSequenceParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::param

namespace phive {
class LocomotionBehaviorActuatorUnitParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class LocomotionBehaviorAnimationControllerUnitParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class LocomotionBehaviorDeterminerUnitParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class LocomotionBehaviorInterruptorUnitParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class LocomotionBehaviorModifierUnitParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class LocomotionBehaviorPlannerUnitParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class LocomotionBehaviorResultUnitParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace game::param {
class LBActuatorJumpParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::param

namespace game::param {
class LBDeterminerBasicParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::param

namespace phive {
class LBInterruptorEnteringUserEdgeParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace phive

namespace phive {
class LBPlannerParabolicJumpParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class LBModifierFarthestLOSParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace game::param {
class LBActuatorAnimeDrivenParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::param

namespace game::cls {
class LBAnimationControllerBipedalLocomotionParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace phive {
class LBAnimationControllerMMVelocityGoalParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class LBProcessorChangeGravityParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace game::param {
class LocomotionBehaviorProcessorParamBase {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::param

namespace phive {
class LocomotionBehaviorProcessorUnitParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class MotionMatchingAnmBiasParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class MotionMatchingAnmContinuationBias {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class MotionMatchingForbidComingInParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace phive

namespace phive {
class MotionMatchingForbidPlayingParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace phive

namespace engine::actor {
class ActorParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace engine::actor

namespace engine::component {
class BlackboardParamBool {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class BlackboardParamClr4f {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class BlackboardParamCustomType {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class BlackboardParamF32 {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class BlackboardParamFloatBase {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class BlackboardParamF64 {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class BlackboardParamMtx33f {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class BlackboardParamMtx34f {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class BlackboardParamPtr {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class BlackboardParamQuatf {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class BlackboardParamS16 {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class BlackboardParamIntBase {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class BlackboardParamS32 {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class BlackboardParamS64 {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class BlackboardParamS8 {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class BlackboardParamString {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class BlackboardParamU16 {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class BlackboardParamU32 {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class BlackboardParamU64 {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace engine::component

namespace game::cls {
class BlackboardParamU8 {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace engine::component {
class BlackboardParamUIntBase {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class BlackboardParamVec3f {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class BlackboardParamVec3i {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace engine::component

namespace engine::scene {
class SceneParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace engine::scene

namespace game::cls {
class GameParameterTable {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace game::cls {
class BoneBindParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace game::cls {
class CppExecutorParam {
public:
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace engine::component {
class EventMemberParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class EventPerformerParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace engine::component

namespace engine::component {
class MotionMatchingParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace engine::component

namespace game::cls {
class ObstacleParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace engine::reaction {
class CollisionReactionSettingParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace engine::reaction

namespace engine::cskip {
class DefaultPresetParameters {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace engine::cskip

namespace pp {
class Class_84eb3060 {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace pp

namespace game::cls {
class EventSettingComponentList {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace engine::framework {
class SpStepRateCell {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace engine::framework

namespace engine::reaction {
class WaterReactionSystemSetting {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace engine::reaction

namespace pp {
class Class_84eb7e40 {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace pp

