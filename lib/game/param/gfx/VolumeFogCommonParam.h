#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class VolumeFogCommonParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getEnableHeightDecreasingDensity();
    float& getHeightFalloff();
    float& getHeightYOffset();
    bool& getUseHeightMap();
    float& getNoiseStrength();
    float& getNearDensity();
    float& getNearFadeStart();
    float& getNearFadeEnd();
    float& getFarDensity();
    float& getFarFadeStart();
    float& getFarFadeEnd();
    pp::Color4f& getMieScatterRate();
    float& getMieScatterAnisotropy();
    float& getRayleighScatterRate();
    pp::Color4f& getAbsorptionRate();
    pp::Color4f& getEmissionRate();

    unsigned char mReserved00[0x38];
    pp::Color4f mAbsorptionRate;
    pp::Color4f mEmissionRate;
    float mFarDensity;
    float mFarFadeEnd;
    float mFarFadeStart;
    float mHeightFalloff;
    float mHeightYOffset;
    float mMieScatterAnisotropy;
    pp::Color4f mMieScatterRate;
    float mNearDensity;
    float mNearFadeEnd;
    float mNearFadeStart;
    float mNoiseStrength;
    float mRayleighScatterRate;
    bool mEnableHeightDecreasingDensity;
    bool mUseHeightMap;
    unsigned char mEnableHeightDecreasingDensityOverride;
    unsigned char mHeightFalloffOverride;
    unsigned char mHeightYOffsetOverride;
    unsigned char mUseHeightMapOverride;
    unsigned char mNoiseStrengthOverride;
    unsigned char mNearDensityOverride;
    unsigned char mNearFadeStartOverride;
    unsigned char mNearFadeEndOverride;
    unsigned char mFarDensityOverride;
    unsigned char mFarFadeStartOverride;
    unsigned char mFarFadeEndOverride;
    unsigned char mMieScatterRateOverride;
    unsigned char mMieScatterAnisotropyOverride;
    unsigned char mRayleighScatterRateOverride;
    unsigned char mAbsorptionRateOverride;
    unsigned char mEmissionRateOverride;
};

}  // namespace game::gfx
