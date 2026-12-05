#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) SoundFootStepParamProcTypeValue : int;

class SoundFootStepParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getTrigInterval();
    bool& getIsIgnoreInAir();
    bool& getIsUseFloorContact();
    float& getThresholdOnRuntimeContact();
    bool& getIsUseRayCast();
    bool& getIsUseRaycastOnlyOnce();
    bool& getIsUseRayCastOnlyDemo();
    float& getRayLength();
    float& getLandInterval();
    float& getLandInAirInterval();
    float& getLandVelocityLength();
    bool& getIsEnableWater();
    bool& getIsEnableGrass();
    game::component::SoundFootStepParamProcTypeValue& getProcType();
    bool& getIsEnableEquipmentNoise();
    float& getEquipmentNoiseLimitWaterDepth();
    float& getCullingDistance();
    sead::Vector3f& getFootEffectOffset();
    float& getEffectRayLength();
    float& getEffectRayStartOffset();

    unsigned char mReserved00[0xd8];
    float mCullingDistance;
    float mEffectRayLength;
    float mEffectRayStartOffset;
    float mEquipmentNoiseLimitWaterDepth;
    sead::Vector3f mFootEffectOffset;
    float mLandInAirInterval;
    float mLandInterval;
    float mLandVelocityLength;
    SoundFootStepParamProcTypeValue mProcType;
    float mRayLength;
    float mThresholdOnRuntimeContact;
    float mTrigInterval;
    bool mIsEnableEquipmentNoise;
    bool mIsEnableGrass;
    bool mIsEnableWater;
    bool mIsIgnoreInAir;
    bool mIsUseFloorContact;
    bool mIsUseRayCast;
    bool mIsUseRayCastOnlyDemo;
    bool mIsUseRaycastOnlyOnce;
    unsigned char mReserved118[0x2];
    unsigned char mTrigIntervalOverride;
    unsigned char mIsIgnoreInAirOverride;
    unsigned char mIsUseFloorContactOverride;
    unsigned char mThresholdOnRuntimeContactOverride;
    unsigned char mIsUseRayCastOverride;
    unsigned char mIsUseRaycastOnlyOnceOverride;
    unsigned char mIsUseRayCastOnlyDemoOverride;
    unsigned char mRayLengthOverride;
    unsigned char mReserved122[0x1];
    unsigned char mLandIntervalOverride;
    unsigned char mLandInAirIntervalOverride;
    unsigned char mLandVelocityLengthOverride;
    unsigned char mIsEnableWaterOverride;
    unsigned char mIsEnableGrassOverride;
    unsigned char mReserved128[0x1];
    unsigned char mProcTypeOverride;
    unsigned char mIsEnableEquipmentNoiseOverride;
    unsigned char mEquipmentNoiseLimitWaterDepthOverride;
    unsigned char mCullingDistanceOverride;
    unsigned char mFootEffectOffsetOverride;
    unsigned char mEffectRayLengthOverride;
    unsigned char mEffectRayStartOffsetOverride;
};

}  // namespace game::component
