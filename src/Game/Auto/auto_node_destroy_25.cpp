#include "game/cls/autoNodeDestroy25.h"

extern "C" {
void finalizeNode_838da5f0(void* node);
void finalizeNode_838e1130(void* node);
void finalizeNode_838e1890(void* node);
void finalizeNode_838f1320(void* node);
void finalizeNode_838f2490(void* node);
void finalizeNode_838f2920(void* node);
void finalizeNode_838f3630(void* node);
void finalizeNode_838f3670(void* node);
void finalizeNode_838f3d70(void* node);
void finalizeNode_83901b60(void* node);
void finalizeNode_83901c00(void* node);
void finalizeNode_839031a0(void* node);
void finalizeNode_83903bc0(void* node);
void finalizeBoneModifierBase(void* node);
void finalizeBoneRotateInertialBase(void* node);
void finalizeBonePositionLimitModifierParams(void* node);
void finalizeBonePositionStabilizerModifierParams(void* node);
void finalizeBoneRotationStabilizerModifierParams(void* node);
void finalizeBoneVelocityStabilizerModifierParams(void* node);
void finalizeLocatorParamBase(void* node);
void finalizeClothCollidableParam_839205f0(void* node);
void finalizeClothMeshParam_83920710(void* node);
void finalizeClothParam_83920ac0(void* node);
void finalizeExtensionBaseParam(void* node);
void finalizeEyeTextureKinematicsControllerVariationInfoParam(void* node);
void finalizeEyeTextureKinematicsControllerNamePathUnitParam(void* node);
void finalizeEyeTextureKinematicsControllerUnitParam(void* node);
void finalizeEyeTextureKinematicsControllerParam(void* node);
void finalizeEyeTextureKinematicsControllerVariationUnitParam(void* node);
void finalizeNode_8392b940(void* node);
void finalizeNode_8392c670(void* node);
void finalizeFishBoneControllerNamePathUnitParam(void* node);
void finalizeFishBoneControllerParam(void* node);
void finalizeHandMultiBoneIKSolverParam(void* node);
void finalizeHelperBoneConstraintSourceParam(void* node);
void finalizeHelperBoneParentConstraintParam(void* node);
void finalizeInteractiveFloorKinematicWaveParam(void* node);
void finalizeInteractiveFloorSimulationWaveParam(void* node);
void finalizeInteractiveWaterSurfaceDynamicsParam(void* node);
void finalizeLookIKResourceHeaderExtraBoneInfoParam(void* node);
void finalizeMultiBoneIKBoneParam(void* node);
void finalizePhiveEntityControlExtensionParam(void* node);
void finalizePoseFeatureMappingControllerParam(void* node);
void finalizePoseFeatureRecognizeInputRefinerParam(void* node);
void finalizePoseFeatureRecognizerParam_83953170(void* node);
void finalizePoseFeatureRecognizeInputRefinerSmoothingLandmarksParam(void* node);
void finalizePoseFeatureRecognizerFootContactParam(void* node);
void finalizePoseFeatureRecognizerRootOffsetParam(void* node);
void finalizePoseFeatureRecognizingSetBaseParam(void* node);
void finalizePoseFeatureRecognizingSet_H36M_MPH_Param(void* node);
void finalizePoseFeatureRefinerClampParam(void* node);
void finalizePoseFeatureRefinerExaggerationParam(void* node);
void finalizePoseFeatureRefinerSmoothingFilterParam(void* node);
void finalizePoseFeatureRefinerParam(void* node);
void finalizeRigidBodyEntitySelectParam_83957190(void* node);
void finalizeSnakeMultiBoneIKSolverParam(void* node);
void finalizeSnakeIKParam(void* node);
void finalizeTailBoneControllerNamePathUnitParam(void* node);
void finalizeTailBoneResourceHeaderBoneInfoParam(void* node);
void finalizeTailBoneResourceHeaderParam(void* node);
void finalizeTailBoneResourceHeaderVariationInfoParam(void* node);
void finalizeTailBoneResourceHeaderSimPointInfoParam_8395b7c0(void* node);
void finalizeTailBoneResourceVariationSimPointParam(void* node);
void finalizeTailBoneResourceVariationUnitParam(void* node);
void finalizeCharacterControllerComponentBaseParam(void* node);
void finalizeCharacterUpdateFollowSurfaceParam(void* node);
void finalizeCharacterUpdateDynamicFollowSurfaceParam(void* node);
void finalizeContactCollectionSuperParam(void* node);
void finalizeRigidBodyControllerUnitSuperParam(void* node);
void finalizeRagdollAdditionalBodyStructureParam_8398b2a0(void* node);
void finalizeRagdollJointParam_8398b4a0(void* node);
void finalizeRagdollBodyParam_8398b770(void* node);
void finalizeRagdollJointGroupParam_8398b890(void* node);
void finalizeRagdollOperationAngular_83995650(void* node);
void finalizeRagdollOperationLinear_83995760(void* node);
void finalizeRagdollReactionListParam_83995960(void* node);
void finalizeRigidBodySuperParam(void* node);
void finalizeShapeUnitPrimitiveSuperParam(void* node);
void finalizeShapeUnitTmbMeshParam(void* node);
void finalizeAggregationModeSettingUnitSensorParam(void* node);
void finalizeConstraintManualJointBaseParam(void* node);
void finalizeConstraintManualJointFixedParam(void* node);
void finalizeConstraintManualJointSpringDamperParam(void* node);
void finalizeConstraintManualJointHingeParam(void* node);
void finalizeConstraintBoneJointBallAndSocketParam(void* node);
void finalizeConstraintBoneJointBaseParam(void* node);
void finalizeNode_839b5c00(void* node);
void finalizeConstraintSpringDamperParam(void* node);
void finalizeConstraintManualJointRangeParam(void* node);
void finalizeConstraintRangeParam(void* node);
void finalizeBulletBodyUnitSuperParam(void* node);
void finalizeNode_839c1290(void* node);
void finalizeBonePrecomputingParam(void* node);
void finalizeShapeUnitSDFSurfaceOfRevolutionParam(void* node);
void finalizeInstancingPrimitivesPlacementParam(void* node);
void finalizeInteractiveWaterControllerExtensionParam(void* node);
void finalizeDestructionControllerExtensionParam(void* node);
void finalizeBreakableGraphEdge(void* node);
void finalizeGravityFieldExtensionParam(void* node);
void finalizeRigidBodyEntityTrackingParam(void* node);
void finalizeRigidBodyEntityTrackingParamList(void* node);
void finalizeRigidBodySensorTrackingParam(void* node);
void finalizeRigidBodySensorTrackingParamList(void* node);
void finalizeRigidBodyTrackingParamBase(void* node);
void finalizeShapeUnitModelHeightFieldParam_839caee0(void* node);
void finalizeElasticBodyMaterialPresets(void* node);
void finalizeWobbleControllerExtensionParam(void* node);
void finalizeLocomotionBehaviorControllerParam_839cdeb0(void* node);
void finalizeLBAnimationControllerBasicParam(void* node);
void finalizeLocomotionBehaviorAnimationControllerParamBase(void* node);
void finalizeLocomotionBehaviorComponentParamBase(void* node);
void finalizeLBActuatorBasicParam(void* node);
void finalizeLBInterruptorTurnParam(void* node);
void finalizeLBModifierAvoidBoundaryParam(void* node);
void finalizeLBModifierCurveDecelerationParam_839d0de0(void* node);
void finalizeLBPlannerBasicParam(void* node);
void finalizeLBPlannerLocalSteeringParam_839d1c30(void* node);
void finalizeLBPlannerNavigationParam_839d27f0(void* node);
void finalizeLBPlannerMotionWarpParam_839d2ee0(void* node);
void finalizeLocomotionBehaviorActuatorParamBase(void* node);
void finalizeLocomotionBehaviorInterruptorParamBase(void* node);
void finalizeLocomotionBehaviorModifierParamBase(void* node);
void finalizeLocomotionBehaviorPlannerParamBase(void* node);
void finalizeLBDeterminerApproachParam(void* node);
void finalizeLocomotionBehaviorDeterminerParamBase(void* node);
void finalizeLBConditionPathfindingStateParam(void* node);
void finalizeLocomotionBehaviorConditionParamBase(void* node);
void finalizeLBDeterminerSpeedApproachRateVariationUnitParam(void* node);
void finalizeLBResultSteadyParam(void* node);
void finalizeLocomotionBehaviorResultParamBase(void* node);
void finalizeLBResultAnimationBasicParam_839d7f50(void* node);
void finalizeLBResultFailureStuckParam_839d8b10(void* node);
void finalizeLBResultMotionBasicParam_839d99c0(void* node);
void finalizeLBResultNavigationBasicParam_839da310(void* node);
void finalizeLBLayerHitMaskUnitParam(void* node);
void finalizeLBDeterminerApproachTurnParam(void* node);
void finalizeLocomotionBehaviorBaseParam(void* node);
void finalizeLocomotionBehaviorPipelineNamePathUnitParam(void* node);
void finalizeLocomotionBehaviorPipelineParam(void* node);
void finalizeLocomotionBehaviorSequenceNamePathUnitParam(void* node);
void finalizeLocomotionBehaviorSequenceNodeParam(void* node);
void finalizeLocomotionBehaviorSequenceParam_839dfe20(void* node);
void finalizeLocomotionBehaviorActuatorUnitParam(void* node);
void finalizeLocomotionBehaviorAnimationControllerUnitParam(void* node);
void finalizeLocomotionBehaviorComponentUnitParamBase(void* node);
void finalizeLocomotionBehaviorDeterminerUnitParam(void* node);
void finalizeLocomotionBehaviorInterruptorUnitParam(void* node);
void finalizeLocomotionBehaviorModifierUnitParam(void* node);
void finalizeLocomotionBehaviorPlannerUnitParam(void* node);
void finalizeLocomotionBehaviorResultUnitParam(void* node);
void finalizeLocomotionBehaviorConditionUnitParam(void* node);
void finalizeLBActuatorJumpParam_839e3880(void* node);
void finalizeLBDeterminerBasicParam_839e3b30(void* node);
void finalizeLBInterruptorEnteringUserEdgeParam_839e41a0(void* node);
void finalizeLBInterruptorEnteringUserEdgeSettingUnitParam(void* node);
void finalizeLBPlannerParabolicJumpParam_839e58d0(void* node);
void finalizeLBDeterminerApproachTurnVariationParam(void* node);
void finalizeLBModifierFarthestLOSParam_839e7170(void* node);
void finalizeLBActuatorAnimeDrivenParam_839e7950(void* node);
void finalizeLBAnimationControllerBipedalLocomotionParam_839e7e20(void* node);
void finalizeLBAnimationControllerMMVelocityGoalParam_839e8a90(void* node);
void finalizeLBACBipedalLocomotionAnimInfoParam(void* node);
void finalizeLocomotionBehaviorMotionWarpAnchorParam(void* node);
void finalizeLBProcessorChangeGravityParam(void* node);
void finalizeLocomotionBehaviorProcessorParamBase(void* node);
void finalizeLocomotionBehaviorProcessorUnitParam(void* node);
void finalizeMotionMatchingDataBaseParam(void* node);
void finalizeMotionMatchingParam_839ec690(void* node);
void finalizeMotionMatchingAnmBiasParam(void* node);
void finalizeMotionMatchingAnmContinuationBias_839edbb0(void* node);
void finalizeMotionMatchingAnmFrameSettingParamBase(void* node);
void finalizeMotionMatchingAnmParam(void* node);
void finalizeMotionMatchingPoseQueryParam(void* node);
void finalizeMotionMatchingQueryParam_839f12c0(void* node);
void finalizeNode_839f2b20(void* node);
void finalizeMotionMatchingForbidComingInParam_839f2f10(void* node);
void finalizeMotionMatchingForbidPlayingParam_839f31c0(void* node);
void finalizeMMTargetAnimationParam(void* node);
void finalizeNode_839f3ef0(void* node);
void finalizeNode_839f41b0(void* node);
void finalizeNode_839f42f0(void* node);
void finalizeNode_839fb220(void* node);
void finalizeNode_839fbd10(void* node);
void finalizeNode_839feff0(void* node);
void finalizeNode_83a2eee0(void* node);
void finalizeNode_83a2f200(void* node);
void finalizeNode_83a33ed0(void* node);
void finalizeNode_83a34230(void* node);
void finalizeNode_83a40b00(void* node);
void finalizeNode_83a41ce0(void* node);
void finalizeNode_83a421a0(void* node);
void finalizeNode_83a425c0(void* node);
void finalizeNode_83a44320(void* node);
void finalizeNode_83a4f820(void* node);
void finalizeNode_83a68fc0(void* node);
void finalizeNode_83a695a0(void* node);
void finalizeNode_83a69860(void* node);
void finalizeNode_83a699b0(void* node);
void finalizeNode_83a69d70(void* node);
void finalizeNode_83a6a400(void* node);
void finalizeNode_83a79c10(void* node);
void finalizeNode_83ab6bf0(void* node);
void finalizeNode_83ac98d0(void* node);
void finalizeNode_83ac99e0(void* node);
void finalizeNode_83aca2a0(void* node);
void finalizeNode_83acda50(void* node);
void finalizeNode_83acdd30(void* node);
void finalizeNode_83acea20(void* node);
void finalizeNode_83acf360(void* node);
void finalizeNode_83ad06a0(void* node);
void finalizeNode_83ad2550(void* node);
void finalizeNode_83ad42e0(void* node);
void finalizeNode_83ad44c0(void* node);
void finalizeNode_83ad4550(void* node);
void finalizeNode_83ad4930(void* node);
void finalizeNode_83ad4960(void* node);
void finalizeNode_83ad4c40(void* node);
void finalizeNode_83ad5390(void* node);
void finalizeNode_83ad5f40(void* node);
void finalizeNode_83ad6020(void* node);
void finalizeNode_83ad61a0(void* node);
void finalizeNode_83ad6480(void* node);
void finalizeNode_83ad6880(void* node);
void finalizeNode_83ad6a80(void* node);
void finalizeNode_83ad6e40(void* node);
void finalizeNode_83ad7080(void* node);
void finalizeNode_83ad7870(void* node);
void finalizeNode_83ad8170(void* node);
void finalizeNode_83ad8cc0(void* node);
void finalizeNode_83adb3c0(void* node);
void finalizeNode_83adb4f0(void* node);
void finalizeNode_83ade210(void* node);
void finalizeNode_83adf3f0(void* node);
void finalizeNode_83aeaa00(void* node);
void finalizeNode_83aec990(void* node);
void finalizeNode_83aed1c0(void* node);
void finalizeGameParameterBase(void* node);
void finalizeHostIONodeCategorySetting(void* node);
void finalizeHostIONodeCategory(void* node);
void finalizeNode_83af0350(void* node);
void finalizeNode_83af4b80(void* node);
void finalizeNode_83af5060(void* node);
void finalizeNode_83af88a0(void* node);
void finalizeNode_83afb680(void* node);
void finalizeNode_83afd0d0(void* node);
void finalizeNode_83afee00(void* node);
void finalizeNode_83afef20(void* node);
void finalizeNode_83b005c0(void* node);
void finalizeNode_83b005f0(void* node);
void finalizeNode_83b00620(void* node);
}

namespace game::cls {

void Node_838da5f0::destroy() {
    finalizeNode_838da5f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_838e1130::destroy() {
    finalizeNode_838e1130(this);
    ::operator delete(this, sizeof(*this));
}

void Node_838e1890::destroy() {
    finalizeNode_838e1890(this);
    ::operator delete(this, sizeof(*this));
}

void Node_838f1320::destroy() {
    finalizeNode_838f1320(this);
    ::operator delete(this, sizeof(*this));
}

void Node_838f2490::destroy() {
    finalizeNode_838f2490(this);
    ::operator delete(this, sizeof(*this));
}

void Node_838f2920::destroy() {
    finalizeNode_838f2920(this);
    ::operator delete(this, sizeof(*this));
}

void Node_838f3630::destroy() {
    finalizeNode_838f3630(this);
    ::operator delete(this, sizeof(*this));
}

void Node_838f3670::destroy() {
    finalizeNode_838f3670(this);
    ::operator delete(this, sizeof(*this));
}

void Node_838f3d70::destroy() {
    finalizeNode_838f3d70(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83901b60::destroy() {
    finalizeNode_83901b60(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83901c00::destroy() {
    finalizeNode_83901c00(this);
    ::operator delete(this, sizeof(*this));
}

void Node_839031a0::destroy() {
    finalizeNode_839031a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83903bc0::destroy() {
    finalizeNode_83903bc0(this);
    ::operator delete(this, sizeof(*this));
}

void BoneModifierBase::destroy() {
    finalizeBoneModifierBase(this);
    ::operator delete(this, sizeof(*this));
}

void BoneRotateInertialBase::destroy() {
    finalizeBoneRotateInertialBase(this);
    ::operator delete(this, sizeof(*this));
}

void BonePositionLimitModifierParams::destroy() {
    finalizeBonePositionLimitModifierParams(this);
    ::operator delete(this, sizeof(*this));
}

void BonePositionStabilizerModifierParams::destroy() {
    finalizeBonePositionStabilizerModifierParams(this);
    ::operator delete(this, sizeof(*this));
}

void BoneRotationStabilizerModifierParams::destroy() {
    finalizeBoneRotationStabilizerModifierParams(this);
    ::operator delete(this, sizeof(*this));
}

void BoneVelocityStabilizerModifierParams::destroy() {
    finalizeBoneVelocityStabilizerModifierParams(this);
    ::operator delete(this, sizeof(*this));
}

void LocatorParamBase::destroy() {
    finalizeLocatorParamBase(this);
    ::operator delete(this, sizeof(*this));
}

void ClothCollidableParam_839205f0::destroy() {
    finalizeClothCollidableParam_839205f0(this);
    ::operator delete(this, sizeof(*this));
}

void ClothMeshParam_83920710::destroy() {
    finalizeClothMeshParam_83920710(this);
    ::operator delete(this, sizeof(*this));
}

void ClothParam_83920ac0::destroy() {
    finalizeClothParam_83920ac0(this);
    ::operator delete(this, sizeof(*this));
}

void ExtensionBaseParam::destroy() {
    finalizeExtensionBaseParam(this);
    ::operator delete(this, sizeof(*this));
}

void EyeTextureKinematicsControllerVariationInfoParam::destroy() {
    finalizeEyeTextureKinematicsControllerVariationInfoParam(this);
    ::operator delete(this, sizeof(*this));
}

void EyeTextureKinematicsControllerNamePathUnitParam::destroy() {
    finalizeEyeTextureKinematicsControllerNamePathUnitParam(this);
    ::operator delete(this, sizeof(*this));
}

void EyeTextureKinematicsControllerUnitParam::destroy() {
    finalizeEyeTextureKinematicsControllerUnitParam(this);
    ::operator delete(this, sizeof(*this));
}

void EyeTextureKinematicsControllerParam::destroy() {
    finalizeEyeTextureKinematicsControllerParam(this);
    ::operator delete(this, sizeof(*this));
}

void EyeTextureKinematicsControllerVariationUnitParam::destroy() {
    finalizeEyeTextureKinematicsControllerVariationUnitParam(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8392b940::destroy() {
    finalizeNode_8392b940(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8392c670::destroy() {
    finalizeNode_8392c670(this);
    ::operator delete(this, sizeof(*this));
}

void FishBoneControllerNamePathUnitParam::destroy() {
    finalizeFishBoneControllerNamePathUnitParam(this);
    ::operator delete(this, sizeof(*this));
}

void FishBoneControllerParam::destroy() {
    finalizeFishBoneControllerParam(this);
    ::operator delete(this, sizeof(*this));
}

void HandMultiBoneIKSolverParam::destroy() {
    finalizeHandMultiBoneIKSolverParam(this);
    ::operator delete(this, sizeof(*this));
}

void HelperBoneConstraintSourceParam::destroy() {
    finalizeHelperBoneConstraintSourceParam(this);
    ::operator delete(this, sizeof(*this));
}

void HelperBoneParentConstraintParam::destroy() {
    finalizeHelperBoneParentConstraintParam(this);
    ::operator delete(this, sizeof(*this));
}

void InteractiveFloorKinematicWaveParam::destroy() {
    finalizeInteractiveFloorKinematicWaveParam(this);
    ::operator delete(this, sizeof(*this));
}

void InteractiveFloorSimulationWaveParam::destroy() {
    finalizeInteractiveFloorSimulationWaveParam(this);
    ::operator delete(this, sizeof(*this));
}

void InteractiveWaterSurfaceDynamicsParam::destroy() {
    finalizeInteractiveWaterSurfaceDynamicsParam(this);
    ::operator delete(this, sizeof(*this));
}

void LookIKResourceHeaderExtraBoneInfoParam::destroy() {
    finalizeLookIKResourceHeaderExtraBoneInfoParam(this);
    ::operator delete(this, sizeof(*this));
}

void MultiBoneIKBoneParam::destroy() {
    finalizeMultiBoneIKBoneParam(this);
    ::operator delete(this, sizeof(*this));
}

void PhiveEntityControlExtensionParam::destroy() {
    finalizePhiveEntityControlExtensionParam(this);
    ::operator delete(this, sizeof(*this));
}

void PoseFeatureMappingControllerParam::destroy() {
    finalizePoseFeatureMappingControllerParam(this);
    ::operator delete(this, sizeof(*this));
}

void PoseFeatureRecognizeInputRefinerParam::destroy() {
    finalizePoseFeatureRecognizeInputRefinerParam(this);
    ::operator delete(this, sizeof(*this));
}

void PoseFeatureRecognizerParam_83953170::destroy() {
    finalizePoseFeatureRecognizerParam_83953170(this);
    ::operator delete(this, sizeof(*this));
}

void PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam::destroy() {
    finalizePoseFeatureRecognizeInputRefinerSmoothingLandmarksParam(this);
    ::operator delete(this, sizeof(*this));
}

void PoseFeatureRecognizerFootContactParam::destroy() {
    finalizePoseFeatureRecognizerFootContactParam(this);
    ::operator delete(this, sizeof(*this));
}

void PoseFeatureRecognizerRootOffsetParam::destroy() {
    finalizePoseFeatureRecognizerRootOffsetParam(this);
    ::operator delete(this, sizeof(*this));
}

void PoseFeatureRecognizingSetBaseParam::destroy() {
    finalizePoseFeatureRecognizingSetBaseParam(this);
    ::operator delete(this, sizeof(*this));
}

void PoseFeatureRecognizingSet_H36M_MPH_Param::destroy() {
    finalizePoseFeatureRecognizingSet_H36M_MPH_Param(this);
    ::operator delete(this, sizeof(*this));
}

void PoseFeatureRefinerClampParam::destroy() {
    finalizePoseFeatureRefinerClampParam(this);
    ::operator delete(this, sizeof(*this));
}

void PoseFeatureRefinerExaggerationParam::destroy() {
    finalizePoseFeatureRefinerExaggerationParam(this);
    ::operator delete(this, sizeof(*this));
}

void PoseFeatureRefinerSmoothingFilterParam::destroy() {
    finalizePoseFeatureRefinerSmoothingFilterParam(this);
    ::operator delete(this, sizeof(*this));
}

void PoseFeatureRefinerParam::destroy() {
    finalizePoseFeatureRefinerParam(this);
    ::operator delete(this, sizeof(*this));
}

void RigidBodyEntitySelectParam_83957190::destroy() {
    finalizeRigidBodyEntitySelectParam_83957190(this);
    ::operator delete(this, sizeof(*this));
}

void SnakeMultiBoneIKSolverParam::destroy() {
    finalizeSnakeMultiBoneIKSolverParam(this);
    ::operator delete(this, sizeof(*this));
}

void SnakeIKParam::destroy() {
    finalizeSnakeIKParam(this);
    ::operator delete(this, sizeof(*this));
}

void TailBoneControllerNamePathUnitParam::destroy() {
    finalizeTailBoneControllerNamePathUnitParam(this);
    ::operator delete(this, sizeof(*this));
}

void TailBoneResourceHeaderBoneInfoParam::destroy() {
    finalizeTailBoneResourceHeaderBoneInfoParam(this);
    ::operator delete(this, sizeof(*this));
}

void TailBoneResourceHeaderParam::destroy() {
    finalizeTailBoneResourceHeaderParam(this);
    ::operator delete(this, sizeof(*this));
}

void TailBoneResourceHeaderVariationInfoParam::destroy() {
    finalizeTailBoneResourceHeaderVariationInfoParam(this);
    ::operator delete(this, sizeof(*this));
}

void TailBoneResourceHeaderSimPointInfoParam_8395b7c0::destroy() {
    finalizeTailBoneResourceHeaderSimPointInfoParam_8395b7c0(this);
    ::operator delete(this, sizeof(*this));
}

void TailBoneResourceVariationSimPointParam::destroy() {
    finalizeTailBoneResourceVariationSimPointParam(this);
    ::operator delete(this, sizeof(*this));
}

void TailBoneResourceVariationUnitParam::destroy() {
    finalizeTailBoneResourceVariationUnitParam(this);
    ::operator delete(this, sizeof(*this));
}

void CharacterControllerComponentBaseParam::destroy() {
    finalizeCharacterControllerComponentBaseParam(this);
    ::operator delete(this, sizeof(*this));
}

void CharacterUpdateFollowSurfaceParam::destroy() {
    finalizeCharacterUpdateFollowSurfaceParam(this);
    ::operator delete(this, sizeof(*this));
}

void CharacterUpdateDynamicFollowSurfaceParam::destroy() {
    finalizeCharacterUpdateDynamicFollowSurfaceParam(this);
    ::operator delete(this, sizeof(*this));
}

void ContactCollectionSuperParam::destroy() {
    finalizeContactCollectionSuperParam(this);
    ::operator delete(this, sizeof(*this));
}

void RigidBodyControllerUnitSuperParam::destroy() {
    finalizeRigidBodyControllerUnitSuperParam(this);
    ::operator delete(this, sizeof(*this));
}

void RagdollAdditionalBodyStructureParam_8398b2a0::destroy() {
    finalizeRagdollAdditionalBodyStructureParam_8398b2a0(this);
    ::operator delete(this, sizeof(*this));
}

void RagdollJointParam_8398b4a0::destroy() {
    finalizeRagdollJointParam_8398b4a0(this);
    ::operator delete(this, sizeof(*this));
}

void RagdollBodyParam_8398b770::destroy() {
    finalizeRagdollBodyParam_8398b770(this);
    ::operator delete(this, sizeof(*this));
}

void RagdollJointGroupParam_8398b890::destroy() {
    finalizeRagdollJointGroupParam_8398b890(this);
    ::operator delete(this, sizeof(*this));
}

void RagdollOperationAngular_83995650::destroy() {
    finalizeRagdollOperationAngular_83995650(this);
    ::operator delete(this, sizeof(*this));
}

void RagdollOperationLinear_83995760::destroy() {
    finalizeRagdollOperationLinear_83995760(this);
    ::operator delete(this, sizeof(*this));
}

void RagdollReactionListParam_83995960::destroy() {
    finalizeRagdollReactionListParam_83995960(this);
    ::operator delete(this, sizeof(*this));
}

void RigidBodySuperParam::destroy() {
    finalizeRigidBodySuperParam(this);
    ::operator delete(this, sizeof(*this));
}

void ShapeUnitPrimitiveSuperParam::destroy() {
    finalizeShapeUnitPrimitiveSuperParam(this);
    ::operator delete(this, sizeof(*this));
}

void ShapeUnitTmbMeshParam::destroy() {
    finalizeShapeUnitTmbMeshParam(this);
    ::operator delete(this, sizeof(*this));
}

void AggregationModeSettingUnitSensorParam::destroy() {
    finalizeAggregationModeSettingUnitSensorParam(this);
    ::operator delete(this, sizeof(*this));
}

void ConstraintManualJointBaseParam::destroy() {
    finalizeConstraintManualJointBaseParam(this);
    ::operator delete(this, sizeof(*this));
}

void ConstraintManualJointFixedParam::destroy() {
    finalizeConstraintManualJointFixedParam(this);
    ::operator delete(this, sizeof(*this));
}

void ConstraintManualJointSpringDamperParam::destroy() {
    finalizeConstraintManualJointSpringDamperParam(this);
    ::operator delete(this, sizeof(*this));
}

void ConstraintManualJointHingeParam::destroy() {
    finalizeConstraintManualJointHingeParam(this);
    ::operator delete(this, sizeof(*this));
}

void ConstraintBoneJointBallAndSocketParam::destroy() {
    finalizeConstraintBoneJointBallAndSocketParam(this);
    ::operator delete(this, sizeof(*this));
}

void ConstraintBoneJointBaseParam::destroy() {
    finalizeConstraintBoneJointBaseParam(this);
    ::operator delete(this, sizeof(*this));
}

void Node_839b5c00::destroy() {
    finalizeNode_839b5c00(this);
    ::operator delete(this, sizeof(*this));
}

void ConstraintSpringDamperParam::destroy() {
    finalizeConstraintSpringDamperParam(this);
    ::operator delete(this, sizeof(*this));
}

void ConstraintManualJointRangeParam::destroy() {
    finalizeConstraintManualJointRangeParam(this);
    ::operator delete(this, sizeof(*this));
}

void ConstraintRangeParam::destroy() {
    finalizeConstraintRangeParam(this);
    ::operator delete(this, sizeof(*this));
}

void BulletBodyUnitSuperParam::destroy() {
    finalizeBulletBodyUnitSuperParam(this);
    ::operator delete(this, sizeof(*this));
}

void Node_839c1290::destroy() {
    finalizeNode_839c1290(this);
    ::operator delete(this, sizeof(*this));
}

void BonePrecomputingParam::destroy() {
    finalizeBonePrecomputingParam(this);
    ::operator delete(this, sizeof(*this));
}

void ShapeUnitSDFSurfaceOfRevolutionParam::destroy() {
    finalizeShapeUnitSDFSurfaceOfRevolutionParam(this);
    ::operator delete(this, sizeof(*this));
}

void InstancingPrimitivesPlacementParam::destroy() {
    finalizeInstancingPrimitivesPlacementParam(this);
    ::operator delete(this, sizeof(*this));
}

void InteractiveWaterControllerExtensionParam::destroy() {
    finalizeInteractiveWaterControllerExtensionParam(this);
    ::operator delete(this, sizeof(*this));
}

void DestructionControllerExtensionParam::destroy() {
    finalizeDestructionControllerExtensionParam(this);
    ::operator delete(this, sizeof(*this));
}

void BreakableGraphEdge::destroy() {
    finalizeBreakableGraphEdge(this);
    ::operator delete(this, sizeof(*this));
}

void GravityFieldExtensionParam::destroy() {
    finalizeGravityFieldExtensionParam(this);
    ::operator delete(this, sizeof(*this));
}

void RigidBodyEntityTrackingParam::destroy() {
    finalizeRigidBodyEntityTrackingParam(this);
    ::operator delete(this, sizeof(*this));
}

void RigidBodyEntityTrackingParamList::destroy() {
    finalizeRigidBodyEntityTrackingParamList(this);
    ::operator delete(this, sizeof(*this));
}

void RigidBodySensorTrackingParam::destroy() {
    finalizeRigidBodySensorTrackingParam(this);
    ::operator delete(this, sizeof(*this));
}

void RigidBodySensorTrackingParamList::destroy() {
    finalizeRigidBodySensorTrackingParamList(this);
    ::operator delete(this, sizeof(*this));
}

void RigidBodyTrackingParamBase::destroy() {
    finalizeRigidBodyTrackingParamBase(this);
    ::operator delete(this, sizeof(*this));
}

void ShapeUnitModelHeightFieldParam_839caee0::destroy() {
    finalizeShapeUnitModelHeightFieldParam_839caee0(this);
    ::operator delete(this, sizeof(*this));
}

void ElasticBodyMaterialPresets::destroy() {
    finalizeElasticBodyMaterialPresets(this);
    ::operator delete(this, sizeof(*this));
}

void WobbleControllerExtensionParam::destroy() {
    finalizeWobbleControllerExtensionParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorControllerParam_839cdeb0::destroy() {
    finalizeLocomotionBehaviorControllerParam_839cdeb0(this);
    ::operator delete(this, sizeof(*this));
}

void LBAnimationControllerBasicParam::destroy() {
    finalizeLBAnimationControllerBasicParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorAnimationControllerParamBase::destroy() {
    finalizeLocomotionBehaviorAnimationControllerParamBase(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorComponentParamBase::destroy() {
    finalizeLocomotionBehaviorComponentParamBase(this);
    ::operator delete(this, sizeof(*this));
}

void LBActuatorBasicParam::destroy() {
    finalizeLBActuatorBasicParam(this);
    ::operator delete(this, sizeof(*this));
}

void LBInterruptorTurnParam::destroy() {
    finalizeLBInterruptorTurnParam(this);
    ::operator delete(this, sizeof(*this));
}

void LBModifierAvoidBoundaryParam::destroy() {
    finalizeLBModifierAvoidBoundaryParam(this);
    ::operator delete(this, sizeof(*this));
}

void LBModifierCurveDecelerationParam_839d0de0::destroy() {
    finalizeLBModifierCurveDecelerationParam_839d0de0(this);
    ::operator delete(this, sizeof(*this));
}

void LBPlannerBasicParam::destroy() {
    finalizeLBPlannerBasicParam(this);
    ::operator delete(this, sizeof(*this));
}

void LBPlannerLocalSteeringParam_839d1c30::destroy() {
    finalizeLBPlannerLocalSteeringParam_839d1c30(this);
    ::operator delete(this, sizeof(*this));
}

void LBPlannerNavigationParam_839d27f0::destroy() {
    finalizeLBPlannerNavigationParam_839d27f0(this);
    ::operator delete(this, sizeof(*this));
}

void LBPlannerMotionWarpParam_839d2ee0::destroy() {
    finalizeLBPlannerMotionWarpParam_839d2ee0(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorActuatorParamBase::destroy() {
    finalizeLocomotionBehaviorActuatorParamBase(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorInterruptorParamBase::destroy() {
    finalizeLocomotionBehaviorInterruptorParamBase(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorModifierParamBase::destroy() {
    finalizeLocomotionBehaviorModifierParamBase(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorPlannerParamBase::destroy() {
    finalizeLocomotionBehaviorPlannerParamBase(this);
    ::operator delete(this, sizeof(*this));
}

void LBDeterminerApproachParam::destroy() {
    finalizeLBDeterminerApproachParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorDeterminerParamBase::destroy() {
    finalizeLocomotionBehaviorDeterminerParamBase(this);
    ::operator delete(this, sizeof(*this));
}

void LBConditionPathfindingStateParam::destroy() {
    finalizeLBConditionPathfindingStateParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorConditionParamBase::destroy() {
    finalizeLocomotionBehaviorConditionParamBase(this);
    ::operator delete(this, sizeof(*this));
}

void LBDeterminerSpeedApproachRateVariationUnitParam::destroy() {
    finalizeLBDeterminerSpeedApproachRateVariationUnitParam(this);
    ::operator delete(this, sizeof(*this));
}

void LBResultSteadyParam::destroy() {
    finalizeLBResultSteadyParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorResultParamBase::destroy() {
    finalizeLocomotionBehaviorResultParamBase(this);
    ::operator delete(this, sizeof(*this));
}

void LBResultAnimationBasicParam_839d7f50::destroy() {
    finalizeLBResultAnimationBasicParam_839d7f50(this);
    ::operator delete(this, sizeof(*this));
}

void LBResultFailureStuckParam_839d8b10::destroy() {
    finalizeLBResultFailureStuckParam_839d8b10(this);
    ::operator delete(this, sizeof(*this));
}

void LBResultMotionBasicParam_839d99c0::destroy() {
    finalizeLBResultMotionBasicParam_839d99c0(this);
    ::operator delete(this, sizeof(*this));
}

void LBResultNavigationBasicParam_839da310::destroy() {
    finalizeLBResultNavigationBasicParam_839da310(this);
    ::operator delete(this, sizeof(*this));
}

void LBLayerHitMaskUnitParam::destroy() {
    finalizeLBLayerHitMaskUnitParam(this);
    ::operator delete(this, sizeof(*this));
}

void LBDeterminerApproachTurnParam::destroy() {
    finalizeLBDeterminerApproachTurnParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorBaseParam::destroy() {
    finalizeLocomotionBehaviorBaseParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorPipelineNamePathUnitParam::destroy() {
    finalizeLocomotionBehaviorPipelineNamePathUnitParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorPipelineParam::destroy() {
    finalizeLocomotionBehaviorPipelineParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorSequenceNamePathUnitParam::destroy() {
    finalizeLocomotionBehaviorSequenceNamePathUnitParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorSequenceNodeParam::destroy() {
    finalizeLocomotionBehaviorSequenceNodeParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorSequenceParam_839dfe20::destroy() {
    finalizeLocomotionBehaviorSequenceParam_839dfe20(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorActuatorUnitParam::destroy() {
    finalizeLocomotionBehaviorActuatorUnitParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorAnimationControllerUnitParam::destroy() {
    finalizeLocomotionBehaviorAnimationControllerUnitParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorComponentUnitParamBase::destroy() {
    finalizeLocomotionBehaviorComponentUnitParamBase(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorDeterminerUnitParam::destroy() {
    finalizeLocomotionBehaviorDeterminerUnitParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorInterruptorUnitParam::destroy() {
    finalizeLocomotionBehaviorInterruptorUnitParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorModifierUnitParam::destroy() {
    finalizeLocomotionBehaviorModifierUnitParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorPlannerUnitParam::destroy() {
    finalizeLocomotionBehaviorPlannerUnitParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorResultUnitParam::destroy() {
    finalizeLocomotionBehaviorResultUnitParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorConditionUnitParam::destroy() {
    finalizeLocomotionBehaviorConditionUnitParam(this);
    ::operator delete(this, sizeof(*this));
}

void LBActuatorJumpParam_839e3880::destroy() {
    finalizeLBActuatorJumpParam_839e3880(this);
    ::operator delete(this, sizeof(*this));
}

void LBDeterminerBasicParam_839e3b30::destroy() {
    finalizeLBDeterminerBasicParam_839e3b30(this);
    ::operator delete(this, sizeof(*this));
}

void LBInterruptorEnteringUserEdgeParam_839e41a0::destroy() {
    finalizeLBInterruptorEnteringUserEdgeParam_839e41a0(this);
    ::operator delete(this, sizeof(*this));
}

void LBInterruptorEnteringUserEdgeSettingUnitParam::destroy() {
    finalizeLBInterruptorEnteringUserEdgeSettingUnitParam(this);
    ::operator delete(this, sizeof(*this));
}

void LBPlannerParabolicJumpParam_839e58d0::destroy() {
    finalizeLBPlannerParabolicJumpParam_839e58d0(this);
    ::operator delete(this, sizeof(*this));
}

void LBDeterminerApproachTurnVariationParam::destroy() {
    finalizeLBDeterminerApproachTurnVariationParam(this);
    ::operator delete(this, sizeof(*this));
}

void LBModifierFarthestLOSParam_839e7170::destroy() {
    finalizeLBModifierFarthestLOSParam_839e7170(this);
    ::operator delete(this, sizeof(*this));
}

void LBActuatorAnimeDrivenParam_839e7950::destroy() {
    finalizeLBActuatorAnimeDrivenParam_839e7950(this);
    ::operator delete(this, sizeof(*this));
}

void LBAnimationControllerBipedalLocomotionParam_839e7e20::destroy() {
    finalizeLBAnimationControllerBipedalLocomotionParam_839e7e20(this);
    ::operator delete(this, sizeof(*this));
}

void LBAnimationControllerMMVelocityGoalParam_839e8a90::destroy() {
    finalizeLBAnimationControllerMMVelocityGoalParam_839e8a90(this);
    ::operator delete(this, sizeof(*this));
}

void LBACBipedalLocomotionAnimInfoParam::destroy() {
    finalizeLBACBipedalLocomotionAnimInfoParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorMotionWarpAnchorParam::destroy() {
    finalizeLocomotionBehaviorMotionWarpAnchorParam(this);
    ::operator delete(this, sizeof(*this));
}

void LBProcessorChangeGravityParam::destroy() {
    finalizeLBProcessorChangeGravityParam(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorProcessorParamBase::destroy() {
    finalizeLocomotionBehaviorProcessorParamBase(this);
    ::operator delete(this, sizeof(*this));
}

void LocomotionBehaviorProcessorUnitParam::destroy() {
    finalizeLocomotionBehaviorProcessorUnitParam(this);
    ::operator delete(this, sizeof(*this));
}

void MotionMatchingDataBaseParam::destroy() {
    finalizeMotionMatchingDataBaseParam(this);
    ::operator delete(this, sizeof(*this));
}

void MotionMatchingParam_839ec690::destroy() {
    finalizeMotionMatchingParam_839ec690(this);
    ::operator delete(this, sizeof(*this));
}

void MotionMatchingAnmBiasParam::destroy() {
    finalizeMotionMatchingAnmBiasParam(this);
    ::operator delete(this, sizeof(*this));
}

void MotionMatchingAnmContinuationBias_839edbb0::destroy() {
    finalizeMotionMatchingAnmContinuationBias_839edbb0(this);
    ::operator delete(this, sizeof(*this));
}

void MotionMatchingAnmFrameSettingParamBase::destroy() {
    finalizeMotionMatchingAnmFrameSettingParamBase(this);
    ::operator delete(this, sizeof(*this));
}

void MotionMatchingAnmParam::destroy() {
    finalizeMotionMatchingAnmParam(this);
    ::operator delete(this, sizeof(*this));
}

void MotionMatchingPoseQueryParam::destroy() {
    finalizeMotionMatchingPoseQueryParam(this);
    ::operator delete(this, sizeof(*this));
}

void MotionMatchingQueryParam_839f12c0::destroy() {
    finalizeMotionMatchingQueryParam_839f12c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_839f2b20::destroy() {
    finalizeNode_839f2b20(this);
    ::operator delete(this, sizeof(*this));
}

void MotionMatchingForbidComingInParam_839f2f10::destroy() {
    finalizeMotionMatchingForbidComingInParam_839f2f10(this);
    ::operator delete(this, sizeof(*this));
}

void MotionMatchingForbidPlayingParam_839f31c0::destroy() {
    finalizeMotionMatchingForbidPlayingParam_839f31c0(this);
    ::operator delete(this, sizeof(*this));
}

void MMTargetAnimationParam::destroy() {
    finalizeMMTargetAnimationParam(this);
    ::operator delete(this, sizeof(*this));
}

void Node_839f3ef0::destroy() {
    finalizeNode_839f3ef0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_839f41b0::destroy() {
    finalizeNode_839f41b0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_839f42f0::destroy() {
    finalizeNode_839f42f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_839fb220::destroy() {
    finalizeNode_839fb220(this);
    ::operator delete(this, sizeof(*this));
}

void Node_839fbd10::destroy() {
    finalizeNode_839fbd10(this);
    ::operator delete(this, sizeof(*this));
}

void Node_839feff0::destroy() {
    finalizeNode_839feff0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83a2eee0::destroy() {
    finalizeNode_83a2eee0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83a2f200::destroy() {
    finalizeNode_83a2f200(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83a33ed0::destroy() {
    finalizeNode_83a33ed0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83a34230::destroy() {
    finalizeNode_83a34230(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83a40b00::destroy() {
    finalizeNode_83a40b00(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83a41ce0::destroy() {
    finalizeNode_83a41ce0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83a421a0::destroy() {
    finalizeNode_83a421a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83a425c0::destroy() {
    finalizeNode_83a425c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83a44320::destroy() {
    finalizeNode_83a44320(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83a4f820::destroy() {
    finalizeNode_83a4f820(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83a68fc0::destroy() {
    finalizeNode_83a68fc0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83a695a0::destroy() {
    finalizeNode_83a695a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83a69860::destroy() {
    finalizeNode_83a69860(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83a699b0::destroy() {
    finalizeNode_83a699b0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83a69d70::destroy() {
    finalizeNode_83a69d70(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83a6a400::destroy() {
    finalizeNode_83a6a400(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83a79c10::destroy() {
    finalizeNode_83a79c10(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ab6bf0::destroy() {
    finalizeNode_83ab6bf0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ac98d0::destroy() {
    finalizeNode_83ac98d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ac99e0::destroy() {
    finalizeNode_83ac99e0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83aca2a0::destroy() {
    finalizeNode_83aca2a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83acda50::destroy() {
    finalizeNode_83acda50(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83acdd30::destroy() {
    finalizeNode_83acdd30(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83acea20::destroy() {
    finalizeNode_83acea20(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83acf360::destroy() {
    finalizeNode_83acf360(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ad06a0::destroy() {
    finalizeNode_83ad06a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ad2550::destroy() {
    finalizeNode_83ad2550(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ad42e0::destroy() {
    finalizeNode_83ad42e0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ad44c0::destroy() {
    finalizeNode_83ad44c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ad4550::destroy() {
    finalizeNode_83ad4550(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ad4930::destroy() {
    finalizeNode_83ad4930(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ad4960::destroy() {
    finalizeNode_83ad4960(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ad4c40::destroy() {
    finalizeNode_83ad4c40(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ad5390::destroy() {
    finalizeNode_83ad5390(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ad5f40::destroy() {
    finalizeNode_83ad5f40(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ad6020::destroy() {
    finalizeNode_83ad6020(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ad61a0::destroy() {
    finalizeNode_83ad61a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ad6480::destroy() {
    finalizeNode_83ad6480(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ad6880::destroy() {
    finalizeNode_83ad6880(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ad6a80::destroy() {
    finalizeNode_83ad6a80(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ad6e40::destroy() {
    finalizeNode_83ad6e40(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ad7080::destroy() {
    finalizeNode_83ad7080(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ad7870::destroy() {
    finalizeNode_83ad7870(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ad8170::destroy() {
    finalizeNode_83ad8170(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ad8cc0::destroy() {
    finalizeNode_83ad8cc0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83adb3c0::destroy() {
    finalizeNode_83adb3c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83adb4f0::destroy() {
    finalizeNode_83adb4f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83ade210::destroy() {
    finalizeNode_83ade210(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83adf3f0::destroy() {
    finalizeNode_83adf3f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83aeaa00::destroy() {
    finalizeNode_83aeaa00(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83aec990::destroy() {
    finalizeNode_83aec990(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83aed1c0::destroy() {
    finalizeNode_83aed1c0(this);
    ::operator delete(this, sizeof(*this));
}

void GameParameterBase::destroy() {
    finalizeGameParameterBase(this);
    ::operator delete(this, sizeof(*this));
}

void HostIONodeCategorySetting::destroy() {
    finalizeHostIONodeCategorySetting(this);
    ::operator delete(this, sizeof(*this));
}

void HostIONodeCategory::destroy() {
    finalizeHostIONodeCategory(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83af0350::destroy() {
    finalizeNode_83af0350(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83af4b80::destroy() {
    finalizeNode_83af4b80(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83af5060::destroy() {
    finalizeNode_83af5060(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83af88a0::destroy() {
    finalizeNode_83af88a0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83afb680::destroy() {
    finalizeNode_83afb680(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83afd0d0::destroy() {
    finalizeNode_83afd0d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83afee00::destroy() {
    finalizeNode_83afee00(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83afef20::destroy() {
    finalizeNode_83afef20(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83b005c0::destroy() {
    finalizeNode_83b005c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83b005f0::destroy() {
    finalizeNode_83b005f0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_83b00620::destroy() {
    finalizeNode_83b00620(this);
    ::operator delete(this, sizeof(*this));
}

}  // namespace game::cls
