#include "game/param/phive/MotionMatchingAnmContinuationBias.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) MotionMatchingAnmContinuationBiasKeys {
inline constexpr char ForbidTransition[] = "ForbidTransition";
inline constexpr char Bias[] = "Bias";
}  // namespace MotionMatchingAnmContinuationBiasKeys

pp::VisitResult MotionMatchingAnmContinuationBias::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(MotionMatchingAnmContinuationBiasKeys::ForbidTransition, getForbidTransition()))
        return pp::VisitResult::Stop;
    if (visitor.field(MotionMatchingAnmContinuationBiasKeys::Bias, getBias()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
