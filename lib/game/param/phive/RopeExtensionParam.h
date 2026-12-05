#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class RopeExtensionParamBuoyancySettingMethodValue : int;
enum class RopeExtensionParamMotionTypeValue : int;
enum class __attribute__((visibility("hidden"))) RopeExtensionParamAnimationBlendTypeValue : int;
enum class __attribute__((visibility("hidden"))) RopeExtensionParamContactCollectionModeValue : int;

class RopeExtensionParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getMainName();
    sead::SafeString& getHeadBoneName();
    sead::SafeString& getTailBoneName();
    float& getNodeLength();
    bool& getIsUseScaleAsWholeLength();
    int& getNodeNum();
    int& getScaleBoneToNodeLength();
    float& getRadius();
    bool& getUseEntityMass();
    float& getMass();
    float& getNodeMass();
    bool& getUseAnimation();
    phive::RopeExtensionParamAnimationBlendTypeValue& getAnimationBlendType();
    bool& getUseReel();
    float& getDefaultReelLength();
    phive::RopeExtensionParamMotionTypeValue& getMotionType();
    sead::SafeString& getMotionProperty();
    sead::SafeString& getLayer();
    sead::SafeString& getSubLayer();
    sead::SafeString& getEnableLayerHitMask();
    sead::SafeString& getEnableSubLayerHitMask();
    sead::SafeString& getBlockableLayerHitMask();
    sead::SafeString& getBlockableSubLayerHitMask();
    sead::Vector3f& getInertiaTensorScale();
    float& getWaterFlowScale();
    phive::RopeExtensionParamBuoyancySettingMethodValue& getBuoyancySettingMethod();
    float& getDensityForBuoyancy();
    bool& getIsIgnoreForceField();
    phive::RopeExtensionParamContactCollectionModeValue& getContactCollectionMode();
    bool& getIsAddToWorldOnReset();
    bool& getIsClusterElementAlwaysFalse();
    bool& getAutoRemoveOnBodyDiscontinuos();

    unsigned char mReserved00[0x38];
    sead::SafeString mBlockableLayerHitMask;
    sead::SafeString mBlockableSubLayerHitMask;
    unsigned char mReserved48[0x30];
    sead::SafeString mEnableLayerHitMask;
    sead::SafeString mEnableSubLayerHitMask;
    sead::SafeString mHeadBoneName;
    sead::SafeString mLayer;
    sead::SafeString mMainName;
    unsigned char mReserveda0[0x28];
    sead::SafeString mMotionProperty;
    unsigned char mReservedd0[0x28];
    sead::SafeString mSubLayer;
    sead::SafeString mTailBoneName;
    RopeExtensionParamAnimationBlendTypeValue mAnimationBlendType;
    RopeExtensionParamBuoyancySettingMethodValue mBuoyancySettingMethod;
    RopeExtensionParamContactCollectionModeValue mContactCollectionMode;
    float mDefaultReelLength;
    float mDensityForBuoyancy;
    sead::Vector3f mInertiaTensorScale;
    float mMass;
    RopeExtensionParamMotionTypeValue mMotionType;
    float mNodeLength;
    float mNodeMass;
    int mNodeNum;
    float mRadius;
    int mScaleBoneToNodeLength;
    float mWaterFlowScale;
    bool mAutoRemoveOnBodyDiscontinuos;
    bool mIsAddToWorldOnReset;
    bool mIsClusterElementAlwaysFalse;
    bool mIsIgnoreForceField;
    bool mIsUseScaleAsWholeLength;
    bool mUseAnimation;
    bool mUseEntityMass;
    bool mUseReel;
    unsigned char mMainNameOverride;
    unsigned char mHeadBoneNameOverride;
    unsigned char mTailBoneNameOverride;
    unsigned char mNodeLengthOverride;
    unsigned char mIsUseScaleAsWholeLengthOverride;
    unsigned char mNodeNumOverride;
    unsigned char mScaleBoneToNodeLengthOverride;
    unsigned char mRadiusOverride;
    unsigned char mUseEntityMassOverride;
    unsigned char mMassOverride;
    unsigned char mNodeMassOverride;
    unsigned char mUseAnimationOverride;
    unsigned char mAnimationBlendTypeOverride;
    unsigned char mUseReelOverride;
    unsigned char mDefaultReelLengthOverride;
    unsigned char mReserved15f[0x2];
    unsigned char mMotionTypeOverride;
    unsigned char mMotionPropertyOverride;
    unsigned char mLayerOverride;
    unsigned char mSubLayerOverride;
    unsigned char mEnableLayerHitMaskOverride;
    unsigned char mEnableSubLayerHitMaskOverride;
    unsigned char mBlockableLayerHitMaskOverride;
    unsigned char mBlockableSubLayerHitMaskOverride;
    unsigned char mInertiaTensorScaleOverride;
    unsigned char mWaterFlowScaleOverride;
    unsigned char mBuoyancySettingMethodOverride;
    unsigned char mDensityForBuoyancyOverride;
    unsigned char mIsIgnoreForceFieldOverride;
    unsigned char mContactCollectionModeOverride;
    unsigned char mReserved16f[0x1];
    unsigned char mIsAddToWorldOnResetOverride;
    unsigned char mIsClusterElementAlwaysFalseOverride;
    unsigned char mAutoRemoveOnBodyDiscontinuosOverride;
};

}  // namespace phive
