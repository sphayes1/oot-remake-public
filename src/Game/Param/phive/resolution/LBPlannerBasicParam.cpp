#include "game/param/phive/LBPlannerBasicParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBPlannerBasicParamKeys {
inline constexpr char Speed[] = "Speed";
inline constexpr char ForwardDirToVelocityDir[] = "ForwardDirToVelocityDir";
}  // namespace LBPlannerBasicParamKeys

pp::VisitResult LBPlannerBasicParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(LBPlannerBasicParamKeys::Speed, getSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(LBPlannerBasicParamKeys::ForwardDirToVelocityDir, getForwardDirToVelocityDir()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
