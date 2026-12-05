#include "game/param/agl/ColorCorrectionStepMulColorParam.h"

namespace agl { class ColorCorrectionStepBaseParam; }

namespace pp {
template <> struct ParamParent<agl::ColorCorrectionStepMulColorParam> { using Type = agl::ColorCorrectionStepBaseParam; };
extern template class ParamClassInfo<agl::ColorCorrectionStepBaseParam>;
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepMulColorParamKeys {
inline constexpr char Color[] = "Color";
}  // namespace ColorCorrectionStepMulColorParamKeys

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepMulColorParamDefaults {
extern const pp::Color4f Color;
}  // namespace ColorCorrectionStepMulColorParamDefaults

pp::VisitResult ColorCorrectionStepMulColorParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ColorCorrectionStepMulColorParam>(this, ColorCorrectionStepMulColorParamKeys::Color, mColor,
            &ColorCorrectionStepMulColorParam::mColorOverride, 0, ColorCorrectionStepMulColorParamDefaults::Color))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
