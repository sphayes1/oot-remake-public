#include "game/param/agl/ColorCorrectionStepSigmoidParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepSigmoidParamKeys {
inline constexpr char Contrast[] = "Contrast";
inline constexpr char ContrastMid[] = "ContrastMid";
}  // namespace ColorCorrectionStepSigmoidParamKeys

pp::VisitResult ColorCorrectionStepSigmoidParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ColorCorrectionStepSigmoidParamKeys::Contrast, getContrast()))
        return pp::VisitResult::Stop;
    if (visitor.field(ColorCorrectionStepSigmoidParamKeys::ContrastMid, getContrastMid()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
