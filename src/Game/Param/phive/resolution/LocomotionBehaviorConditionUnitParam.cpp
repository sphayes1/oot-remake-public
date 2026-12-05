#include "game/param/phive/LocomotionBehaviorConditionUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorConditionUnitParamKeys {
inline constexpr char ConditionPath[] = "ConditionPath";
}  // namespace LocomotionBehaviorConditionUnitParamKeys

pp::VisitResult LocomotionBehaviorConditionUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LocomotionBehaviorConditionUnitParamKeys::ConditionPath, getConditionPath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
