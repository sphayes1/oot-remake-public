#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class RagdollJointParamHingeAxisValue;
class __attribute__((visibility("hidden"))) RagdollJointParamTypeValue;

class RagdollJointParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    phive::RagdollJointParamTypeValue& getType();
    float& getConeAngle();
    float& getPlaneAngleMin();
    float& getPlaneAngleMax();
    float& getTwistAngleMin();
    float& getTwistAngleMax();
    phive::RagdollJointParamHingeAxisValue& getHingeAxis();
    float& getHingeAngleMin();
    float& getHingeAngleMax();
    float& getFriction();
    sead::Vector3f& getRotationOffset();
    float& getConeOffset();
};

}  // namespace phive
