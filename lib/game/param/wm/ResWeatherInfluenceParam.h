#pragma once

#include "pp/ppParamVisitor.h"

namespace game::wm {

enum class ResWeatherInfluenceParamWeatherEffectValue : int;
enum class __attribute__((visibility("hidden"))) ResWeatherInfluenceParamSelectTimePaletteTypeValue : int;

class ResWeatherInfluenceParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();
    game::wm::ResWeatherInfluenceParamSelectTimePaletteTypeValue& getSelectTimePaletteType();
    sead::SafeString& getEnvPaletteTimeTable();
    bool& getIsBlueskyType();
    game::wm::ResWeatherInfluenceParamWeatherEffectValue& getWeatherEffect();
    bool& getIsOwerwriteWindPower();
    float& getMaxWindPower();
    float& getMinWindPower();
    float& getRainExposureRate();
    float& getFogDensity();
    float& getCalcMieSymmetrical();
    float& getCalcMie();
    float& getCalcRayleigh();
    float& getWhiteBalanceTemperature();
    float& getWhiteBalanceTint();
    pp::Color4f& getMulColor();
    float& getSoftShadowRate();
    bool& getIsRain();
    float& getCloudShadowRate();
    float& getCloudAlphaMulRate();

    unsigned char mReserved00[0x38];
    sead::SafeString mEnvPaletteTimeTable;
    sead::SafeString mName;
    float mCalcMie;
    float mCalcMieSymmetrical;
    float mCalcRayleigh;
    float mCloudAlphaMulRate;
    float mCloudShadowRate;
    float mFogDensity;
    float mMaxWindPower;
    float mMinWindPower;
    pp::Color4f mMulColor;
    float mRainExposureRate;
    ResWeatherInfluenceParamSelectTimePaletteTypeValue mSelectTimePaletteType;
    float mSoftShadowRate;
    ResWeatherInfluenceParamWeatherEffectValue mWeatherEffect;
    float mWhiteBalanceTemperature;
    float mWhiteBalanceTint;
    bool mIsBlueskyType;
    bool mIsOwerwriteWindPower;
    bool mIsRain;
    unsigned char mNameOverride;
    unsigned char mSelectTimePaletteTypeOverride;
    unsigned char mEnvPaletteTimeTableOverride;
    unsigned char mIsBlueskyTypeOverride;
    unsigned char mWeatherEffectOverride;
    unsigned char mIsOwerwriteWindPowerOverride;
    unsigned char mMaxWindPowerOverride;
    unsigned char mMinWindPowerOverride;
    unsigned char mRainExposureRateOverride;
    unsigned char mFogDensityOverride;
    unsigned char mCalcMieSymmetricalOverride;
    unsigned char mCalcMieOverride;
    unsigned char mCalcRayleighOverride;
    unsigned char mWhiteBalanceTemperatureOverride;
    unsigned char mWhiteBalanceTintOverride;
    unsigned char mMulColorOverride;
    unsigned char mSoftShadowRateOverride;
    unsigned char mIsRainOverride;
    unsigned char mCloudShadowRateOverride;
    unsigned char mCloudAlphaMulRateOverride;
};

}  // namespace game::wm
