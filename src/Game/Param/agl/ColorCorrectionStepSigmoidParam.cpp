#include "game/param/agl/ColorCorrectionStepSigmoidParam.h"

namespace agl { class ColorCorrectionStepBaseParam; }

namespace pp {
template <> struct ParamParent<agl::ColorCorrectionStepSigmoidParam> { using Type = agl::ColorCorrectionStepBaseParam; };
extern template class ParamClassInfo<agl::ColorCorrectionStepBaseParam>;
extern template class TypedParam<float>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepSigmoidParamKeys {
inline constexpr char Contrast[] = "Contrast";
inline constexpr char ContrastMid[] = "ContrastMid";
}  // namespace ColorCorrectionStepSigmoidParamKeys

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepSigmoidParamDefaults {
extern const float Contrast;  // retail default: 1.0f (@ 0x83f463a4)
extern const float ContrastMid;  // retail default: 0.5f (@ 0x83f463a8)
}  // namespace ColorCorrectionStepSigmoidParamDefaults

pp::VisitResult ColorCorrectionStepSigmoidParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ColorCorrectionStepSigmoidParam>(this, ColorCorrectionStepSigmoidParamKeys::Contrast, mContrast,
            &ColorCorrectionStepSigmoidParam::mContrastOverride, 0, ColorCorrectionStepSigmoidParamDefaults::Contrast))
        return pp::VisitResult::Stop;
    if (visitor.field<ColorCorrectionStepSigmoidParam>(this, ColorCorrectionStepSigmoidParamKeys::ContrastMid, mContrastMid,
            &ColorCorrectionStepSigmoidParam::mContrastMidOverride, 1, ColorCorrectionStepSigmoidParamDefaults::ContrastMid))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
