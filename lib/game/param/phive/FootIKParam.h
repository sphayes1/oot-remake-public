#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class FootIKParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getRayCastLayer();
    int& getRayCastLayerValue();
    sead::SafeString& getRayCastSubLayer();
    int& getRayCastSubLayerValue();
    sead::SafeString& getRayCastLayerMask();
    int& getRayCastLayerMaskValue();
    sead::SafeString& getRayCastSubLayerMask();
    int& getRayCastSubLayerMaskValue();
    sead::SafeString& getWaistControlBone();
    float& getWaistControlMaxRate();
    float& getWaistLerpRate();
    float& getGroundPositionLerpFacror();
    float& getGroundNormalLerpFacror();
    bool& getDefaultOn();
    sead::SafeString& getSklRootlBone();
    sead::SafeString& getWaistBone();
    bool& getEnableTwoBoneIK();
    bool& getEnableOnlyTransIK();
    float& getGroundContactThreshold();

    unsigned char mReserved00[0xd8];
    sead::SafeString mRayCastLayer;
    sead::SafeString mRayCastLayerMask;
    sead::SafeString mRayCastSubLayer;
    sead::SafeString mRayCastSubLayerMask;
    sead::SafeString mSklRootlBone;
    sead::SafeString mWaistBone;
    sead::SafeString mWaistControlBone;
    float mGroundContactThreshold;
    float mGroundNormalLerpFacror;
    float mGroundPositionLerpFacror;
    int mRayCastLayerMaskValue;
    int mRayCastLayerValue;
    int mRayCastSubLayerMaskValue;
    int mRayCastSubLayerValue;
    float mWaistControlMaxRate;
    float mWaistLerpRate;
    bool mDefaultOn;
    bool mEnableOnlyTransIK;
    bool mEnableTwoBoneIK;
    unsigned char mReserved137[0x4];
    unsigned char mRayCastLayerOverride;
    unsigned char mRayCastLayerValueOverride;
    unsigned char mRayCastSubLayerOverride;
    unsigned char mRayCastSubLayerValueOverride;
    unsigned char mRayCastLayerMaskOverride;
    unsigned char mRayCastLayerMaskValueOverride;
    unsigned char mRayCastSubLayerMaskOverride;
    unsigned char mRayCastSubLayerMaskValueOverride;
    unsigned char mWaistControlBoneOverride;
    unsigned char mWaistControlMaxRateOverride;
    unsigned char mWaistLerpRateOverride;
    unsigned char mGroundPositionLerpFacrorOverride;
    unsigned char mGroundNormalLerpFacrorOverride;
    unsigned char mDefaultOnOverride;
    unsigned char mSklRootlBoneOverride;
    unsigned char mWaistBoneOverride;
    unsigned char mEnableTwoBoneIKOverride;
    unsigned char mEnableOnlyTransIKOverride;
    unsigned char mGroundContactThresholdOverride;
};

}  // namespace phive
