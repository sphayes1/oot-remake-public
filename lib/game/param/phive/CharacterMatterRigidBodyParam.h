#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) CharacterMatterRigidBodyParamMotionTypeValue : int;

class CharacterMatterRigidBodyParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getLayerEntity();
    sead::SafeString& getSubLayerEntity();
    phive::CharacterMatterRigidBodyParamMotionTypeValue& getMotionType();
    sead::SafeString& getMotionProperty();
    float& getMass();
    sead::Vector3f& getInertiaTensorScale();
    float& getContactMassScale();
    float& getContactMassScalePushedCharacter();
    float& getContactMassScalePushedObject();
    bool& getIsEnableContactMassScaleGround();
    sead::SafeString& getEnableLayerHitMask();
    sead::SafeString& getEnableSubLayerHitMask();
    sead::SafeString& getBlockableLayerHitMask();
    sead::SafeString& getBlockableSubLayerHitMask();
    bool& getIsNormalModifyEnabled();
    unsigned int& getContactCollectionQueueSize();
    bool& getIsIgnoreForceField();
    bool& getIsEnableCharacterWelding();
    float& getMassForWater();
    float& getWaterEffectiveHeight();
    float& getWaterFlowEffectiveRate();
    bool& getIsFlowEffectiveOnGround();
    float& getWaterVelocityAttnInViscosity();
    float& getWaterMaxVelBuoyancyVelBaseY();

    unsigned char mReserved00[0x58];
    sead::SafeString mBlockableLayerHitMask;
    sead::SafeString mBlockableSubLayerHitMask;
    sead::SafeString mEnableLayerHitMask;
    sead::SafeString mEnableSubLayerHitMask;
    sead::SafeString mLayerEntity;
    sead::SafeString mMotionProperty;
    unsigned char mReserved88[0x50];
    sead::SafeString mSubLayerEntity;
    unsigned int mContactCollectionQueueSize;
    float mContactMassScale;
    float mContactMassScalePushedCharacter;
    float mContactMassScalePushedObject;
    sead::Vector3f mInertiaTensorScale;
    float mMass;
    float mMassForWater;
    CharacterMatterRigidBodyParamMotionTypeValue mMotionType;
    float mWaterEffectiveHeight;
    float mWaterFlowEffectiveRate;
    float mWaterMaxVelBuoyancyVelBaseY;
    float mWaterVelocityAttnInViscosity;
    bool mIsEnableCharacterWelding;
    bool mIsEnableContactMassScaleGround;
    bool mIsFlowEffectiveOnGround;
    bool mIsIgnoreForceField;
    bool mIsNormalModifyEnabled;
    unsigned char mReserved11d[0x2];
    unsigned char mLayerEntityOverride;
    unsigned char mSubLayerEntityOverride;
    unsigned char mMotionTypeOverride;
    unsigned char mMotionPropertyOverride;
    unsigned char mMassOverride;
    unsigned char mInertiaTensorScaleOverride;
    unsigned char mContactMassScaleOverride;
    unsigned char mContactMassScalePushedCharacterOverride;
    unsigned char mContactMassScalePushedObjectOverride;
    unsigned char mIsEnableContactMassScaleGroundOverride;
    unsigned char mEnableLayerHitMaskOverride;
    unsigned char mEnableSubLayerHitMaskOverride;
    unsigned char mBlockableLayerHitMaskOverride;
    unsigned char mBlockableSubLayerHitMaskOverride;
    unsigned char mIsNormalModifyEnabledOverride;
    unsigned char mContactCollectionQueueSizeOverride;
    unsigned char mIsIgnoreForceFieldOverride;
    unsigned char mIsEnableCharacterWeldingOverride;
    unsigned char mMassForWaterOverride;
    unsigned char mWaterEffectiveHeightOverride;
    unsigned char mWaterFlowEffectiveRateOverride;
    unsigned char mIsFlowEffectiveOnGroundOverride;
    unsigned char mWaterVelocityAttnInViscosityOverride;
    unsigned char mWaterMaxVelBuoyancyVelBaseYOverride;
};

}  // namespace phive
