#include "pp/ppParamVisitProfile.h"
#include "agl/ColorCorrectionStepLuminanceRangeEffectElementParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<agl::ColorCorrectionStepLuminanceRangeEffectElementParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepLuminanceRangeEffectElementParamKeys {
inline constexpr char Scale[] = "Scale";
inline constexpr char Offset[] = "Offset";
inline constexpr char Contrast[] = "Contrast";
inline constexpr char ContrastMid[] = "ContrastMid";
}  // namespace ColorCorrectionStepLuminanceRangeEffectElementParamKeys

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepLuminanceRangeEffectElementParamDefaults {
extern const pp::Color4f Scale;
extern const pp::Color4f Offset;
extern const float Contrast;
extern const float ContrastMid;
}  // namespace ColorCorrectionStepLuminanceRangeEffectElementParamDefaults

pp::VisitResult ColorCorrectionStepLuminanceRangeEffectElementParamFields::registerFields(pp::ParamVisitor& visitor) {
    using Self = ColorCorrectionStepLuminanceRangeEffectElementParamFields;
    using pp::visitRegisteredField;
    namespace keys = ColorCorrectionStepLuminanceRangeEffectElementParamKeys;
    namespace defaults = ColorCorrectionStepLuminanceRangeEffectElementParamDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<ColorCorrectionStepLuminanceRangeEffectElementParam, true>(
            visitor, this, keys::Scale, mScale, &Self::mScaleOverride,
            0, defaults::Scale))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<ColorCorrectionStepLuminanceRangeEffectElementParam>(
            visitor, this, keys::Offset, mOffset, &Self::mOffsetOverride,
            1, defaults::Offset))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<ColorCorrectionStepLuminanceRangeEffectElementParam>(
            visitor, this, keys::Contrast, mContrast, &Self::mContrastOverride,
            2, defaults::Contrast))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(3, (visitRegisteredField<ColorCorrectionStepLuminanceRangeEffectElementParam>(
            visitor, this, keys::ContrastMid, mContrastMid, &Self::mContrastMidOverride,
            3, defaults::ContrastMid))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
