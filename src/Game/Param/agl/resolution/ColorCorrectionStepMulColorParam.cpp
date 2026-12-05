#include "game/param/agl/ColorCorrectionStepMulColorParam.h"

namespace pp {
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepMulColorParamKeys {
inline constexpr char Color[] = "Color";
}  // namespace ColorCorrectionStepMulColorParamKeys

pp::VisitResult ColorCorrectionStepMulColorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ColorCorrectionStepMulColorParamKeys::Color, getColor()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
