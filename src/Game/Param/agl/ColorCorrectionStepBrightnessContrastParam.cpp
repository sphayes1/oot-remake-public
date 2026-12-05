#include "game/param/agl/ColorCorrectionStepBrightnessContrastParam.h"

namespace agl { class ColorCorrectionStepBaseParam; }

namespace pp {
template <> struct ParamParent<agl::ColorCorrectionStepBrightnessContrastParam> { using Type = agl::ColorCorrectionStepBaseParam; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<agl::ColorCorrectionStepBaseParam>;
extern template class TypedParam<float>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepBrightnessContrastParamKeys {
inline constexpr char Brightness[] = "Brightness";
inline constexpr char Contrast[] = "Contrast";
}  // namespace ColorCorrectionStepBrightnessContrastParamKeys

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepBrightnessContrastParamDefaults {
extern const float Brightness;  // retail default: 1.0f (@ 0x83f462f4)
extern const float Contrast;  // retail default: 1.0f (@ 0x83f462f8)
}  // namespace ColorCorrectionStepBrightnessContrastParamDefaults

pp::VisitResult ColorCorrectionStepBrightnessContrastParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ColorCorrectionStepBrightnessContrastParam>(this, ColorCorrectionStepBrightnessContrastParamKeys::Brightness, mBrightness,
            &ColorCorrectionStepBrightnessContrastParam::mBrightnessOverride, 0, ColorCorrectionStepBrightnessContrastParamDefaults::Brightness))
        return pp::VisitResult::Stop;
    if (visitor.field<ColorCorrectionStepBrightnessContrastParam>(this, ColorCorrectionStepBrightnessContrastParamKeys::Contrast, mContrast,
            &ColorCorrectionStepBrightnessContrastParam::mContrastOverride, 1, ColorCorrectionStepBrightnessContrastParamDefaults::Contrast))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
