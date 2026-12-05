#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class LocationalLightBaseSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mName;
    unsigned char mNameOverride;
    unsigned char mReserved41[0x3];
    pp::Color4f mColor;
    float mColorTemperature;
    float mFlickeringIntensityRate;
    float mFlickeringSpeed;
    float mIntensity;
    float mSourceRadius;
    bool mIsEnableExposure;
    bool mIsEnableFlickering;
    bool mIsUseColorTemperature;
    unsigned char mIsUseColorTemperatureOverride;
    unsigned char mColorOverride;
    unsigned char mColorTemperatureOverride;
    unsigned char mIntensityOverride;
    unsigned char mSourceRadiusOverride;
    unsigned char mIsEnableExposureOverride;
    unsigned char mIsEnableFlickeringOverride;
    unsigned char mFlickeringIntensityRateOverride;
    unsigned char mFlickeringSpeedOverride;
};

}  // namespace game::gfx
