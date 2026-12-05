#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

enum class __attribute__((visibility("hidden"))) HdrColorMappingParamSDRDisplayMappingValue : int;
enum class __attribute__((visibility("hidden"))) HdrColorMappingParamTemperatureTypeValue : int;
enum class __attribute__((visibility("hidden"))) HdrColorMappingParamToneMappingValue : int;

class HdrColorMappingParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    agl::HdrColorMappingParamToneMappingValue& getToneMapping();
    agl::HdrColorMappingParamSDRDisplayMappingValue& getSDRDisplayMapping();
    float& getColorVolumeRate();
    float& getColorVolumeChromaPower();
    float& getLinearExpDynamicRange();
    float& getLinearExpKneePoint();
    float& getFilmicToeStrength();
    float& getFilmicToeLength();
    float& getFilmicShoulderStrength();
    float& getFilmicShoulderLength();
    float& getFilmicShoulderAngle();
    float& getFilmicGain();
    float& getFilmicGamma();
    float& getSdrNeutralOdtGain();
    float& getSdrHighlightOdtGain();
    agl::HdrColorMappingParamTemperatureTypeValue& getTemperatureType();
    float& getTemperature();
    float& getTint();
    pp::Color4f& getWhiteBalanceReferenceColor();
    pp::Color4f& getSaturation();
    pp::Color4f& getVibrance();
    pp::Color4f& getContrast();
    pp::Color4f& getLift();
    pp::Color4f& getGamma();
    pp::Color4f& getGain();
    pp::Color4f& getOffset();

    unsigned char mReserved00[0x60];
    float mColorVolumeChromaPower;
    float mColorVolumeRate;
    pp::Color4f mContrast;
    float mFilmicGain;
    float mFilmicGamma;
    float mFilmicShoulderAngle;
    float mFilmicShoulderLength;
    float mFilmicShoulderStrength;
    float mFilmicToeLength;
    float mFilmicToeStrength;
    pp::Color4f mGain;
    pp::Color4f mGamma;
    pp::Color4f mLift;
    float mLinearExpDynamicRange;
    float mLinearExpKneePoint;
    pp::Color4f mOffset;
    pp::Color4f mSaturation;
    HdrColorMappingParamSDRDisplayMappingValue mSDRDisplayMapping;
    float mSdrHighlightOdtGain;
    float mSdrNeutralOdtGain;
    float mTemperature;
    HdrColorMappingParamTemperatureTypeValue mTemperatureType;
    float mTint;
    HdrColorMappingParamToneMappingValue mToneMapping;
    pp::Color4f mVibrance;
    pp::Color4f mWhiteBalanceReferenceColor;
    unsigned char mToneMappingOverride;
    unsigned char mSDRDisplayMappingOverride;
    unsigned char mColorVolumeRateOverride;
    unsigned char mColorVolumeChromaPowerOverride;
    unsigned char mLinearExpDynamicRangeOverride;
    unsigned char mLinearExpKneePointOverride;
    unsigned char mFilmicToeStrengthOverride;
    unsigned char mFilmicToeLengthOverride;
    unsigned char mFilmicShoulderStrengthOverride;
    unsigned char mFilmicShoulderLengthOverride;
    unsigned char mFilmicShoulderAngleOverride;
    unsigned char mFilmicGainOverride;
    unsigned char mFilmicGammaOverride;
    unsigned char mSdrNeutralOdtGainOverride;
    unsigned char mSdrHighlightOdtGainOverride;
    unsigned char mTemperatureTypeOverride;
    unsigned char mTemperatureOverride;
    unsigned char mTintOverride;
    unsigned char mWhiteBalanceReferenceColorOverride;
    unsigned char mSaturationOverride;
    unsigned char mVibranceOverride;
    unsigned char mContrastOverride;
    unsigned char mLiftOverride;
    unsigned char mGammaOverride;
    unsigned char mGainOverride;
    unsigned char mOffsetOverride;
};

}  // namespace agl
