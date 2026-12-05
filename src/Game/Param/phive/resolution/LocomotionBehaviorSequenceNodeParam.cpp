#include "game/param/phive/LocomotionBehaviorSequenceNodeParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorSequenceNodeParamKeys {
inline constexpr char BehaviorType[] = "BehaviorType";
}  // namespace LocomotionBehaviorSequenceNodeParamKeys

pp::VisitResult LocomotionBehaviorSequenceNodeParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LocomotionBehaviorSequenceNodeParamKeys::BehaviorType, getBehaviorType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
