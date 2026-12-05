#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class __attribute__((visibility("hidden"))) RagdollBodyParamShapeTypeValue;

class RagdollBodyParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getMass();
    phive::RagdollBodyParamShapeTypeValue& getShapeType();
    float& getRadius();
    bool& getAutoCenter();
    sead::Vector3f& getCenterA();
    sead::Vector3f& getCenterB();
    bool& getAutoLength();
    float& getLength();
    sead::SafeString& getChainEndBone();
    sead::SafeString& getSameBone();
    float& getFrictionScale();
    float& getRestitutionScale();
    float& getBuoyancyScale();
    bool& getEnableSelfCollision();
    bool& getEnableStabilizeConstraint();
    sead::SafeString& getStabilizeParentBoneName();
};

}  // namespace phive
