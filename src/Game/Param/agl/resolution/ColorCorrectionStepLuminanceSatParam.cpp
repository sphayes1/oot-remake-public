#include "game/param/agl/ColorCorrectionStepLuminanceSatParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepLuminanceSatParamKeys {
inline constexpr char Saturation[] = "Saturation";
}  // namespace ColorCorrectionStepLuminanceSatParamKeys

pp::VisitResult ColorCorrectionStepLuminanceSatParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ColorCorrectionStepLuminanceSatParamKeys::Saturation, getSaturation()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
