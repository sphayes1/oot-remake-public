#include "game/param/agl/ColorCorrectionStepBrightnessContrastParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepBrightnessContrastParamKeys {
inline constexpr char Brightness[] = "Brightness";
inline constexpr char Contrast[] = "Contrast";
}  // namespace ColorCorrectionStepBrightnessContrastParamKeys

pp::VisitResult ColorCorrectionStepBrightnessContrastParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ColorCorrectionStepBrightnessContrastParamKeys::Brightness, getBrightness()))
        return pp::VisitResult::Stop;
    if (visitor.field(ColorCorrectionStepBrightnessContrastParamKeys::Contrast, getContrast()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
