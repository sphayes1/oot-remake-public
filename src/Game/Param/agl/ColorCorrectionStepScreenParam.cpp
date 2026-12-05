#include "game/param/agl/ColorCorrectionStepScreenParam.h"

namespace agl { class ColorCorrectionStepBaseParam; }

namespace pp {
template <> struct ParamParent<agl::ColorCorrectionStepScreenParam> { using Type = agl::ColorCorrectionStepBaseParam; };
extern template class ParamClassInfo<agl::ColorCorrectionStepBaseParam>;
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepScreenParamKeys {
inline constexpr char Color[] = "Color";
}  // namespace ColorCorrectionStepScreenParamKeys

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepScreenParamDefaults {
extern const pp::Color4f Color;
}  // namespace ColorCorrectionStepScreenParamDefaults

pp::VisitResult ColorCorrectionStepScreenParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ColorCorrectionStepScreenParam>(this, ColorCorrectionStepScreenParamKeys::Color, mColor,
            &ColorCorrectionStepScreenParam::mColorOverride, 0, ColorCorrectionStepScreenParamDefaults::Color))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
