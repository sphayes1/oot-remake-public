#include "pp/ppParamVisitProfile.h"
#include "agl/HdrColorMappingParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<agl::HdrColorMappingParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<agl::HdrColorMappingParamSDRDisplayMappingValue>;
extern template class TypedParam<agl::HdrColorMappingParamTemperatureTypeValue>;
extern template class TypedParam<agl::HdrColorMappingParamToneMappingValue>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) HdrColorMappingParamKeys {
inline constexpr char ToneMapping[] = "ToneMapping";
inline constexpr char SDRDisplayMapping[] = "SDRDisplayMapping";
inline constexpr char ColorVolumeRate[] = "ColorVolumeRate";
inline constexpr char ColorVolumeChromaPower[] = "ColorVolumeChromaPower";
inline constexpr char LinearExpDynamicRange[] = "LinearExpDynamicRange";
inline constexpr char LinearExpKneePoint[] = "LinearExpKneePoint";
inline constexpr char FilmicToeStrength[] = "FilmicToeStrength";
inline constexpr char FilmicToeLength[] = "FilmicToeLength";
inline constexpr char FilmicShoulderStrength[] = "FilmicShoulderStrength";
inline constexpr char FilmicShoulderLength[] = "FilmicShoulderLength";
inline constexpr char FilmicShoulderAngle[] = "FilmicShoulderAngle";
inline constexpr char FilmicGain[] = "FilmicGain";
inline constexpr char FilmicGamma[] = "FilmicGamma";
inline constexpr char SdrNeutralOdtGain[] = "SdrNeutralOdtGain";
inline constexpr char SdrHighlightOdtGain[] = "SdrHighlightOdtGain";
inline constexpr char TemperatureType[] = "TemperatureType";
inline constexpr char Temperature[] = "Temperature";
inline constexpr char Tint[] = "Tint";
inline constexpr char WhiteBalanceReferenceColor[] = "WhiteBalanceReferenceColor";
inline constexpr char Saturation[] = "Saturation";
inline constexpr char Vibrance[] = "Vibrance";
inline constexpr char Contrast[] = "Contrast";
inline constexpr char Lift[] = "Lift";
inline constexpr char Gamma[] = "Gamma";
inline constexpr char Gain[] = "Gain";
inline constexpr char Offset[] = "Offset";
}  // namespace HdrColorMappingParamKeys

namespace __attribute__((visibility("hidden"))) HdrColorMappingParamDefaults {
extern const HdrColorMappingParamToneMappingValue ToneMapping;
extern const HdrColorMappingParamSDRDisplayMappingValue SDRDisplayMapping;
extern const float ColorVolumeRate;
extern const float ColorVolumeChromaPower;
extern const float LinearExpDynamicRange;
extern const float LinearExpKneePoint;
extern const float FilmicToeStrength;
extern const float FilmicToeLength;
extern const float FilmicShoulderStrength;
extern const float FilmicShoulderLength;
extern const float FilmicShoulderAngle;
extern const float FilmicGain;
extern const float FilmicGamma;
extern const float SdrNeutralOdtGain;
extern const float SdrHighlightOdtGain;
extern const HdrColorMappingParamTemperatureTypeValue TemperatureType;
extern const float Temperature;
extern const float Tint;
extern const pp::Color4f WhiteBalanceReferenceColor;
extern const pp::Color4f Saturation;
extern const pp::Color4f Vibrance;
extern const pp::Color4f Contrast;
extern const pp::Color4f Lift;
extern const pp::Color4f Gamma;
extern const pp::Color4f Gain;
extern const pp::Color4f Offset;
}  // namespace HdrColorMappingParamDefaults

