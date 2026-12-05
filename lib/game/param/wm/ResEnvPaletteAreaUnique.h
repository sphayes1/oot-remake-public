#pragma once

#include "pp/ppParamVisitor.h"

namespace game::wm {

enum class __attribute__((visibility("hidden"))) ResEnvPaletteAreaUniqueEnvEffectValue : int;

class ResEnvPaletteAreaUnique {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();
    float& getDirectionalLightIntensity();
    float& getWhiteBalanceTemperature();
    float& getWhiteBalanceTint();
    pp::Color4f& getSkySunColor();
    float& getSkySunColorIntensity();
    float& getCalcRayleigh();
    float& getCalcMieSymmetrical();
    float& getCalcMie();
    float& getCalcSfParamNear();
    float& getCalcSfParamAttenuation();
    game::wm::ResEnvPaletteAreaUniqueEnvEffectValue& getEnvEffect();
    float& getVFDensityScale1();
    float& getVFDensityScale2();
    float& getExposureValue();
    float& getExposureShadowCorrect();
    float& getExposureBakeLightCorrect();
    float& getExposureBakeLightMinLuminance();
    float& getExposureBakeLightMaxLuminance();
    float& getBloomThreshold();
    float& getBloomIntensity();

    unsigned char mReserved00[0x38];
    sead::SafeString mName;
    float mBloomIntensity;
    float mBloomThreshold;
    float mCalcMie;
    float mCalcMieSymmetrical;
    float mCalcRayleigh;
    float mCalcSfParamAttenuation;
    float mCalcSfParamNear;
    float mDirectionalLightIntensity;
    ResEnvPaletteAreaUniqueEnvEffectValue mEnvEffect;
    float mExposureBakeLightCorrect;
    float mExposureBakeLightMaxLuminance;
    float mExposureBakeLightMinLuminance;
    float mExposureShadowCorrect;
    float mExposureValue;
    pp::Color4f mSkySunColor;
    float mSkySunColorIntensity;
    float mVFDensityScale1;
    float mVFDensityScale2;
    float mWhiteBalanceTemperature;
    float mWhiteBalanceTint;
    unsigned char mNameOverride;
    unsigned char mDirectionalLightIntensityOverride;
    unsigned char mWhiteBalanceTemperatureOverride;
    unsigned char mWhiteBalanceTintOverride;
    unsigned char mSkySunColorOverride;
    unsigned char mSkySunColorIntensityOverride;
    unsigned char mCalcRayleighOverride;
    unsigned char mCalcMieSymmetricalOverride;
    unsigned char mCalcMieOverride;
    unsigned char mCalcSfParamNearOverride;
    unsigned char mCalcSfParamAttenuationOverride;
    unsigned char mEnvEffectOverride;
    unsigned char mVFDensityScale1Override;
    unsigned char mVFDensityScale2Override;
    unsigned char mExposureValueOverride;
    unsigned char mExposureShadowCorrectOverride;
    unsigned char mExposureBakeLightCorrectOverride;
    unsigned char mExposureBakeLightMinLuminanceOverride;
    unsigned char mExposureBakeLightMaxLuminanceOverride;
    unsigned char mBloomThresholdOverride;
    unsigned char mBloomIntensityOverride;
};

}  // namespace game::wm
