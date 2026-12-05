#include "game/param/agl/ColorCorrectionStepGammaParam.h"

namespace pp {
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepGammaParamKeys {
inline constexpr char Gamma[] = "Gamma";
}  // namespace ColorCorrectionStepGammaParamKeys

pp::VisitResult ColorCorrectionStepGammaParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ColorCorrectionStepGammaParamKeys::Gamma, getGamma()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
