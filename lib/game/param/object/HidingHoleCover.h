#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class HidingHoleCover {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mBoneName;
    sead::SafeString mDeathEffectKey;
    sead::SafeString mModifierName;
    float mFarRange;
    float mLerpRatio;
    float mMaxWindSpeed;
    float mMinRotateFactor;
    float mMinWindSpeed;
    float mNearRange;
    float mOpenSpinSpeedMax;
    float mOpenSpinSpeedTime;
    float mSpinDurationTimeMax;
    float mSpinDurationTimeMin;
    float mSpinStartTimeMax;
    float mSpinStartTimeMin;
    unsigned char mNearRangeOverride;
    unsigned char mFarRangeOverride;
    unsigned char mBoneNameOverride;
    unsigned char mModifierNameOverride;
    unsigned char mMinWindSpeedOverride;
    unsigned char mMaxWindSpeedOverride;
    unsigned char mSpinStartTimeMinOverride;
    unsigned char mSpinStartTimeMaxOverride;
    unsigned char mSpinDurationTimeMinOverride;
    unsigned char mSpinDurationTimeMaxOverride;
    unsigned char mLerpRatioOverride;
    unsigned char mDeathEffectKeyOverride;
    unsigned char mOpenSpinSpeedMaxOverride;
    unsigned char mOpenSpinSpeedTimeOverride;
    unsigned char mMinRotateFactorOverride;
};

}  // namespace game::object
