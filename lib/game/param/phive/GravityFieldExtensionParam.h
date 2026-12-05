#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class __attribute__((visibility("hidden"))) GravityFieldExtensionParamFieldTypeValue;

class GravityFieldExtensionParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsIgnoreWorldGravity();
    int& getPriority();
    float& getAcceleration();
    phive::GravityFieldExtensionParamFieldTypeValue& getFieldType();
    sead::Vector3f& getSphereCenter();
    float& getSphereRadius();
    sead::Vector3f& getBoxCenter();
    sead::Vector3f& getBoxHalfExtents();
    sead::Vector3f& getBoxGravityDirection();
    bool& getIsBoxDirectionWorldSpace();
};

}  // namespace phive
