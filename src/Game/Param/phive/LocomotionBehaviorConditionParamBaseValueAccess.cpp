#include "game/param/phive/LocomotionBehaviorConditionParamBaseValueAccess.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorConditionParamBaseKeys {
inline constexpr char IsInvert[] = "IsInvert";
}  // namespace LocomotionBehaviorConditionParamBaseKeys

namespace [[gnu::visibility("hidden")]] LocomotionBehaviorConditionParamBaseValueAccess {
bool& getIsInvert(LocomotionBehaviorConditionParamBase& owner);
}  // namespace LocomotionBehaviorConditionParamBaseValueAccess

pp::VisitResult visitValues(LocomotionBehaviorConditionParamBase& owner, pp::ValueVisitor& visitor) {
    if (visitor.field(LocomotionBehaviorConditionParamBaseKeys::IsInvert, LocomotionBehaviorConditionParamBaseValueAccess::getIsInvert(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
