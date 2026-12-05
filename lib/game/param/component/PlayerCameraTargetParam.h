#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) PlayerCameraTargetParamTargetRotApplyTypeValue : int;

class PlayerCameraTargetParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::component::PlayerCameraTargetParamTargetRotApplyTypeValue& getTargetRotApplyType();
    float& getTargetHeight();
    float& getTargetRadius();
    float& getNormalAttentionHeightRate();
    sead::Vector3f& getRideVirtualHorseBounding();
    float& getRideDistanceOffsetMax();
    float& getRideLatOffsetMax();
    float& getShieldControlCapturePosRadius();
    sead::Vector3f& getBowOffset();
    sead::Vector3f& getBowOffsetHorse();
    sead::Vector3f& getHookshotOffset();
    sead::Vector3f& getBoomerangOffset();
    sead::Vector3f& getFishingRodOffset();
    float& getHorseBowChargeOffCount();
    float& getHorseBowChargeOffCountArchery();

    unsigned char mReserved00[0x38];
    sead::Vector3f mBoomerangOffset;
    sead::Vector3f mBowOffset;
    sead::Vector3f mBowOffsetHorse;
    sead::Vector3f mFishingRodOffset;
    sead::Vector3f mHookshotOffset;
    float mHorseBowChargeOffCount;
    float mHorseBowChargeOffCountArchery;
    float mNormalAttentionHeightRate;
    float mRideDistanceOffsetMax;
    float mRideLatOffsetMax;
    sead::Vector3f mRideVirtualHorseBounding;
    float mShieldControlCapturePosRadius;
    float mTargetHeight;
    float mTargetRadius;
    PlayerCameraTargetParamTargetRotApplyTypeValue mTargetRotApplyType;
    unsigned char mTargetRotApplyTypeOverride;
    unsigned char mTargetHeightOverride;
    unsigned char mTargetRadiusOverride;
    unsigned char mNormalAttentionHeightRateOverride;
    unsigned char mRideVirtualHorseBoundingOverride;
    unsigned char mRideDistanceOffsetMaxOverride;
    unsigned char mRideLatOffsetMaxOverride;
    unsigned char mShieldControlCapturePosRadiusOverride;
    unsigned char mBowOffsetOverride;
    unsigned char mBowOffsetHorseOverride;
    unsigned char mHookshotOffsetOverride;
    unsigned char mBoomerangOffsetOverride;
    unsigned char mFishingRodOffsetOverride;
    unsigned char mHorseBowChargeOffCountOverride;
    unsigned char mHorseBowChargeOffCountArcheryOverride;
};

}  // namespace game::component
