#include "game/cls/autoNodeDestroy25.h"

extern "C" {
void finalize_game_cls__Class_84ea8d78(void* node);
void finalize_game_cls__Class_84ea8d88(void* node);
void finalize_game_cls__Class_84c57aa8(void* node);
void finalize_game_cls__Class_84ea8f90(void* node);
void finalize_game_cls__Class_84ea8f70(void* node);
void finalize_game_cls__Class_84ea8f60(void* node);
void finalize_game_cls__Class_84c58478(void* node);
void finalize_game_cls__Class_84c58498(void* node);
void finalize_game_cls__Class_84ea9050(void* node);
void finalize_game_cls__Class_84ea9288(void* node);
void finalize_game_cls__Class_84ea9298(void* node);
void finalize_game_cls__Class_84c58b10(void* node);
void finalize_game_cls__Class_84ea92b8(void* node);
void finalize_phive__BoneModifierBaseFields(void* node);
void finalize_phive__BoneRotateInertialBase(void* node);
void finalize_phive__BonePositionLimitModifierParams(void* node);
void finalize_phive__BonePositionStabilizerModifierParams(void* node);
void finalize_phive__BoneRotationStabilizerModifierParams(void* node);
void finalize_phive__BoneVelocityStabilizerModifierParams(void* node);
void finalize_game_param__LocatorParamBase__vfn_0(void* node);
void finalize_phive__ClothCollidableParam(void* node);
void finalize_phive__ClothMeshParam(void* node);
void finalize_phive__ClothParam(void* node);
void finalize_game_cls__ExtensionBaseParam__vfn_0(void* node);
void finalize_phive__EyeTextureKinematicsControllerVariationInfoParam(void* node);
void finalize_phive__EyeTextureKinematicsControllerNamePathUnitParam(void* node);
void finalize_phive__EyeTextureKinematicsControllerUnitParam(void* node);
void finalize_phive__EyeTextureKinematicsControllerParam(void* node);
void finalize_phive__EyeTextureKinematicsControllerVariationUnitParam(void* node);
void finalize_game_param__Class_84ea7a40(void* node);
void finalize_game_param__Class_84ea7388(void* node);
void finalize_phive__FishBoneControllerNamePathUnitParam(void* node);
void finalize_phive__FishBoneControllerParam(void* node);
void finalize_phive__HandMultiBoneIKSolverParam__vfn_0(void* node);
void finalize_phive__HelperBoneConstraintSourceParam(void* node);
void finalize_game_param__HelperBoneParentConstraintParam__vfn_0(void* node);
void finalize_phive__InteractiveFloorKinematicWaveParam(void* node);
void finalize_phive__InteractiveFloorSimulationWaveParam(void* node);
void finalize_phive__InteractiveWaterSurfaceDynamicsParamFields(void* node);
void finalize_phive__LookIKResourceHeaderExtraBoneInfoParam(void* node);
void finalize_phive__MultiBoneIKBoneParam(void* node);
void finalize_game_cls__PhiveEntityControlExtensionParam__vfn_0(void* node);
void finalize_phive__PoseFeatureMappingControllerParam(void* node);
void finalize_game_param__PoseFeatureRecognizeInputRefinerParam__vfn_0(void* node);
void finalize_game_param__PoseFeatureRecognizerParam__vfn_0(void* node);
void finalize_phive__PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam(void* node);
void finalize_game_cls__PoseFeatureRecognizerFootContactParam__vfn_0(void* node);
void finalize_phive__PoseFeatureRecognizerRootOffsetParam(void* node);
void finalize_game_param__PoseFeatureRecognizingSetBaseParam__vfn_0(void* node);
void finalize_game_param__PoseFeatureRecognizingSet_H36M_MPH_Param__vfn_0(void* node);
void finalize_phive__PoseFeatureRefinerClampParam(void* node);
void finalize_phive__PoseFeatureRefinerExaggerationParam(void* node);
void finalize_phive__PoseFeatureRefinerSmoothingFilterParam(void* node);
void finalize_game_param__PoseFeatureRefinerParam__vfn_0(void* node);
void finalize_phive__RigidBodyEntitySelectParam(void* node);
void finalize_phive__SnakeMultiBoneIKSolverParam(void* node);
void finalize_game_param__SnakeIKParam__vfn_0(void* node);
void finalize_phive__TailBoneControllerNamePathUnitParam(void* node);
void finalize_phive__TailBoneResourceHeaderBoneInfoParam(void* node);
void finalize_phive__TailBoneResourceHeaderParamObjectMembers(void* node);
void finalize_phive__TailBoneResourceHeaderVariationInfoParam(void* node);
void finalize_phive__TailBoneResourceHeaderSimPointInfoParam(void* node);
void finalize_phive__TailBoneResourceVariationSimPointParam(void* node);
void finalize_phive__TailBoneResourceVariationUnitParam(void* node);
void finalize_game_param__CharacterControllerComponentBaseParam__vfn_0(void* node);
void finalize_phive__CharacterUpdateFollowSurfaceParam(void* node);
void finalize_game_cls__CharacterUpdateDynamicFollowSurfaceParam__vfn_0(void* node);
void finalize_phive__ContactCollectionSuperParamRegistration(void* node);
void finalize_phive__RigidBodyControllerUnitSuperParam(void* node);
void finalize_phive__RagdollAdditionalBodyStructureParam(void* node);
void finalize_phive__RagdollJointParam(void* node);
void finalize_phive__RagdollBodyParam(void* node);
void finalize_game_param__RagdollJointGroupParam__vfn_0(void* node);
void finalize_phive__RagdollOperationAngular(void* node);
void finalize_phive__RagdollOperationLinear(void* node);
void finalize_game_param__RagdollReactionListParam__vfn_0(void* node);
void finalize_phive__RigidBodySuperParam(void* node);
void finalize_phive__ShapeUnitPrimitiveSuperParam(void* node);
void finalize_phive__ShapeUnitTmbMeshParam(void* node);
void finalize_phive__AggregationModeSettingUnitSensorParam(void* node);
void finalize_phive__ConstraintManualJointBaseParam(void* node);
void finalize_phive__ConstraintManualJointFixedParam__vfn_0(void* node);
void finalize_phive__ConstraintManualJointSpringDamperParam__vfn_0(void* node);
void finalize_phive__ConstraintManualJointHingeParam__vfn_0(void* node);
void finalize_phive__ConstraintBoneJointBallAndSocketParam__vfn_0(void* node);
void finalize_phive__ConstraintBoneJointBaseObjectFields(void* node);
void finalize_phive__Class_84ea8af8(void* node);
void finalize_phive__ConstraintSpringDamperParam(void* node);
void finalize_phive__ConstraintManualJointRangeParam__vfn_0(void* node);
void finalize_phive__ConstraintRangeParamFields(void* node);
void finalize_phive__BulletBodyUnitSuperParam(void* node);
void finalize_phive__RopeExtensionSensorUnitParam(void* node);
void finalize_phive__BonePrecomputingParamFields(void* node);
void finalize_phive__ShapeUnitSDFSurfaceOfRevolutionParam(void* node);
void finalize_phive__InstancingPrimitivesPlacementParamFields(void* node);
void finalize_phive__InteractiveWaterControllerExtensionParam(void* node);
void finalize_phive__DestructionControllerExtensionParam(void* node);
void finalize_phive__BreakableGraphEdgeRegistration(void* node);
void finalize_phive__GravityFieldExtensionParamFields(void* node);
void finalize_phive__RigidBodyEntityTrackingParam(void* node);
void finalize_game_param__RigidBodyEntityTrackingParamList__vfn_0(void* node);
void finalize_phive__RigidBodySensorTrackingParam(void* node);
void finalize_game_param__RigidBodySensorTrackingParamList__vfn_0(void* node);
void finalize_phive__RigidBodyTrackingParamBase(void* node);
void finalize_phive__ShapeUnitModelHeightFieldParam(void* node);
void finalize_game_param__ElasticBodyMaterialPresets__vfn_0(void* node);
void finalize_phive__WobbleControllerExtensionParam(void* node);
void finalize_game_param__LocomotionBehaviorControllerParam__vfn_0(void* node);
void finalize_phive__LBAnimationControllerBasicParam(void* node);
void finalize_game_cls__LocomotionBehaviorAnimationControllerParamBase__vfn_0(void* node);
void finalize_game_param__LocomotionBehaviorComponentParamBase__vfn_0(void* node);
void finalize_game_cls__LBActuatorBasicParam__vfn_0(void* node);
void finalize_phive__LBInterruptorTurnParam(void* node);
void finalize_phive__LBModifierAvoidBoundaryParam(void* node);
void finalize_game_param__LBModifierCurveDecelerationParam__vfn_0(void* node);
void finalize_phive__LBPlannerBasicParam(void* node);
void finalize_phive__LBPlannerLocalSteeringParam(void* node);
void finalize_phive__LBPlannerNavigationParam(void* node);
void finalize_phive__LBPlannerMotionWarpParam(void* node);
void finalize_game_param__LocomotionBehaviorActuatorParamBase__vfn_0(void* node);
void finalize_game_param__LocomotionBehaviorInterruptorParamBase__vfn_0(void* node);
void finalize_game_param__LocomotionBehaviorModifierParamBase__vfn_0(void* node);
void finalize_game_param__LocomotionBehaviorPlannerParamBase__vfn_0(void* node);
void finalize_phive__LBDeterminerApproachParam(void* node);
void finalize_game_param__LocomotionBehaviorDeterminerParamBase__vfn_0(void* node);
void finalize_phive__LBConditionPathfindingStateParam(void* node);
void finalize_game_param__LocomotionBehaviorConditionParamBase__vfn_0(void* node);
void finalize_phive__LBDeterminerSpeedApproachRateVariationUnitParam(void* node);
void finalize_phive__LBResultSteadyParam(void* node);
void finalize_game_param__LocomotionBehaviorResultParamBase__vfn_0(void* node);
void finalize_phive__LBResultAnimationBasicParam(void* node);
void finalize_phive__LBResultFailureStuckParam(void* node);
void finalize_phive__LBResultMotionBasicParam(void* node);
void finalize_phive__LBResultNavigationBasicParam(void* node);
void finalize_phive__LBLayerHitMaskUnitParam(void* node);
void finalize_phive__LBDeterminerApproachTurnParamFields(void* node);
void finalize_game_param__LocomotionBehaviorBaseParam__vfn_0(void* node);
void finalize_phive__LocomotionBehaviorPipelineNamePathUnitParam(void* node);
void finalize_game_cls__LocomotionBehaviorPipelineParam__vfn_0(void* node);
void finalize_phive__LocomotionBehaviorSequenceNamePathUnitParam(void* node);
void finalize_phive__LocomotionBehaviorSequenceNodeParam(void* node);
void finalize_game_param__LocomotionBehaviorSequenceParam__vfn_0(void* node);
void finalize_phive__LocomotionBehaviorActuatorUnitParam(void* node);
void finalize_phive__LocomotionBehaviorAnimationControllerUnitParam(void* node);
void finalize_game_param__LocomotionBehaviorComponentUnitParamBase__vfn_0(void* node);
void finalize_phive__LocomotionBehaviorDeterminerUnitParam(void* node);
void finalize_phive__LocomotionBehaviorInterruptorUnitParam(void* node);
void finalize_phive__LocomotionBehaviorModifierUnitParam(void* node);
void finalize_phive__LocomotionBehaviorPlannerUnitParam(void* node);
void finalize_phive__LocomotionBehaviorResultUnitParam(void* node);
void finalize_phive__LocomotionBehaviorConditionUnitParam(void* node);
void finalize_game_param__LBActuatorJumpParam__vfn_0(void* node);
void finalize_game_param__LBDeterminerBasicParam__vfn_0(void* node);
void finalize_phive__LBInterruptorEnteringUserEdgeParam(void* node);
void finalize_phive__LBInterruptorEnteringUserEdgeSettingUnitParam(void* node);
void finalize_phive__LBPlannerParabolicJumpParam(void* node);
void finalize_phive__LBDeterminerApproachTurnVariationParam(void* node);
void finalize_phive__LBModifierFarthestLOSParam(void* node);
void finalize_game_param__LBActuatorAnimeDrivenParam__vfn_0(void* node);
void finalize_game_cls__LBAnimationControllerBipedalLocomotionParam__vfn_0(void* node);
void finalize_phive__LBAnimationControllerMMVelocityGoalParam(void* node);
void finalize_phive__LBACBipedalLocomotionAnimInfoParamFields(void* node);
void finalize_game_param__LocomotionBehaviorMotionWarpAnchorParam__vfn_0(void* node);
void finalize_phive__LBProcessorChangeGravityParam(void* node);
void finalize_game_param__LocomotionBehaviorProcessorParamBase__vfn_0(void* node);
void finalize_phive__LocomotionBehaviorProcessorUnitParam(void* node);
void finalize_phive__MotionMatchingDataBaseParam(void* node);
void finalize_phive__MotionMatchingParam(void* node);
void finalize_phive__MotionMatchingAnmBiasParam(void* node);
void finalize_phive__MotionMatchingAnmContinuationBias(void* node);
void finalize_phive__MotionMatchingAnmFrameSettingParamBase(void* node);
void finalize_phive__MotionMatchingAnmParam(void* node);
void finalize_phive__MotionMatchingPoseQueryParam(void* node);
void finalize_phive__MotionMatchingQueryParam(void* node);
void finalize_game_param__Class_84eaeb30(void* node);
void finalize_phive__MotionMatchingForbidComingInParam__vfn_0(void* node);
void finalize_phive__MotionMatchingForbidPlayingParam__vfn_0(void* node);
void finalize_phive__MMTargetAnimationParam(void* node);
void finalize_game_cls__Class_84eaec78(void* node);
void finalize_game_cls__Class_84eaec88(void* node);
void finalize_game_cls__Class_84c702f0(void* node);
void finalize_game_cls__Class_84eaecd8(void* node);
void finalize_game_cls__Class_84c70ea0(void* node);
void finalize_game_cls__Class_84c71348(void* node);
void finalize_game_cls__Class_84c724c8(void* node);
void finalize_game_cls__Class_84c724e8(void* node);
void finalize_game_cls__Class_84c72b78(void* node);
void finalize_game_cls__Class_84eaff90(void* node);
void finalize_game_cls__Class_84ea8c48(void* node);
void finalize_game_cls__Class_84ea8c68(void* node);
void finalize_game_cls__Class_84ea8ca8(void* node);
void finalize_game_cls__Class_84ea8c88(void* node);
void finalize_game_cls__Class_84ea8ce8(void* node);
void finalize_game_cls__Class_84eaffe0(void* node);
void finalize_game_cls__Class_84c76c70(void* node);
void finalize_game_cls__Class_84c76c90(void* node);
void finalize_game_cls__Class_84c76d00(void* node);
void finalize_game_cls__Class_84c76d20(void* node);
void finalize_game_cls__ZN2nn3hid14VibrationMixerD2Ev_at_3a49d60(void* node);
void finalize_game_cls__Class_84c76ec0(void* node);
void finalize_game_cls__Class_84c77660(void* node);
void finalize_game_cls__Class_84eb0b80(void* node);
void finalize_game_cls__Class_84c78270(void* node);
void finalize_game_cls__Class_84c78290(void* node);
void finalize_game_cls__Class_84c78328(void* node);
void finalize_game_cls__Class_84c79200(void* node);
void finalize_game_cls__Class_84df1218(void* node);
void finalize_game_cls__Class_84c79420(void* node);
void finalize_game_cls__Class_84c79498(void* node);
void finalize_game_cls__Class_84c79530(void* node);
void finalize_game_cls__Class_84c79710(void* node);
void finalize_game_cls__Class_84c79868(void* node);
void finalize_game_cls__Class_84c79888(void* node);
void finalize_game_cls__Class_84c798a8(void* node);
void finalize_game_cls__Class_84c798c8(void* node);
void finalize_game_cls__Class_84eb0ec0(void* node);
void finalize_game_cls__Class_84eb0ed0(void* node);
void finalize_game_cls__Class_84eb0ef0(void* node);
void finalize_game_cls__Class_84c79d18(void* node);
void finalize_game_cls__Class_84c79d88(void* node);
void finalize_game_cls__Class_84eb0f60(void* node);
void finalize_game_cls__Class_84eb0f70(void* node);
void finalize_game_cls__Class_84eb0f88(void* node);
void finalize_game_cls__Class_84eb0f98(void* node);
void finalize_game_cls__Class_84eb0fa8(void* node);
void finalize_game_cls__Class_84c7a0b8(void* node);
void finalize_game_cls__Class_84c7a298(void* node);
void finalize_game_cls__Class_84eb0f00(void* node);
void finalize_game_ai__DrawSphere(void* node);
void finalize_game_cls__Class_84c7a7a8(void* node);
void finalize_game_cls__Class_84c7a7c8(void* node);
void finalize_game_cls__Class_84c7ab18(void* node);
void finalize_game_cls__Class_84e42888(void* node);
void finalize_game_cls__Class_84c7aef0(void* node);
void finalize_game_cls__Class_84e428e8(void* node);
void finalize_game_ai__Element_ModuleCaller_84c7b148(void* node);
void finalize_game_cls__GameParameterBase__vfn_0(void* node);
void finalize_engine_actor__HostIONodeCategorySetting(void* node);
void finalize_engine_actor__HostIONodeCategory(void* node);
void finalize_game_cls__Class_84df11e8(void* node);
void finalize_game_cls__Class_84c7bab8(void* node);
void finalize_game_cls__Class_84eb1658(void* node);
void finalize_game_cls__Class_84c7c428(void* node);
void finalize_game_cls__Class_84c7c620(void* node);
void finalize_game_cls__Class_84c7c640(void* node);
void finalize_game_cls__Class_84c7c8c8(void* node);
void finalize_game_cls__Class_84c7c9b8(void* node);
void finalize_game_cls__Class_84c7c918(void* node);
void finalize_game_cls__Class_84c7c940(void* node);
void finalize_game_cls__Class_84c7c968(void* node);
}