pp::VisitResult HdrColorMappingParam::vfn_18(pp::ParamVisitor& visitor) {
    using Self = HdrColorMappingParam;
    using pp::visitRegisteredField;
    namespace keys = HdrColorMappingParamKeys;
    namespace defaults = HdrColorMappingParamDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<Self, true>(
            visitor, this, keys::ToneMapping, mToneMapping, &Self::mToneMappingOverride,
            0, defaults::ToneMapping))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<Self>(
            visitor, this, keys::SDRDisplayMapping, mSDRDisplayMapping, &Self::mSDRDisplayMappingOverride,
            1, defaults::SDRDisplayMapping))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<Self>(
            visitor, this, keys::ColorVolumeRate, mColorVolumeRate, &Self::mColorVolumeRateOverride,
            2, defaults::ColorVolumeRate))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(3, (visitRegisteredField<Self>(
            visitor, this, keys::ColorVolumeChromaPower, mColorVolumeChromaPower, &Self::mColorVolumeChromaPowerOverride,
            3, defaults::ColorVolumeChromaPower))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(4, (visitRegisteredField<Self>(
            visitor, this, keys::LinearExpDynamicRange, mLinearExpDynamicRange, &Self::mLinearExpDynamicRangeOverride,
            4, defaults::LinearExpDynamicRange))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(5, (visitRegisteredField<Self>(
            visitor, this, keys::LinearExpKneePoint, mLinearExpKneePoint, &Self::mLinearExpKneePointOverride,
            5, defaults::LinearExpKneePoint))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(6, (visitRegisteredField<Self>(
            visitor, this, keys::FilmicToeStrength, mFilmicToeStrength, &Self::mFilmicToeStrengthOverride,
            6, defaults::FilmicToeStrength))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(7, (visitRegisteredField<Self>(
            visitor, this, keys::FilmicToeLength, mFilmicToeLength, &Self::mFilmicToeLengthOverride,
            7, defaults::FilmicToeLength))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(8, (visitRegisteredField<Self>(
            visitor, this, keys::FilmicShoulderStrength, mFilmicShoulderStrength, &Self::mFilmicShoulderStrengthOverride,
            8, defaults::FilmicShoulderStrength))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(9, (visitRegisteredField<Self>(
            visitor, this, keys::FilmicShoulderLength, mFilmicShoulderLength, &Self::mFilmicShoulderLengthOverride,
            9, defaults::FilmicShoulderLength))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(10, (visitRegisteredField<Self>(
            visitor, this, keys::FilmicShoulderAngle, mFilmicShoulderAngle, &Self::mFilmicShoulderAngleOverride,
            10, defaults::FilmicShoulderAngle))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(11, (visitRegisteredField<Self>(
            visitor, this, keys::FilmicGain, mFilmicGain, &Self::mFilmicGainOverride,
            11, defaults::FilmicGain))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(12, (visitRegisteredField<Self>(
            visitor, this, keys::FilmicGamma, mFilmicGamma, &Self::mFilmicGammaOverride,
            12, defaults::FilmicGamma))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(13, (visitRegisteredField<Self>(
            visitor, this, keys::SdrNeutralOdtGain, mSdrNeutralOdtGain, &Self::mSdrNeutralOdtGainOverride,
            13, defaults::SdrNeutralOdtGain))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(14, (visitRegisteredField<Self>(
            visitor, this, keys::SdrHighlightOdtGain, mSdrHighlightOdtGain, &Self::mSdrHighlightOdtGainOverride,
            14, defaults::SdrHighlightOdtGain))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(15, (visitRegisteredField<Self>(
            visitor, this, keys::TemperatureType, mTemperatureType, &Self::mTemperatureTypeOverride,
            15, defaults::TemperatureType))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(16, (visitRegisteredField<Self>(
            visitor, this, keys::Temperature, mTemperature, &Self::mTemperatureOverride,
            16, defaults::Temperature))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(17, (visitRegisteredField<Self>(
            visitor, this, keys::Tint, mTint, &Self::mTintOverride,
            17, defaults::Tint))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(18, (visitRegisteredField<Self>(
            visitor, this, keys::WhiteBalanceReferenceColor, mWhiteBalanceReferenceColor, &Self::mWhiteBalanceReferenceColorOverride,
            18, defaults::WhiteBalanceReferenceColor))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(19, (visitRegisteredField<Self>(
            visitor, this, keys::Saturation, mSaturation, &Self::mSaturationOverride,
            19, defaults::Saturation))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(20, (visitRegisteredField<Self>(
            visitor, this, keys::Vibrance, mVibrance, &Self::mVibranceOverride,
            20, defaults::Vibrance))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(21, (visitRegisteredField<Self>(
            visitor, this, keys::Contrast, mContrast, &Self::mContrastOverride,
            21, defaults::Contrast))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(22, (visitRegisteredField<Self>(
            visitor, this, keys::Lift, mLift, &Self::mLiftOverride,
            22, defaults::Lift))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(23, (visitRegisteredField<Self>(
            visitor, this, keys::Gamma, mGamma, &Self::mGammaOverride,
            23, defaults::Gamma))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(24, (visitRegisteredField<Self>(
            visitor, this, keys::Gain, mGain, &Self::mGainOverride,
            24, defaults::Gain))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(25, (visitRegisteredField<Self>(
            visitor, this, keys::Offset, mOffset, &Self::mOffsetOverride,
            25, defaults::Offset))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

pp::VisitResult HdrColorMappingParam::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = HdrColorMappingParamKeys;

    if (visitor.field(keys::ToneMapping, getToneMapping())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SDRDisplayMapping, getSDRDisplayMapping()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ColorVolumeRate, getColorVolumeRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ColorVolumeChromaPower, getColorVolumeChromaPower()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LinearExpDynamicRange, getLinearExpDynamicRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LinearExpKneePoint, getLinearExpKneePoint()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FilmicToeStrength, getFilmicToeStrength()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FilmicToeLength, getFilmicToeLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FilmicShoulderStrength, getFilmicShoulderStrength()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FilmicShoulderLength, getFilmicShoulderLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FilmicShoulderAngle, getFilmicShoulderAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FilmicGain, getFilmicGain()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FilmicGamma, getFilmicGamma()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SdrNeutralOdtGain, getSdrNeutralOdtGain()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SdrHighlightOdtGain, getSdrHighlightOdtGain()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TemperatureType, getTemperatureType()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Temperature, getTemperature()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Tint, getTint()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::WhiteBalanceReferenceColor, getWhiteBalanceReferenceColor()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Saturation, getSaturation()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Vibrance, getVibrance()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Contrast, getContrast()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Lift, getLift()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Gamma, getGamma()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Gain, getGain()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Offset, getOffset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
