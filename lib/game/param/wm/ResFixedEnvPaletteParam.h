#pragma once

#include "pp/ppParamVisitor.h"

namespace game::wm {

class ResFixedEnvPaletteParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mName;
    float mBloomClampedLuminance;
    float mBloomComposePower;
    float mBloomIntensity;
    float mBloomThreshold;
    float mCausticsIntensity;
    float mCausticsReflectionIntensity;
    float mCausticsShadowAffectedRatio;
    float mCharaLightIntensity;
    float mExposureBakeLightCorrect;
    float mExposureBakeLightMaxLuminance;
    float mExposureBakeLightMinLuminance;
    float mExposureShadowCorrect;
    float mExposureValue;
    float mFieldObjCharaLightIntensity;
    float mHemiLightIntensity;
    float mHighLightsContrast;
    float mHighlightsThreshold;
    float mHumidityWetRatio;
    float mLocalDepthShadowBlurWidth;
    float mLocalDepthShadowDgnAoRatio;
    float mSpecularIntensity;
    float mSubCharaLightIntensity;
    float mVFDensityScale1;
    float mVFDensityScale2;
    float mVFDynamicLightScale;
    float mVFFarDensity1;
    float mVFFarDensity2;
    float mVFFarFadeEnd1;
    float mVFFarFadeEnd2;
    float mVFFarFadeStart1;
    float mVFFarFadeStart2;
    float mVFMainLightScale;
    float mVFNearDensity1;
    float mVFNearDensity2;
    float mVFNearFadeEnd1;
    float mVFNearFadeEnd2;
    float mVFNearFadeStart1;
    float mVFNearFadeStart2;
    float mVFProbeBakeLightScale;
    float mVFProbeBounceLightScale;
    float mVFProbeSkyLightScale;
    float mWhiteBalanceTemperature;
    float mWhiteBalanceTint;
    bool mIsOverwriteBloom;
    bool mIsOverwriteCaustics;
    bool mIsOverwriteCharaLight;
    bool mIsOverwriteExposure;
    bool mIsOverwriteHemiLightIntensity;
    bool mIsOverwriteSpecularIntensity;
    bool mIsOverwriteVolumeFog;
    bool mIsOverwriteWet;
    bool mIsOverwriteWhiteBalance;
    bool mLocalDepthShadowOverwrite;
    bool mVFIsOverwriteDistanceDensity1;
    bool mVFIsOverwriteDistanceDensity2;
    bool mVFIsOverwriteLightScale;
    unsigned char mNameOverride;
    unsigned char mIsOverwriteExposureOverride;
    unsigned char mExposureValueOverride;
    unsigned char mExposureShadowCorrectOverride;
    unsigned char mExposureBakeLightCorrectOverride;
    unsigned char mExposureBakeLightMinLuminanceOverride;
    unsigned char mExposureBakeLightMaxLuminanceOverride;
    unsigned char mIsOverwriteCharaLightOverride;
    unsigned char mCharaLightIntensityOverride;
    unsigned char mSubCharaLightIntensityOverride;
    unsigned char mFieldObjCharaLightIntensityOverride;
    unsigned char mIsOverwriteSpecularIntensityOverride;
    unsigned char mSpecularIntensityOverride;
    unsigned char mIsOverwriteHemiLightIntensityOverride;
    unsigned char mHemiLightIntensityOverride;
    unsigned char mIsOverwriteVolumeFogOverride;
    unsigned char mVFIsOverwriteLightScaleOverride;
    unsigned char mVFMainLightScaleOverride;
    unsigned char mVFProbeBakeLightScaleOverride;
    unsigned char mVFProbeSkyLightScaleOverride;
    unsigned char mVFProbeBounceLightScaleOverride;
    unsigned char mVFDynamicLightScaleOverride;
    unsigned char mVFDensityScale1Override;
    unsigned char mVFIsOverwriteDistanceDensity1Override;
    unsigned char mVFNearDensity1Override;
    unsigned char mVFNearFadeStart1Override;
    unsigned char mVFNearFadeEnd1Override;
    unsigned char mVFFarDensity1Override;
    unsigned char mVFFarFadeStart1Override;
    unsigned char mVFFarFadeEnd1Override;
    unsigned char mVFDensityScale2Override;
    unsigned char mVFIsOverwriteDistanceDensity2Override;
    unsigned char mVFNearDensity2Override;
    unsigned char mVFNearFadeStart2Override;
    unsigned char mVFNearFadeEnd2Override;
    unsigned char mVFFarDensity2Override;
    unsigned char mVFFarFadeStart2Override;
    unsigned char mVFFarFadeEnd2Override;
    unsigned char mIsOverwriteWhiteBalanceOverride;
    unsigned char mWhiteBalanceTemperatureOverride;
    unsigned char mWhiteBalanceTintOverride;
    unsigned char mIsOverwriteBloomOverride;
    unsigned char mBloomClampedLuminanceOverride;
    unsigned char mBloomThresholdOverride;
    unsigned char mBloomIntensityOverride;
    unsigned char mBloomComposePowerOverride;
    unsigned char mLocalDepthShadowDgnAoRatioOverride;
    unsigned char mLocalDepthShadowOverwriteOverride;
    unsigned char mLocalDepthShadowBlurWidthOverride;
    unsigned char mIsOverwriteCausticsOverride;
    unsigned char mCausticsIntensityOverride;
    unsigned char mCausticsReflectionIntensityOverride;
    unsigned char mCausticsShadowAffectedRatioOverride;
    unsigned char mHighLightsContrastOverride;
    unsigned char mHighlightsThresholdOverride;
    unsigned char mIsOverwriteWetOverride;
    unsigned char mHumidityWetRatioOverride;
};

}  // namespace game::wm
