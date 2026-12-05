#include "game/param/agl/ColorCorrectionStepLuminanceRangeEffectParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) ColorCorrectionStepLuminanceRangeEffectParamKeys {
inline constexpr char MidValue[] = "MidValue";
inline constexpr char Range[] = "Range";
}  // namespace ColorCorrectionStepLuminanceRangeEffectParamKeys

pp::VisitResult ColorCorrectionStepLuminanceRangeEffectParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ColorCorrectionStepLuminanceRangeEffectParamKeys::MidValue, getMidValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(ColorCorrectionStepLuminanceRangeEffectParamKeys::Range, getRange()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
