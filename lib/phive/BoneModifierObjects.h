#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace phive {

class BoneModifierObjects {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::EmbeddedParameter* getBoneModifierSet();
    pp::EmbeddedParameter* getBoneAxisRotationModifierParams();
    pp::EmbeddedParameter* getBoneAxisTranslationParams();
    pp::EmbeddedParameter* getBoneChaseModifierParams();
    pp::EmbeddedParameter* getBoneRotateInertialParams();
    pp::EmbeddedParameter* getBoneRotateInertialLimitParams();
    pp::EmbeddedParameter* getBoneRotateBouncingParams();
    pp::EmbeddedParameter* getBoneTranslateInertialParams();
    pp::EmbeddedParameter* getBoneRotationStabilizerParams();
    pp::EmbeddedParameter* getBoneRotationLimitParams();
    pp::EmbeddedParameter* getBonePositionStabilizerParams();
    pp::EmbeddedParameter* getBonePositionLimitParams();
    pp::EmbeddedParameter* getBoneVelocityStabilizerParams();
    pp::EmbeddedParameter* getBonePenetrationAvoidingParams();
    pp::EmbeddedParameter* getBoneWindReactionParams();
    pp::EmbeddedParameter* getBoneAxisAlignmentParams();
    pp::EmbeddedParameter* getBoneInputPoseKeepParams();
};

}  // namespace phive
