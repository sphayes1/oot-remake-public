#include "game/param/agl/ColorCorrectionStepScreenParam.h"

namespace pp {
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepScreenParamKeys {
inline constexpr char Color[] = "Color";
}  // namespace ColorCorrectionStepScreenParamKeys

pp::VisitResult ColorCorrectionStepScreenParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ColorCorrectionStepScreenParamKeys::Color, getColor()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
