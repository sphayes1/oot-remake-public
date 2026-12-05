#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class __attribute__((visibility("hidden"))) DestructionBehaviorParamCullingTypeValue;

class DestructionBehaviorParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsInfiniteLifetime();
    float& getDisplayTime();
    bool& getIsStartFadeWhenStable();
    float& getDisplayTimeAfterStable();
    float& getRadialSpeed();
    float& getDirectionalSpeed();
    bool& getIsInternalDamage();
    sead::Vector3f& getTargetDirection();
    float& getTargetDirectionVelocity();
    bool& getIsTargetDirectionWorld();
    float& getMaxAngularSpeed();
    float& getFractureVelocityTransferFactor();
    float& getCreateUnitFractureRatio();
    bool& getIsSetAnchorBottom();
    bool& getIsEnableExperimentalFeature();
    bool& getIsEnableDisconnectPartially();
    bool& getIsEnableDrawDepthShadow();
    float& getFadeTime();
    bool& getIsAlphaFade();
    bool& getIsDescend();
    float& getDescendDistance();
    bool& getIsDisableDrawShadowDuringFade();
    float& getShadowFadeTime();
    sead::SafeString& getPhysicsBehaviorSetting();
    engine::component::DestructionBehaviorParamCullingTypeValue& getCullingType();
    sead::Vector3f& getRigidbodySpawnScale();
    int& getDurability();
    bool& getIsModelXluFromTheBeginning();
};

}  // namespace engine::component
