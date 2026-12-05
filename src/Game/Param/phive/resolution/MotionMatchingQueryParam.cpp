#include "game/param/phive/MotionMatchingQueryParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) MotionMatchingQueryParamKeys {
inline constexpr char TrajectoryCostWeight[] = "TrajectoryCostWeight";
inline constexpr char PoseCostWeight[] = "PoseCostWeight";
}  // namespace MotionMatchingQueryParamKeys

pp::VisitResult MotionMatchingQueryParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(MotionMatchingQueryParamKeys::TrajectoryCostWeight, getTrajectoryCostWeight())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(MotionMatchingQueryParamKeys::PoseCostWeight, getPoseCostWeight()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
