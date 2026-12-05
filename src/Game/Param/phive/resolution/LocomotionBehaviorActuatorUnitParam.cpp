#include "game/param/phive/LocomotionBehaviorActuatorUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorActuatorUnitParamKeys {
inline constexpr char ComponentPath[] = "ComponentPath";
}  // namespace LocomotionBehaviorActuatorUnitParamKeys

pp::VisitResult LocomotionBehaviorActuatorUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(LocomotionBehaviorActuatorUnitParamKeys::ComponentPath, getComponentPath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
