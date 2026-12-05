#pragma once

#include "pp/ppParamVisitor.h"

namespace game::wm {

class ResEnvPalette_VolumeFog {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    pp::Color4f mAbsorptionColor;
    float mAbsorptionDensity;
    float mEHFFalloff;
    float mEHFYOffset;
    pp::Color4f mEmissionColor;
    float mEmissionDensity;
    float mFarDensity;
    float mFarFadeEnd;
    float mFarFadeStart;
    float mMieAnisotropy;
    pp::Color4f mMieColor;
    float mMieDensity;
    float mNearDensity;
    float mNearFadeEnd;
    float mNearFadeStart;
    float mNoiseStrength;
    float mRayleighDensity;
    bool mCutoffAtHeightMapMin;
    bool mEnableProjectionShadow;
    bool mUseHeightMap;
    unsigned char mEnableProjectionShadowOverride;
    unsigned char mEHFFalloffOverride;
    unsigned char mEHFYOffsetOverride;
    unsigned char mUseHeightMapOverride;
    unsigned char mCutoffAtHeightMapMinOverride;
    unsigned char mNoiseStrengthOverride;
    unsigned char mNearDensityOverride;
    unsigned char mNearFadeStartOverride;
    unsigned char mNearFadeEndOverride;
    unsigned char mFarDensityOverride;
    unsigned char mFarFadeStartOverride;
    unsigned char mFarFadeEndOverride;
    unsigned char mMieDensityOverride;
    unsigned char mMieAnisotropyOverride;
    unsigned char mMieColorOverride;
    unsigned char mRayleighDensityOverride;
    unsigned char mAbsorptionDensityOverride;
    unsigned char mAbsorptionColorOverride;
    unsigned char mEmissionDensityOverride;
    unsigned char mEmissionColorOverride;
};

}  // namespace game::wm
