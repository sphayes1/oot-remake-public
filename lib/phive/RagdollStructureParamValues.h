#pragma once

#include "game/param/phive/RagdollStructureParam.h"

namespace phive {

class RagdollStructureParamValues : public RagdollStructureParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getMainBody();
    sead::SafeString& getLayer();
    int& getLayerValue();
    sead::SafeString& getSubLayer();
    int& getSubLayerValue();
    sead::SafeString& getLayerMask();
    int& getLayerMaskValue();
    sead::SafeString& getSubLayerMask();
    int& getSubLayerMaskValue();
    sead::SafeString& getMaterial();
    sead::SafeString& getSubMaterial();
    sead::SafeString& getMotionProperties();
    phive::RagdollStructureParamBodyMassSettingModeValue& getBodyMassSettingMode();
    float& getBodyMassSum();
    float& getBodyBuoyancyDensityMasterValue();
    float& getBodyFrictionMasterScale();
    float& getBodyRestitutionMasterScale();
    float& getBodyInertiaMasterScale();
    float& getBodyWaterFlowMasterScale();
    float& getBodyWaterResistanceMasterScale();
    float& getJointFrictionBase();
    bool& getKeepBoneLength();
    float& getKeepBoneLengthTolerance();
    int& getMicroStepMultiplier();
    float& getDefaultVelocityDriveAttenuation();
    sead::SafeString& getPoseControlBody();
};

static_assert(sizeof(RagdollStructureParamValues) == sizeof(RagdollStructureParam));

}  // namespace phive
