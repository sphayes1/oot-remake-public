#include "game/param/phive/LocomotionBehaviorInterruptorUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorInterruptorUnitParamKeys {
inline constexpr char ComponentPath[] = "ComponentPath";
}  // namespace LocomotionBehaviorInterruptorUnitParamKeys

pp::VisitResult LocomotionBehaviorInterruptorUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(LocomotionBehaviorInterruptorUnitParamKeys::ComponentPath, getComponentPath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
