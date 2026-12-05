#include "game/param/agl/ColorCorrectionStepGammaParam.h"

namespace agl { class ColorCorrectionStepBaseParam; }

namespace pp {
template <> struct ParamParent<agl::ColorCorrectionStepGammaParam> { using Type = agl::ColorCorrectionStepBaseParam; };
extern template class ParamClassInfo<agl::ColorCorrectionStepBaseParam>;
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepGammaParamKeys {
inline constexpr char Gamma[] = "Gamma";
}  // namespace ColorCorrectionStepGammaParamKeys

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepGammaParamDefaults {
extern const pp::Color4f Gamma;
}  // namespace ColorCorrectionStepGammaParamDefaults

pp::VisitResult ColorCorrectionStepGammaParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ColorCorrectionStepGammaParam>(this, ColorCorrectionStepGammaParamKeys::Gamma, mGamma,
            &ColorCorrectionStepGammaParam::mGammaOverride, 0, ColorCorrectionStepGammaParamDefaults::Gamma))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
