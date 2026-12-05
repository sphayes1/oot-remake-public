#include "game/param/phive/LBPlannerLocalSteeringParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBPlannerLocalSteeringParamKeys {
inline constexpr char DesiredSpeed[] = "DesiredSpeed";
inline constexpr char IsSetGoal[] = "IsSetGoal";
}  // namespace LBPlannerLocalSteeringParamKeys

pp::VisitResult LBPlannerLocalSteeringParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(LBPlannerLocalSteeringParamKeys::DesiredSpeed, getDesiredSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(LBPlannerLocalSteeringParamKeys::IsSetGoal, getIsSetGoal()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
