#include "game/param/agl/ColorCorrectionStepLuminanceSatParam.h"

namespace agl { class ColorCorrectionStepBaseParam; }

namespace pp {
template <> struct ParamParent<agl::ColorCorrectionStepLuminanceSatParam> { using Type = agl::ColorCorrectionStepBaseParam; };
extern template class ParamClassInfo<agl::ColorCorrectionStepBaseParam>;
extern template class TypedParam<float>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepLuminanceSatParamKeys {
inline constexpr char Saturation[] = "Saturation";
}  // namespace ColorCorrectionStepLuminanceSatParamKeys

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepLuminanceSatParamDefaults {
extern const float Saturation;  // retail default: 1.0f (@ 0x83f46380)
}  // namespace ColorCorrectionStepLuminanceSatParamDefaults

pp::VisitResult ColorCorrectionStepLuminanceSatParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ColorCorrectionStepLuminanceSatParam>(this, ColorCorrectionStepLuminanceSatParamKeys::Saturation, mSaturation,
            &ColorCorrectionStepLuminanceSatParam::mSaturationOverride, 0, ColorCorrectionStepLuminanceSatParamDefaults::Saturation))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
