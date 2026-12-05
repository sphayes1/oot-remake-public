#pragma once

#include "pp/ppParamVisitor.h"

namespace game::animal {

class RiddenQuadrupedGameParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0xd8];
    sead::SafeString mManeGrabbedActorName;
    float mChargeRecoveryFramesFirst;
    float mChargeRecoveryFramesSecondly;
    float mGearLerpFrameDefault;
    float mGearLerpFrameGear4To3;
    float mGearSteeringKeepTurnFrame;
    float mGearSteeringKeepTurnFrameRanch;
    float mGearSteeringRatioApproachRatio;
    int mGearTopChargeNum;
    float mLimitGear1Frames;
    int mManeGrabbedColorType;
    float mMaxSlipAngleDeg;
    float mNavMeshCharacterScaleAtRidden;
    float mReRodeoFramesMax;
    float mReRodeoFramesMin;
    float mReserveEnableAttentionFrame;
    float mRideonAboveASHeight;
    float mRideonAboveASRadius;
    float mRunnableFramesAtGearTop;
    float mSlipAngleDegGear0;
    float mSlipAngleDegGear1;
    float mSlipAngleDegGear2;
    float mSlipAngleDegGear3;
    float mSlipAngleDegGear4;
    float mSlipEndAngleDeg;
    float mSlipFramesThreshold;
    float mSlipRecoveryFactor;
    float mSlipSpeedAttn;
    float mSlipValueThreshold;
    float mSlipVelocityAddScale;
    float mSlipVelocityMax;
    float mSteeringFilterLerpRatioLeave;
    float mSteeringFilterLerpRatioToward;
    float mWindLength;
    sead::Vector3f mWindOffset;
    float mWindRadius;
    float mWindSpeedGear1;
    float mWindSpeedGear2;
    float mWindSpeedGear3;
    float mWindSpeedGear4;
    bool mEnableChargeRecoveryDuringGear4;
    bool mIsEnableSlipWhenRiddenByPlayer;
    bool mIsResetLastRiddenAnimal;
    unsigned char mRunnableFramesAtGearTopOverride;
    unsigned char mGearTopChargeNumOverride;
    unsigned char mEnableChargeRecoveryDuringGear4Override;
    unsigned char mChargeRecoveryFramesFirstOverride;
    unsigned char mChargeRecoveryFramesSecondlyOverride;
    unsigned char mGearLerpFrameDefaultOverride;
    unsigned char mGearLerpFrameGear4To3Override;
    unsigned char mIsEnableSlipWhenRiddenByPlayerOverride;
    unsigned char mSlipAngleDegGear0Override;
    unsigned char mSlipAngleDegGear1Override;
    unsigned char mSlipAngleDegGear2Override;
    unsigned char mSlipAngleDegGear3Override;
    unsigned char mSlipAngleDegGear4Override;
    unsigned char mSlipEndAngleDegOverride;
    unsigned char mMaxSlipAngleDegOverride;
    unsigned char mSlipFramesThresholdOverride;
    unsigned char mSlipValueThresholdOverride;
    unsigned char mSlipRecoveryFactorOverride;
    unsigned char mSlipVelocityMaxOverride;
    unsigned char mSlipVelocityAddScaleOverride;
    unsigned char mSlipSpeedAttnOverride;
    unsigned char mLimitGear1FramesOverride;
    unsigned char mNavMeshCharacterScaleAtRiddenOverride;
    unsigned char mReRodeoFramesMinOverride;
    unsigned char mReRodeoFramesMaxOverride;
    unsigned char mRideonAboveASHeightOverride;
    unsigned char mRideonAboveASRadiusOverride;
    unsigned char mManeGrabbedColorTypeOverride;
    unsigned char mIsResetLastRiddenAnimalOverride;
    unsigned char mManeGrabbedActorNameOverride;
    unsigned char mSteeringFilterLerpRatioTowardOverride;
    unsigned char mSteeringFilterLerpRatioLeaveOverride;
    unsigned char mReserved1a7[0x3];
    unsigned char mGearSteeringKeepTurnFrameOverride;
    unsigned char mGearSteeringKeepTurnFrameRanchOverride;
    unsigned char mGearSteeringRatioApproachRatioOverride;
    unsigned char mReserved1ad[0x1];
    unsigned char mWindLengthOverride;
    unsigned char mWindRadiusOverride;
    unsigned char mWindOffsetOverride;
    unsigned char mWindSpeedGear1Override;
    unsigned char mWindSpeedGear2Override;
    unsigned char mWindSpeedGear3Override;
    unsigned char mWindSpeedGear4Override;
    unsigned char mReserveEnableAttentionFrameOverride;
};

}  // namespace game::animal
