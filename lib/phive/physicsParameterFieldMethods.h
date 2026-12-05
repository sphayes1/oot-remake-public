#pragma once

#include "pp/ppObjectFieldVisitor.h"
#include "pp/ppParamVisitor.h"

namespace phive {

class LocomotionBehaviorPipelineParam;
pp::VisitResult visitObjects(LocomotionBehaviorPipelineParam& owner, pp::ObjectVisitor& visitor);

class RagdollStructureParam;
pp::VisitResult visitObjects(RagdollStructureParam& owner, pp::ObjectVisitor& visitor);

}  // namespace phive

namespace phive {
class ContactCollectionEntityParam;
}  // namespace phive

namespace phive {

class RopeExtensionParamObjectParameters {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ObjectVisitor& visitor);
    pp::EmbeddedParameter* getMaterialPresets();
    pp::EmbeddedParameter* getOptionAry();
    pp::EmbeddedParameter* getControllerSensorUnitAry();

    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<RopeExtensionParamObjectParameters> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x20];
    phive::ContactCollectionEntityParam* mContactCollectionParam;
    [[maybe_unused]] unsigned char mReserved50[0x11f];
    unsigned char mOverrideFlags[1];
};

}  // namespace phive

namespace phive {
class ConstraintBodyParam;
class ConstraintCommonParam;
class ConstraintPivotParam;
class JointConstraintClusterParam;
class RagdollJointStructureAxisParam;
class RagdollJointStructureDynamicsParam;
class RagdollJointStructureLimitParam;
class RagdollJointStructureShapeParam;
}  // namespace phive

namespace phive {

class ConstraintBoneJointBaseParamObjectParameters {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:

    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<ConstraintBoneJointBaseParamObjectParameters> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x10];
    phive::ConstraintBodyParam* mBodyParam;
    phive::JointConstraintClusterParam* mClusterParam;
    phive::ConstraintCommonParam* mCommonParam;
    [[maybe_unused]] unsigned char mReserved50[0x8];
    phive::ConstraintPivotParam* mDirectPivotParam;
    [[maybe_unused]] unsigned char mReserved60[0xe];
    unsigned char mOverrideFlags[4];
};

class RagdollJointStructureParamObjectParameters {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:

    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<RagdollJointStructureParamObjectParameters> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x10];
    phive::RagdollJointStructureAxisParam* mAxisParam;
    phive::RagdollJointStructureDynamicsParam* mDynamicsParam;
    [[maybe_unused]] unsigned char mReserved48[0x8];
    phive::RagdollJointStructureLimitParam* mLimitParam;
    [[maybe_unused]] unsigned char mReserved58[0x8];
    phive::RagdollJointStructureShapeParam* mShapeParam;
    [[maybe_unused]] unsigned char mReserved68[0x5];
    unsigned char mOverrideFlags[4];
};

}  // namespace phive

namespace phive {
class BulletBodyUnitSuperParam;
pp::VisitResult visitValues(BulletBodyUnitSuperParam& owner, pp::ValueVisitor& visitor);
}  // namespace phive

namespace phive {
class FootTwoBoneIKSolverParam;
pp::VisitResult visitValues(FootTwoBoneIKSolverParam& owner, pp::ValueVisitor& visitor);
}  // namespace phive

namespace phive {
class HandTwoBoneIKSolverParam;
pp::VisitResult visitValues(HandTwoBoneIKSolverParam& owner, pp::ValueVisitor& visitor);
}  // namespace phive

namespace phive {
class RagdollOperationAngular;
pp::VisitResult visitValues(RagdollOperationAngular& owner, pp::ValueVisitor& visitor);
}  // namespace phive

namespace phive {
class RagdollOperationLinear;
pp::VisitResult visitValues(RagdollOperationLinear& owner, pp::ValueVisitor& visitor);
}  // namespace phive

namespace phive {
class ShapeUnitPrimitiveSuperParam;
pp::VisitResult visitValues(ShapeUnitPrimitiveSuperParam& owner, pp::ValueVisitor& visitor);
}  // namespace phive

namespace phive {
class WaterReactionUnitParam;
pp::VisitResult visitValues(WaterReactionUnitParam& owner, pp::ValueVisitor& visitor);
}  // namespace phive

namespace phive {
class WindReactionParam;
pp::VisitResult visitValues(WindReactionParam& owner, pp::ValueVisitor& visitor);
}  // namespace phive
