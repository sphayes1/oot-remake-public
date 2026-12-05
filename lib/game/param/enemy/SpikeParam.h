#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class SpikeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAtHitKnockBackAddUpVelocity;
    float mAtHitKnockBackAddUpVelocityWatr;
    float mAtHitKnockBackInWaterMultiplier;
    float mAtHitKnockBackVelMultiplier;
    float mChaseTime;
    float mInWaterKnockBackSpeedXZ;
    float mKnockBackSpeedXZ;
    pp::Angle mMaxRotateApf;
    float mMaxRotateInterpTime;
    float mMaxRotateInterval;
    pp::Angle mMinRotateApf;
    float mMoveAcceleration;
    float mMoveInitialSpeed;
    float mMoveSpeed;
    float mRotateRate;
    float mSearchHeightMax;
    float mSearchHeightMin;
    float mStartDelayFrameNormal;
    unsigned char mRotateRateOverride;
    unsigned char mMinRotateApfOverride;
    unsigned char mMaxRotateApfOverride;
    unsigned char mSearchHeightMinOverride;
    unsigned char mSearchHeightMaxOverride;
    unsigned char mStartDelayFrameNormalOverride;
    unsigned char mKnockBackSpeedXZOverride;
    unsigned char mAtHitKnockBackAddUpVelocityOverride;
    unsigned char mInWaterKnockBackSpeedXZOverride;
    unsigned char mAtHitKnockBackAddUpVelocityWatrOverride;
    unsigned char mMaxRotateIntervalOverride;
    unsigned char mMaxRotateInterpTimeOverride;
    unsigned char mChaseTimeOverride;
    unsigned char mMoveInitialSpeedOverride;
    unsigned char mMoveAccelerationOverride;
    unsigned char mMoveSpeedOverride;
    unsigned char mAtHitKnockBackVelMultiplierOverride;
    unsigned char mAtHitKnockBackInWaterMultiplierOverride;
};

}  // namespace game::enemy
