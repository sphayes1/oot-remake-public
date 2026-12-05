#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

enum class __attribute__((visibility("hidden"))) WaterFogParamWaterFogTypeValue : int;

class WaterFogParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::gfx::WaterFogParamWaterFogTypeValue& getWaterFogType();
    pp::Color4f& getMulColor();
    pp::Color4f& getColor();
    float& getMieAnisotropy();
    pp::Color4f& getEmissionColor();
    float& getNearDensity();
    float& getNearFadeStart();
    float& getNearFadeEnd();
    float& getFarDensity();
    float& getFarFadeStart();
    float& getFarFadeEnd();
    float& getMainLightAttenuationStrength();
    float& getAmbientLightAttenuationStrength();

    unsigned char mReserved00[0x38];
    float mAmbientLightAttenuationStrength;
    pp::Color4f mColor;
    pp::Color4f mEmissionColor;
    float mFarDensity;
    float mFarFadeEnd;
    float mFarFadeStart;
    float mMainLightAttenuationStrength;
    float mMieAnisotropy;
    pp::Color4f mMulColor;
    float mNearDensity;
    float mNearFadeEnd;
    float mNearFadeStart;
    WaterFogParamWaterFogTypeValue mWaterFogType;
    unsigned char mWaterFogTypeOverride;
    unsigned char mMulColorOverride;
    unsigned char mColorOverride;
    unsigned char mMieAnisotropyOverride;
    unsigned char mEmissionColorOverride;
    unsigned char mNearDensityOverride;
    unsigned char mNearFadeStartOverride;
    unsigned char mNearFadeEndOverride;
    unsigned char mFarDensityOverride;
    unsigned char mFarFadeStartOverride;
    unsigned char mFarFadeEndOverride;
    unsigned char mMainLightAttenuationStrengthOverride;
    unsigned char mAmbientLightAttenuationStrengthOverride;
};

}  // namespace game::gfx
