#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::physics {

class __attribute__((visibility("hidden"))) EntityInfoBoneTrackingModeValue;

class EntityInfo {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();
    float& getMass();
    sead::Vector3f& getShapeDimensions();
    sead::SafeString& getLayerName();
    sead::SafeString& getSubLayerName();
    sead::SafeString& getMaterialName();
    sead::SafeString& getShapeMeshRef();
    bool& getCharacterController();
    bool& getCharacterControllerSphere();
    bool& getShapeBox();
    bool& getShapeCapsule();
    bool& getGravityEnabled();
    bool& getStaticObject();
    sead::Vector3f& getOffset();
    sead::Vector3f& getInitialRotation();
    sead::Vector3f& getCenterA();
    sead::Vector3f& getCenterB();
    float& getRadius();
    sead::SafeString& getTrackingBoneName();
    engine::physics::EntityInfoBoneTrackingModeValue& getBoneTrackingMode();
};

}  // namespace engine::physics
