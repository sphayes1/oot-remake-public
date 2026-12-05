#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) RagdollStructureParamBodyMassSettingModeValue : int;

class RagdollStructureParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x118];
    sead::SafeString mLayer;
    sead::SafeString mLayerMask;
    sead::SafeString mMainBody;
    sead::SafeString mMaterial;
    sead::SafeString mMotionProperties;
    sead::SafeString mPoseControlBody;
    sead::SafeString mSubLayer;
    sead::SafeString mSubLayerMask;
    sead::SafeString mSubMaterial;
    unsigned char mReserved160[0x28];
    float mBodyBuoyancyDensityMasterValue;
    float mBodyFrictionMasterScale;
    float mBodyInertiaMasterScale;
    RagdollStructureParamBodyMassSettingModeValue mBodyMassSettingMode;
    float mBodyMassSum;
    float mBodyRestitutionMasterScale;
    float mBodyWaterFlowMasterScale;
    float mBodyWaterResistanceMasterScale;
    float mDefaultVelocityDriveAttenuation;
    float mJointFrictionBase;
    float mKeepBoneLengthTolerance;
    int mLayerMaskValue;
    int mLayerValue;
    int mMicroStepMultiplier;
    int mSubLayerMaskValue;
    int mSubLayerValue;
    bool mKeepBoneLength;
    unsigned char mReserved1c9[0x2];
    unsigned char mMainBodyOverride;
    unsigned char mLayerOverride;
    unsigned char mLayerValueOverride;
    unsigned char mSubLayerOverride;
    unsigned char mSubLayerValueOverride;
    unsigned char mLayerMaskOverride;
    unsigned char mLayerMaskValueOverride;
    unsigned char mSubLayerMaskOverride;
    unsigned char mSubLayerMaskValueOverride;
    unsigned char mMaterialOverride;
    unsigned char mSubMaterialOverride;
    unsigned char mReserved1d6[0x1];
    unsigned char mMotionPropertiesOverride;
    unsigned char mBodyMassSettingModeOverride;
    unsigned char mBodyMassSumOverride;
    unsigned char mBodyBuoyancyDensityMasterValueOverride;
    unsigned char mBodyFrictionMasterScaleOverride;
    unsigned char mBodyRestitutionMasterScaleOverride;
    unsigned char mBodyInertiaMasterScaleOverride;
    unsigned char mBodyWaterFlowMasterScaleOverride;
    unsigned char mBodyWaterResistanceMasterScaleOverride;
    unsigned char mJointFrictionBaseOverride;
    unsigned char mKeepBoneLengthOverride;
    unsigned char mKeepBoneLengthToleranceOverride;
    unsigned char mMicroStepMultiplierOverride;
    unsigned char mDefaultVelocityDriveAttenuationOverride;
    unsigned char mReserved1e5[0x2];
    unsigned char mPoseControlBodyOverride;
};

}  // namespace phive
