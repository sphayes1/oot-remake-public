#include "game/param/phive/MotionMatchingAnmBiasParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) MotionMatchingAnmBiasParamKeys {
inline constexpr char Bias[] = "Bias";
}  // namespace MotionMatchingAnmBiasParamKeys

pp::VisitResult MotionMatchingAnmBiasParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(MotionMatchingAnmBiasParamKeys::Bias, getBias()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
