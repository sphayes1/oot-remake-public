#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class EnvSoundBirdSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mGenerateMinSizeY;
    int mGenerateRate_Near;
    int mIntervalTimeRate_Far;
    int mIntervalTimeRate_Near;
    float mIntervalTimeSec_Far_AtMax;
    float mIntervalTimeSec_Far_AtMin;
    float mIntervalTimeSec_Near_AtMax;
    float mIntervalTimeSec_Near_AtMin;
    float mMaxDistance_Far;
    float mMaxDistance_Near;
    float mMinAnimalControlValue;
    float mMinDistance_Far;
    float mMinDistance_Near;
    float mMinForestRate_Near;
    int mNumNearsToRegardAFar;
    int mNumPlaysRateToEnterWaitInterval;
    int mNumPlaysToChangePosition_Far;
    int mNumPlaysToChangePosition_Near;
    int mNumPlaysToEnterWaitInterval;
    int mPlayRateToEnterWaitInterval;
    float mRadiusOfAFar;
    float mTreeHeightRate;
    int mWaitIntervalTimeRate;
    float mWaitIntervalTimeSec;
    float mZeroVolumeWaterDepth;
    unsigned char mNumPlaysToChangePosition_NearOverride;
    unsigned char mMinDistance_NearOverride;
    unsigned char mMaxDistance_NearOverride;
    unsigned char mNumPlaysToChangePosition_FarOverride;
    unsigned char mMinDistance_FarOverride;
    unsigned char mMaxDistance_FarOverride;
    unsigned char mGenerateRate_NearOverride;
    unsigned char mNumNearsToRegardAFarOverride;
    unsigned char mRadiusOfAFarOverride;
    unsigned char mIntervalTimeRate_NearOverride;
    unsigned char mIntervalTimeRate_FarOverride;
    unsigned char mNumPlaysToEnterWaitIntervalOverride;
    unsigned char mWaitIntervalTimeSecOverride;
    unsigned char mNumPlaysRateToEnterWaitIntervalOverride;
    unsigned char mWaitIntervalTimeRateOverride;
    unsigned char mPlayRateToEnterWaitIntervalOverride;
    unsigned char mMinAnimalControlValueOverride;
    unsigned char mIntervalTimeSec_Near_AtMinOverride;
    unsigned char mIntervalTimeSec_Near_AtMaxOverride;
    unsigned char mIntervalTimeSec_Far_AtMinOverride;
    unsigned char mIntervalTimeSec_Far_AtMaxOverride;
    unsigned char mGenerateMinSizeYOverride;
    unsigned char mMinForestRate_NearOverride;
    unsigned char mTreeHeightRateOverride;
    unsigned char mZeroVolumeWaterDepthOverride;
};

}  // namespace game::sound
