#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class BulletBodyEntityUnitParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getLayerEntity();
    sead::SafeString& getSubLayerEntity();
    sead::SafeString& getEnableLayerHitMask();
    sead::SafeString& getEnableSubLayerHitMask();
    sead::SafeString& getBlockableLayerHitMask();
    sead::SafeString& getBlockableSubLayerHitMask();
    bool& getIsTrackingRigidBody();
    sead::SafeString& getTrackingRigidBodyEntityAlias();
};

}  // namespace phive