namespace game::cls {
void Class_84ea8d78::destroy() {
    finalize_game_cls__Class_84ea8d78(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea8d88::destroy() {
    finalize_game_cls__Class_84ea8d88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c57aa8::destroy() {
    finalize_game_cls__Class_84c57aa8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea8f90::destroy() {
    finalize_game_cls__Class_84ea8f90(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea8f70::destroy() {
    finalize_game_cls__Class_84ea8f70(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea8f60::destroy() {
    finalize_game_cls__Class_84ea8f60(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c58478::destroy() {
    finalize_game_cls__Class_84c58478(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c58498::destroy() {
    finalize_game_cls__Class_84c58498(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea9050::destroy() {
    finalize_game_cls__Class_84ea9050(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea9288::destroy() {
    finalize_game_cls__Class_84ea9288(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea9298::destroy() {
    finalize_game_cls__Class_84ea9298(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c58b10::destroy() {
    finalize_game_cls__Class_84c58b10(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea92b8::destroy() {
    finalize_game_cls__Class_84ea92b8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace phive {
void BoneModifierBaseFields::destroy() {
    finalize_phive__BoneModifierBaseFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void BoneRotateInertialBase::destroy() {
    finalize_phive__BoneRotateInertialBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void BonePositionLimitModifierParams::destroy() {
    finalize_phive__BonePositionLimitModifierParams(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void BonePositionStabilizerModifierParams::destroy() {
    finalize_phive__BonePositionStabilizerModifierParams(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void BoneRotationStabilizerModifierParams::destroy() {
    finalize_phive__BoneRotationStabilizerModifierParams(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void BoneVelocityStabilizerModifierParams::destroy() {
    finalize_phive__BoneVelocityStabilizerModifierParams(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void LocatorParamBase__vfn_0::destroy() {
    finalize_game_param__LocatorParamBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void ClothCollidableParam::destroy() {
    finalize_phive__ClothCollidableParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void ClothMeshParam::destroy() {
    finalize_phive__ClothMeshParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void ClothParam::destroy() {
    finalize_phive__ClothParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::cls {
void ExtensionBaseParam__vfn_0::destroy() {
    finalize_game_cls__ExtensionBaseParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace phive {
void EyeTextureKinematicsControllerVariationInfoParam::destroy() {
    finalize_phive__EyeTextureKinematicsControllerVariationInfoParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void EyeTextureKinematicsControllerNamePathUnitParam::destroy() {
    finalize_phive__EyeTextureKinematicsControllerNamePathUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void EyeTextureKinematicsControllerUnitParam::destroy() {
    finalize_phive__EyeTextureKinematicsControllerUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void EyeTextureKinematicsControllerParam::destroy() {
    finalize_phive__EyeTextureKinematicsControllerParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void EyeTextureKinematicsControllerVariationUnitParam::destroy() {
    finalize_phive__EyeTextureKinematicsControllerVariationUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void Class_84ea7a40::destroy() {
    finalize_game_param__Class_84ea7a40(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void Class_84ea7388::destroy() {
    finalize_game_param__Class_84ea7388(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void FishBoneControllerNamePathUnitParam::destroy() {
    finalize_phive__FishBoneControllerNamePathUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void FishBoneControllerParam::destroy() {
    finalize_phive__FishBoneControllerParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void HandMultiBoneIKSolverParam__vfn_0::destroy() {
    finalize_phive__HandMultiBoneIKSolverParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void HelperBoneConstraintSourceParam::destroy() {
    finalize_phive__HelperBoneConstraintSourceParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void HelperBoneParentConstraintParam__vfn_0::destroy() {
    finalize_game_param__HelperBoneParentConstraintParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void InteractiveFloorKinematicWaveParam::destroy() {
    finalize_phive__InteractiveFloorKinematicWaveParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void InteractiveFloorSimulationWaveParam::destroy() {
    finalize_phive__InteractiveFloorSimulationWaveParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void InteractiveWaterSurfaceDynamicsParamFields::destroy() {
    finalize_phive__InteractiveWaterSurfaceDynamicsParamFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LookIKResourceHeaderExtraBoneInfoParam::destroy() {
    finalize_phive__LookIKResourceHeaderExtraBoneInfoParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void MultiBoneIKBoneParam::destroy() {
    finalize_phive__MultiBoneIKBoneParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::cls {
void PhiveEntityControlExtensionParam__vfn_0::destroy() {
    finalize_game_cls__PhiveEntityControlExtensionParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace phive {
void PoseFeatureMappingControllerParam::destroy() {
    finalize_phive__PoseFeatureMappingControllerParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void PoseFeatureRecognizeInputRefinerParam__vfn_0::destroy() {
    finalize_game_param__PoseFeatureRecognizeInputRefinerParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void PoseFeatureRecognizerParam__vfn_0::destroy() {
    finalize_game_param__PoseFeatureRecognizerParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam::destroy() {
    finalize_phive__PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::cls {
void PoseFeatureRecognizerFootContactParam__vfn_0::destroy() {
    finalize_game_cls__PoseFeatureRecognizerFootContactParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace phive {
void PoseFeatureRecognizerRootOffsetParam::destroy() {
    finalize_phive__PoseFeatureRecognizerRootOffsetParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void PoseFeatureRecognizingSetBaseParam__vfn_0::destroy() {
    finalize_game_param__PoseFeatureRecognizingSetBaseParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void PoseFeatureRecognizingSet_H36M_MPH_Param__vfn_0::destroy() {
    finalize_game_param__PoseFeatureRecognizingSet_H36M_MPH_Param__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void PoseFeatureRefinerClampParam::destroy() {
    finalize_phive__PoseFeatureRefinerClampParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void PoseFeatureRefinerExaggerationParam::destroy() {
    finalize_phive__PoseFeatureRefinerExaggerationParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void PoseFeatureRefinerSmoothingFilterParam::destroy() {
    finalize_phive__PoseFeatureRefinerSmoothingFilterParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void PoseFeatureRefinerParam__vfn_0::destroy() {
    finalize_game_param__PoseFeatureRefinerParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void RigidBodyEntitySelectParam::destroy() {
    finalize_phive__RigidBodyEntitySelectParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void SnakeMultiBoneIKSolverParam::destroy() {
    finalize_phive__SnakeMultiBoneIKSolverParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void SnakeIKParam__vfn_0::destroy() {
    finalize_game_param__SnakeIKParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void TailBoneControllerNamePathUnitParam::destroy() {
    finalize_phive__TailBoneControllerNamePathUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void TailBoneResourceHeaderBoneInfoParam::destroy() {
    finalize_phive__TailBoneResourceHeaderBoneInfoParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void TailBoneResourceHeaderParamObjectMembers::destroy() {
    finalize_phive__TailBoneResourceHeaderParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void TailBoneResourceHeaderVariationInfoParam::destroy() {
    finalize_phive__TailBoneResourceHeaderVariationInfoParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void TailBoneResourceHeaderSimPointInfoParam::destroy() {
    finalize_phive__TailBoneResourceHeaderSimPointInfoParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void TailBoneResourceVariationSimPointParam::destroy() {
    finalize_phive__TailBoneResourceVariationSimPointParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void TailBoneResourceVariationUnitParam::destroy() {
    finalize_phive__TailBoneResourceVariationUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void CharacterControllerComponentBaseParam__vfn_0::destroy() {
    finalize_game_param__CharacterControllerComponentBaseParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void CharacterUpdateFollowSurfaceParam::destroy() {
    finalize_phive__CharacterUpdateFollowSurfaceParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::cls {
void CharacterUpdateDynamicFollowSurfaceParam__vfn_0::destroy() {
    finalize_game_cls__CharacterUpdateDynamicFollowSurfaceParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace phive {
void ContactCollectionSuperParamRegistration::destroy() {
    finalize_phive__ContactCollectionSuperParamRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void RigidBodyControllerUnitSuperParam::destroy() {
    finalize_phive__RigidBodyControllerUnitSuperParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void RagdollAdditionalBodyStructureParam::destroy() {
    finalize_phive__RagdollAdditionalBodyStructureParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void RagdollJointParam::destroy() {
    finalize_phive__RagdollJointParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void RagdollBodyParam::destroy() {
    finalize_phive__RagdollBodyParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void RagdollJointGroupParam__vfn_0::destroy() {
    finalize_game_param__RagdollJointGroupParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void RagdollOperationAngular::destroy() {
    finalize_phive__RagdollOperationAngular(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void RagdollOperationLinear::destroy() {
    finalize_phive__RagdollOperationLinear(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void RagdollReactionListParam__vfn_0::destroy() {
    finalize_game_param__RagdollReactionListParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void RigidBodySuperParam::destroy() {
    finalize_phive__RigidBodySuperParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void ShapeUnitPrimitiveSuperParam::destroy() {
    finalize_phive__ShapeUnitPrimitiveSuperParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void ShapeUnitTmbMeshParam::destroy() {
    finalize_phive__ShapeUnitTmbMeshParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void AggregationModeSettingUnitSensorParam::destroy() {
    finalize_phive__AggregationModeSettingUnitSensorParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void ConstraintManualJointBaseParam::destroy() {
    finalize_phive__ConstraintManualJointBaseParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void ConstraintManualJointFixedParam__vfn_0::destroy() {
    finalize_phive__ConstraintManualJointFixedParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void ConstraintManualJointSpringDamperParam__vfn_0::destroy() {
    finalize_phive__ConstraintManualJointSpringDamperParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void ConstraintManualJointHingeParam__vfn_0::destroy() {
    finalize_phive__ConstraintManualJointHingeParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void ConstraintBoneJointBallAndSocketParam__vfn_0::destroy() {
    finalize_phive__ConstraintBoneJointBallAndSocketParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void ConstraintBoneJointBaseObjectFields::destroy() {
    finalize_phive__ConstraintBoneJointBaseObjectFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void Class_84ea8af8::destroy() {
    finalize_phive__Class_84ea8af8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void ConstraintSpringDamperParam::destroy() {
    finalize_phive__ConstraintSpringDamperParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void ConstraintManualJointRangeParam__vfn_0::destroy() {
    finalize_phive__ConstraintManualJointRangeParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void ConstraintRangeParamFields::destroy() {
    finalize_phive__ConstraintRangeParamFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void BulletBodyUnitSuperParam::destroy() {
    finalize_phive__BulletBodyUnitSuperParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void RopeExtensionSensorUnitParam::destroy() {
    finalize_phive__RopeExtensionSensorUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void BonePrecomputingParamFields::destroy() {
    finalize_phive__BonePrecomputingParamFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void ShapeUnitSDFSurfaceOfRevolutionParam::destroy() {
    finalize_phive__ShapeUnitSDFSurfaceOfRevolutionParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void InstancingPrimitivesPlacementParamFields::destroy() {
    finalize_phive__InstancingPrimitivesPlacementParamFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void InteractiveWaterControllerExtensionParam::destroy() {
    finalize_phive__InteractiveWaterControllerExtensionParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void DestructionControllerExtensionParam::destroy() {
    finalize_phive__DestructionControllerExtensionParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void BreakableGraphEdgeRegistration::destroy() {
    finalize_phive__BreakableGraphEdgeRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void GravityFieldExtensionParamFields::destroy() {
    finalize_phive__GravityFieldExtensionParamFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void RigidBodyEntityTrackingParam::destroy() {
    finalize_phive__RigidBodyEntityTrackingParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void RigidBodyEntityTrackingParamList__vfn_0::destroy() {
    finalize_game_param__RigidBodyEntityTrackingParamList__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void RigidBodySensorTrackingParam::destroy() {
    finalize_phive__RigidBodySensorTrackingParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void RigidBodySensorTrackingParamList__vfn_0::destroy() {
    finalize_game_param__RigidBodySensorTrackingParamList__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void RigidBodyTrackingParamBase::destroy() {
    finalize_phive__RigidBodyTrackingParamBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void ShapeUnitModelHeightFieldParam::destroy() {
    finalize_phive__ShapeUnitModelHeightFieldParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void ElasticBodyMaterialPresets__vfn_0::destroy() {
    finalize_game_param__ElasticBodyMaterialPresets__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void WobbleControllerExtensionParam::destroy() {
    finalize_phive__WobbleControllerExtensionParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void LocomotionBehaviorControllerParam__vfn_0::destroy() {
    finalize_game_param__LocomotionBehaviorControllerParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void LBAnimationControllerBasicParam::destroy() {
    finalize_phive__LBAnimationControllerBasicParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::cls {
void LocomotionBehaviorAnimationControllerParamBase__vfn_0::destroy() {
    finalize_game_cls__LocomotionBehaviorAnimationControllerParamBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::param {
void LocomotionBehaviorComponentParamBase__vfn_0::destroy() {
    finalize_game_param__LocomotionBehaviorComponentParamBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::cls {
void LBActuatorBasicParam__vfn_0::destroy() {
    finalize_game_cls__LBActuatorBasicParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace phive {
void LBInterruptorTurnParam::destroy() {
    finalize_phive__LBInterruptorTurnParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LBModifierAvoidBoundaryParam::destroy() {
    finalize_phive__LBModifierAvoidBoundaryParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void LBModifierCurveDecelerationParam__vfn_0::destroy() {
    finalize_game_param__LBModifierCurveDecelerationParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void LBPlannerBasicParam::destroy() {
    finalize_phive__LBPlannerBasicParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LBPlannerLocalSteeringParam::destroy() {
    finalize_phive__LBPlannerLocalSteeringParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LBPlannerNavigationParam::destroy() {
    finalize_phive__LBPlannerNavigationParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LBPlannerMotionWarpParam::destroy() {
    finalize_phive__LBPlannerMotionWarpParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void LocomotionBehaviorActuatorParamBase__vfn_0::destroy() {
    finalize_game_param__LocomotionBehaviorActuatorParamBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void LocomotionBehaviorInterruptorParamBase__vfn_0::destroy() {
    finalize_game_param__LocomotionBehaviorInterruptorParamBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void LocomotionBehaviorModifierParamBase__vfn_0::destroy() {
    finalize_game_param__LocomotionBehaviorModifierParamBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void LocomotionBehaviorPlannerParamBase__vfn_0::destroy() {
    finalize_game_param__LocomotionBehaviorPlannerParamBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void LBDeterminerApproachParam::destroy() {
    finalize_phive__LBDeterminerApproachParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void LocomotionBehaviorDeterminerParamBase__vfn_0::destroy() {
    finalize_game_param__LocomotionBehaviorDeterminerParamBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void LBConditionPathfindingStateParam::destroy() {
    finalize_phive__LBConditionPathfindingStateParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void LocomotionBehaviorConditionParamBase__vfn_0::destroy() {
    finalize_game_param__LocomotionBehaviorConditionParamBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void LBDeterminerSpeedApproachRateVariationUnitParam::destroy() {
    finalize_phive__LBDeterminerSpeedApproachRateVariationUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LBResultSteadyParam::destroy() {
    finalize_phive__LBResultSteadyParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void LocomotionBehaviorResultParamBase__vfn_0::destroy() {
    finalize_game_param__LocomotionBehaviorResultParamBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void LBResultAnimationBasicParam::destroy() {
    finalize_phive__LBResultAnimationBasicParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LBResultFailureStuckParam::destroy() {
    finalize_phive__LBResultFailureStuckParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LBResultMotionBasicParam::destroy() {
    finalize_phive__LBResultMotionBasicParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LBResultNavigationBasicParam::destroy() {
    finalize_phive__LBResultNavigationBasicParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LBLayerHitMaskUnitParam::destroy() {
    finalize_phive__LBLayerHitMaskUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LBDeterminerApproachTurnParamFields::destroy() {
    finalize_phive__LBDeterminerApproachTurnParamFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void LocomotionBehaviorBaseParam__vfn_0::destroy() {
    finalize_game_param__LocomotionBehaviorBaseParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void LocomotionBehaviorPipelineNamePathUnitParam::destroy() {
    finalize_phive__LocomotionBehaviorPipelineNamePathUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::cls {
void LocomotionBehaviorPipelineParam__vfn_0::destroy() {
    finalize_game_cls__LocomotionBehaviorPipelineParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace phive {
void LocomotionBehaviorSequenceNamePathUnitParam::destroy() {
    finalize_phive__LocomotionBehaviorSequenceNamePathUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LocomotionBehaviorSequenceNodeParam::destroy() {
    finalize_phive__LocomotionBehaviorSequenceNodeParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void LocomotionBehaviorSequenceParam__vfn_0::destroy() {
    finalize_game_param__LocomotionBehaviorSequenceParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void LocomotionBehaviorActuatorUnitParam::destroy() {
    finalize_phive__LocomotionBehaviorActuatorUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LocomotionBehaviorAnimationControllerUnitParam::destroy() {
    finalize_phive__LocomotionBehaviorAnimationControllerUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void LocomotionBehaviorComponentUnitParamBase__vfn_0::destroy() {
    finalize_game_param__LocomotionBehaviorComponentUnitParamBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void LocomotionBehaviorDeterminerUnitParam::destroy() {
    finalize_phive__LocomotionBehaviorDeterminerUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LocomotionBehaviorInterruptorUnitParam::destroy() {
    finalize_phive__LocomotionBehaviorInterruptorUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LocomotionBehaviorModifierUnitParam::destroy() {
    finalize_phive__LocomotionBehaviorModifierUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LocomotionBehaviorPlannerUnitParam::destroy() {
    finalize_phive__LocomotionBehaviorPlannerUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LocomotionBehaviorResultUnitParam::destroy() {
    finalize_phive__LocomotionBehaviorResultUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LocomotionBehaviorConditionUnitParam::destroy() {
    finalize_phive__LocomotionBehaviorConditionUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void LBActuatorJumpParam__vfn_0::destroy() {
    finalize_game_param__LBActuatorJumpParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void LBDeterminerBasicParam__vfn_0::destroy() {
    finalize_game_param__LBDeterminerBasicParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void LBInterruptorEnteringUserEdgeParam::destroy() {
    finalize_phive__LBInterruptorEnteringUserEdgeParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LBInterruptorEnteringUserEdgeSettingUnitParam::destroy() {
    finalize_phive__LBInterruptorEnteringUserEdgeSettingUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LBPlannerParabolicJumpParam::destroy() {
    finalize_phive__LBPlannerParabolicJumpParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LBDeterminerApproachTurnVariationParam::destroy() {
    finalize_phive__LBDeterminerApproachTurnVariationParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LBModifierFarthestLOSParam::destroy() {
    finalize_phive__LBModifierFarthestLOSParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void LBActuatorAnimeDrivenParam__vfn_0::destroy() {
    finalize_game_param__LBActuatorAnimeDrivenParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::cls {
void LBAnimationControllerBipedalLocomotionParam__vfn_0::destroy() {
    finalize_game_cls__LBAnimationControllerBipedalLocomotionParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace phive {
void LBAnimationControllerMMVelocityGoalParam::destroy() {
    finalize_phive__LBAnimationControllerMMVelocityGoalParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void LBACBipedalLocomotionAnimInfoParamFields::destroy() {
    finalize_phive__LBACBipedalLocomotionAnimInfoParamFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void LocomotionBehaviorMotionWarpAnchorParam__vfn_0::destroy() {
    finalize_game_param__LocomotionBehaviorMotionWarpAnchorParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void LBProcessorChangeGravityParam::destroy() {
    finalize_phive__LBProcessorChangeGravityParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void LocomotionBehaviorProcessorParamBase__vfn_0::destroy() {
    finalize_game_param__LocomotionBehaviorProcessorParamBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void LocomotionBehaviorProcessorUnitParam::destroy() {
    finalize_phive__LocomotionBehaviorProcessorUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void MotionMatchingDataBaseParam::destroy() {
    finalize_phive__MotionMatchingDataBaseParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void MotionMatchingParam::destroy() {
    finalize_phive__MotionMatchingParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void MotionMatchingAnmBiasParam::destroy() {
    finalize_phive__MotionMatchingAnmBiasParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void MotionMatchingAnmContinuationBias::destroy() {
    finalize_phive__MotionMatchingAnmContinuationBias(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void MotionMatchingAnmFrameSettingParamBase::destroy() {
    finalize_phive__MotionMatchingAnmFrameSettingParamBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void MotionMatchingAnmParam::destroy() {
    finalize_phive__MotionMatchingAnmParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void MotionMatchingPoseQueryParam::destroy() {
    finalize_phive__MotionMatchingPoseQueryParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void MotionMatchingQueryParam::destroy() {
    finalize_phive__MotionMatchingQueryParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::param {
void Class_84eaeb30::destroy() {
    finalize_game_param__Class_84eaeb30(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace phive {
void MotionMatchingForbidComingInParam__vfn_0::destroy() {
    finalize_phive__MotionMatchingForbidComingInParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void MotionMatchingForbidPlayingParam__vfn_0::destroy() {
    finalize_phive__MotionMatchingForbidPlayingParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void MMTargetAnimationParam::destroy() {
    finalize_phive__MMTargetAnimationParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::cls {
void Class_84eaec78::destroy() {
    finalize_game_cls__Class_84eaec78(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eaec88::destroy() {
    finalize_game_cls__Class_84eaec88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c702f0::destroy() {
    finalize_game_cls__Class_84c702f0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eaecd8::destroy() {
    finalize_game_cls__Class_84eaecd8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c70ea0::destroy() {
    finalize_game_cls__Class_84c70ea0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c71348::destroy() {
    finalize_game_cls__Class_84c71348(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c724c8::destroy() {
    finalize_game_cls__Class_84c724c8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c724e8::destroy() {
    finalize_game_cls__Class_84c724e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c72b78::destroy() {
    finalize_game_cls__Class_84c72b78(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eaff90::destroy() {
    finalize_game_cls__Class_84eaff90(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea8c48::destroy() {
    finalize_game_cls__Class_84ea8c48(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea8c68::destroy() {
    finalize_game_cls__Class_84ea8c68(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea8ca8::destroy() {
    finalize_game_cls__Class_84ea8ca8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea8c88::destroy() {
    finalize_game_cls__Class_84ea8c88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84ea8ce8::destroy() {
    finalize_game_cls__Class_84ea8ce8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eaffe0::destroy() {
    finalize_game_cls__Class_84eaffe0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c76c70::destroy() {
    finalize_game_cls__Class_84c76c70(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c76c90::destroy() {
    finalize_game_cls__Class_84c76c90(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c76d00::destroy() {
    finalize_game_cls__Class_84c76d00(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c76d20::destroy() {
    finalize_game_cls__Class_84c76d20(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void ZN2nn3hid14VibrationMixerD2Ev_at_3a49d60::destroy() {
    finalize_game_cls__ZN2nn3hid14VibrationMixerD2Ev_at_3a49d60(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c76ec0::destroy() {
    finalize_game_cls__Class_84c76ec0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c77660::destroy() {
    finalize_game_cls__Class_84c77660(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eb0b80::destroy() {
    finalize_game_cls__Class_84eb0b80(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c78270::destroy() {
    finalize_game_cls__Class_84c78270(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c78290::destroy() {
    finalize_game_cls__Class_84c78290(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c78328::destroy() {
    finalize_game_cls__Class_84c78328(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c79200::destroy() {
    finalize_game_cls__Class_84c79200(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84df1218::destroy() {
    finalize_game_cls__Class_84df1218(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c79420::destroy() {
    finalize_game_cls__Class_84c79420(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c79498::destroy() {
    finalize_game_cls__Class_84c79498(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c79530::destroy() {
    finalize_game_cls__Class_84c79530(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c79710::destroy() {
    finalize_game_cls__Class_84c79710(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c79868::destroy() {
    finalize_game_cls__Class_84c79868(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c79888::destroy() {
    finalize_game_cls__Class_84c79888(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c798a8::destroy() {
    finalize_game_cls__Class_84c798a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c798c8::destroy() {
    finalize_game_cls__Class_84c798c8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eb0ec0::destroy() {
    finalize_game_cls__Class_84eb0ec0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eb0ed0::destroy() {
    finalize_game_cls__Class_84eb0ed0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eb0ef0::destroy() {
    finalize_game_cls__Class_84eb0ef0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c79d18::destroy() {
    finalize_game_cls__Class_84c79d18(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c79d88::destroy() {
    finalize_game_cls__Class_84c79d88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eb0f60::destroy() {
    finalize_game_cls__Class_84eb0f60(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eb0f70::destroy() {
    finalize_game_cls__Class_84eb0f70(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eb0f88::destroy() {
    finalize_game_cls__Class_84eb0f88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eb0f98::destroy() {
    finalize_game_cls__Class_84eb0f98(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eb0fa8::destroy() {
    finalize_game_cls__Class_84eb0fa8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c7a0b8::destroy() {
    finalize_game_cls__Class_84c7a0b8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c7a298::destroy() {
    finalize_game_cls__Class_84c7a298(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eb0f00::destroy() {
    finalize_game_cls__Class_84eb0f00(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void DrawSphere::destroy() {
    finalize_game_ai__DrawSphere(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_84c7a7a8::destroy() {
    finalize_game_cls__Class_84c7a7a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c7a7c8::destroy() {
    finalize_game_cls__Class_84c7a7c8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c7ab18::destroy() {
    finalize_game_cls__Class_84c7ab18(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e42888::destroy() {
    finalize_game_cls__Class_84e42888(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c7aef0::destroy() {
    finalize_game_cls__Class_84c7aef0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e428e8::destroy() {
    finalize_game_cls__Class_84e428e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void Element_ModuleCaller_84c7b148::destroy() {
    finalize_game_ai__Element_ModuleCaller_84c7b148(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void GameParameterBase__vfn_0::destroy() {
    finalize_game_cls__GameParameterBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace engine::actor {
void HostIONodeCategorySetting::destroy() {
    finalize_engine_actor__HostIONodeCategorySetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::actor

namespace engine::actor {
void HostIONodeCategory::destroy() {
    finalize_engine_actor__HostIONodeCategory(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::actor

namespace game::cls {
void Class_84df11e8::destroy() {
    finalize_game_cls__Class_84df11e8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c7bab8::destroy() {
    finalize_game_cls__Class_84c7bab8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84eb1658::destroy() {
    finalize_game_cls__Class_84eb1658(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c7c428::destroy() {
    finalize_game_cls__Class_84c7c428(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c7c620::destroy() {
    finalize_game_cls__Class_84c7c620(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c7c640::destroy() {
    finalize_game_cls__Class_84c7c640(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c7c8c8::destroy() {
    finalize_game_cls__Class_84c7c8c8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c7c9b8::destroy() {
    finalize_game_cls__Class_84c7c9b8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c7c918::destroy() {
    finalize_game_cls__Class_84c7c918(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c7c940::destroy() {
    finalize_game_cls__Class_84c7c940(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c7c968::destroy() {
    finalize_game_cls__Class_84c7c968(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls
