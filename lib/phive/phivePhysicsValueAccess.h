#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class AliasEntityParam;
pp::VisitResult visitValues(AliasEntityParam& owner, pp::ValueVisitor& visitor);

class BoneLocatorParam;
pp::VisitResult visitValues(BoneLocatorParam& owner, pp::ValueVisitor& visitor);

class CharacterUpdateFollowSurfaceParam;
pp::VisitResult visitValues(CharacterUpdateFollowSurfaceParam& owner, pp::ValueVisitor& visitor);

class CharacterUpdateForceFieldParam;
pp::VisitResult visitValues(CharacterUpdateForceFieldParam& owner, pp::ValueVisitor& visitor);

class ClothReaction;
pp::VisitResult visitValues(ClothReaction& owner, pp::ValueVisitor& visitor);

class ConstraintBallAndSocketParam;
pp::VisitResult visitValues(ConstraintBallAndSocketParam& owner, pp::ValueVisitor& visitor);

class ConstraintBoneJointBaseParam;
pp::VisitResult visitValues(ConstraintBoneJointBaseParam& owner, pp::ValueVisitor& visitor);

class ConstraintBreakableParam;
pp::VisitResult visitValues(ConstraintBreakableParam& owner, pp::ValueVisitor& visitor);

class ConstraintClusterParam;
pp::VisitResult visitValues(ConstraintClusterParam& owner, pp::ValueVisitor& visitor);

class ConstraintPivotParam;
pp::VisitResult visitValues(ConstraintPivotParam& owner, pp::ValueVisitor& visitor);

class FootIKRayCastParam;
pp::VisitResult visitValues(FootIKRayCastParam& owner, pp::ValueVisitor& visitor);

class HandIKModeParam;
pp::VisitResult visitValues(HandIKModeParam& owner, pp::ValueVisitor& visitor);

class HandIKParam;
pp::VisitResult visitValues(HandIKParam& owner, pp::ValueVisitor& visitor);

class HelperBoneOutputParam;
pp::VisitResult visitValues(HelperBoneOutputParam& owner, pp::ValueVisitor& visitor);

class HelperBonePoseDrivenParam;
pp::VisitResult visitValues(HelperBonePoseDrivenParam& owner, pp::ValueVisitor& visitor);

class HelperBonePoseDriverParam;
pp::VisitResult visitValues(HelperBonePoseDriverParam& owner, pp::ValueVisitor& visitor);

class InteractiveFloorKinematicWaveParam;
pp::VisitResult visitValues(InteractiveFloorKinematicWaveParam& owner, pp::ValueVisitor& visitor);

class InteractiveFloorSimulationWaveParam;
pp::VisitResult visitValues(InteractiveFloorSimulationWaveParam& owner, pp::ValueVisitor& visitor);

class JointConstraintClusterParam;
pp::VisitResult visitValues(JointConstraintClusterParam& owner, pp::ValueVisitor& visitor);

class LBPlannerParabolicJumpParam;
pp::VisitResult visitValues(LBPlannerParabolicJumpParam& owner, pp::ValueVisitor& visitor);

class RagdollOperationParam;
pp::VisitResult visitValues(RagdollOperationParam& owner, pp::ValueVisitor& visitor);

class RigidBodyEntityTrackingParam;
pp::VisitResult visitValues(RigidBodyEntityTrackingParam& owner, pp::ValueVisitor& visitor);

class RigidBodySensorTrackingParam;
pp::VisitResult visitValues(RigidBodySensorTrackingParam& owner, pp::ValueVisitor& visitor);

class ShapeAutoCalc;
pp::VisitResult visitValues(ShapeAutoCalc& owner, pp::ValueVisitor& visitor);

class ShapeUnitBoxParam;
pp::VisitResult visitValues(ShapeUnitBoxParam& owner, pp::ValueVisitor& visitor);

class ShapeUnitCapsuleParam;
pp::VisitResult visitValues(ShapeUnitCapsuleParam& owner, pp::ValueVisitor& visitor);

class ShapeUnitCharacterPrismParam;
pp::VisitResult visitValues(ShapeUnitCharacterPrismParam& owner, pp::ValueVisitor& visitor);

class ShapeUnitConeParam;
pp::VisitResult visitValues(ShapeUnitConeParam& owner, pp::ValueVisitor& visitor);

class ShapeUnitCylinderParam;
pp::VisitResult visitValues(ShapeUnitCylinderParam& owner, pp::ValueVisitor& visitor);

}  // namespace phive
