#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class CharacterControllerParam;
pp::VisitResult visitValues(CharacterControllerParam& owner, pp::ValueVisitor& visitor);

class ConstraintSpringDamperParam;
pp::VisitResult visitValues(ConstraintSpringDamperParam& owner, pp::ValueVisitor& visitor);

class DestructionControllerExtensionParam;
pp::VisitResult visitValues(DestructionControllerExtensionParam& owner, pp::ValueVisitor& visitor);

class LookingTargetAreaExpansionVariationUnitParam;
pp::VisitResult visitValues(LookingTargetAreaExpansionVariationUnitParam& owner, pp::ValueVisitor& visitor);

class MotionMatchingAnmParam;
pp::VisitResult visitValues(MotionMatchingAnmParam& owner, pp::ValueVisitor& visitor);

class PoseFeatureRefinerSmoothingFilterParam;
pp::VisitResult visitValues(PoseFeatureRefinerSmoothingFilterParam& owner, pp::ValueVisitor& visitor);

class RagdollAdditionalBodyStructureParam;
pp::VisitResult visitValues(RagdollAdditionalBodyStructureParam& owner, pp::ValueVisitor& visitor);

class TailBoneResourceVariationUnitParam;
pp::VisitResult visitValues(TailBoneResourceVariationUnitParam& owner, pp::ValueVisitor& visitor);

}  // namespace phive
