#pragma once

#include "pp/ppParamVisitor.h"

namespace game::physics {

class ImpactIntensityParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mImpactScale;
    float mIntensityModerateThreshold;
    float mIntensitySmashThreshold;
    float mIntensityStrongThreshold;
    float mIntensitySuperThreshold;
    float mIntensityWeakThreshold;
    float mMinimumValidRelativeVelocity;
    float mOverridedCalcThresholdSelfMass;
    float mSuperIntensityFallHeight;
    float mWeakIntensityFallHeight;
    bool mEnableIntensityContactCache;
    bool mIsUseIntensityThresholdTable;
    bool mSpikeMultiply;
    unsigned char mImpactScaleOverride;
    unsigned char mOverridedCalcThresholdSelfMassOverride;
    unsigned char mWeakIntensityFallHeightOverride;
    unsigned char mSuperIntensityFallHeightOverride;
    unsigned char mIsUseIntensityThresholdTableOverride;
    unsigned char mIntensityWeakThresholdOverride;
    unsigned char mIntensityModerateThresholdOverride;
    unsigned char mIntensityStrongThresholdOverride;
    unsigned char mIntensitySmashThresholdOverride;
    unsigned char mIntensitySuperThresholdOverride;
    unsigned char mMinimumValidRelativeVelocityOverride;
    unsigned char mEnableIntensityContactCacheOverride;
    unsigned char mSpikeMultiplyOverride;
};

}  // namespace game::physics
