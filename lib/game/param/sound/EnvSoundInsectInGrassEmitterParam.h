#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class EnvSoundInsectInGrassEmitterParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mKeyName;
    float mAppearDistanceMax;
    float mAppearDistanceMin;
    float mAppearPaddingAngle;
    float mFadeDistanceMax;
    float mFadeDistanceMaxBackRatio;
    float mFadeDistanceMin;
    float mLeftAngle;
    float mPlayableAnimalActivityMin;
    float mPlayTimeMax;
    float mPlayTimeMin;
    float mResearchIntervalMax;
    float mResearchIntervalMin;
    float mRightAngle;
    float mSameAreaMultiSourceLimitTime;
    int mSoundCountLimit;
    float mSpawnOnGrassRate;
    float mStartIntervalMax;
    float mStartIntervalMin;
    bool mIsListenerRelative;
    bool mIsSpawnBack;
    unsigned char mKeyNameOverride;
    unsigned char mPlayTimeMinOverride;
    unsigned char mPlayTimeMaxOverride;
    unsigned char mSoundCountLimitOverride;
    unsigned char mSpawnOnGrassRateOverride;
    unsigned char mPlayableAnimalActivityMinOverride;
    unsigned char mIsListenerRelativeOverride;
    unsigned char mStartIntervalMinOverride;
    unsigned char mStartIntervalMaxOverride;
    unsigned char mResearchIntervalMinOverride;
    unsigned char mResearchIntervalMaxOverride;
    unsigned char mAppearDistanceMinOverride;
    unsigned char mAppearDistanceMaxOverride;
    unsigned char mFadeDistanceMinOverride;
    unsigned char mFadeDistanceMaxOverride;
    unsigned char mFadeDistanceMaxBackRatioOverride;
    unsigned char mLeftAngleOverride;
    unsigned char mRightAngleOverride;
    unsigned char mAppearPaddingAngleOverride;
    unsigned char mSameAreaMultiSourceLimitTimeOverride;
    unsigned char mIsSpawnBackOverride;
};

}  // namespace game::sound
