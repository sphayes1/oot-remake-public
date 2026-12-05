#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class DestructionPhysicsSetting {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getEnableLayerHitMaskForDebri();
    sead::SafeString& getEnableSubLayerHitMaskForDebri();
    sead::SafeString& getLayerEntityForDebri();
    sead::SafeString& getSubLayerEntityForDebri();
    sead::SafeString& getEnableMotionPropertyForDebri();
    float& getOverrideMass();
    float& getOverrideBuoyancyDensity();
    bool& getEnableCollisionAvoidance();
    bool& getEnableCollisionQualityDebri();
    sead::SafeString& getEnableContactCollectionFilter();
    int& getSpParam();
};

}  // namespace engine::component
