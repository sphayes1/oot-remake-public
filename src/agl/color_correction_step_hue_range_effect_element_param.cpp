#include "agl/ColorCorrectionStepHueRangeEffectElementParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<agl::ColorCorrectionStepHueRangeEffectElementParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepHueRangeEffectElementParamKeys {
inline constexpr char HueScale[] = "HueScale";
inline constexpr char HueOffset[] = "HueOffset";
inline constexpr char SaturationScale[] = "SaturationScale";
inline constexpr char SaturationOffset[] = "SaturationOffset";
inline constexpr char BrightnessScale[] = "BrightnessScale";
inline constexpr char BrightnessOffset[] = "BrightnessOffset";
}  // namespace ColorCorrectionStepHueRangeEffectElementParamKeys

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepHueRangeEffectElementParamDefaults {
extern const float HueScale;
extern const float HueOffset;
extern const float SaturationScale;
extern const float SaturationOffset;
extern const float BrightnessScale;
extern const float BrightnessOffset;
}  // namespace ColorCorrectionStepHueRangeEffectElementParamDefaults

pp::VisitResult ColorCorrectionStepHueRangeEffectElementParamFields::registerFields(pp::ParamVisitor& visitor) {
    using Self = ColorCorrectionStepHueRangeEffectElementParamFields;
    using pp::visitRegisteredField;
    namespace keys = ColorCorrectionStepHueRangeEffectElementParamKeys;
    namespace defaults = ColorCorrectionStepHueRangeEffectElementParamDefaults;

    if (visitRegisteredField<ColorCorrectionStepHueRangeEffectElementParam, true>(
            visitor, this, keys::HueScale, mHueScale, &Self::mHueScaleOverride,
            0, defaults::HueScale))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<ColorCorrectionStepHueRangeEffectElementParam>(
            visitor, this, keys::HueOffset, mHueOffset, &Self::mHueOffsetOverride,
            1, defaults::HueOffset))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<ColorCorrectionStepHueRangeEffectElementParam>(
            visitor, this, keys::SaturationScale, mSaturationScale, &Self::mSaturationScaleOverride,
            2, defaults::SaturationScale))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<ColorCorrectionStepHueRangeEffectElementParam>(
            visitor, this, keys::SaturationOffset, mSaturationOffset, &Self::mSaturationOffsetOverride,
            3, defaults::SaturationOffset))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<ColorCorrectionStepHueRangeEffectElementParam>(
            visitor, this, keys::BrightnessScale, mBrightnessScale, &Self::mBrightnessScaleOverride,
            4, defaults::BrightnessScale))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<ColorCorrectionStepHueRangeEffectElementParam>(
            visitor, this, keys::BrightnessOffset, mBrightnessOffset, &Self::mBrightnessOffsetOverride,
            5, defaults::BrightnessOffset))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
