#include "game/param/phive/RigidBodyControllerEntityUnitParam.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RigidBodyControllerEntityUnitParamKeys {
inline constexpr char IsTrackingActor[] = "IsTrackingActor";
inline constexpr char UseNextMainRigidBodyMatrix[] = "UseNextMainRigidBodyMatrix";
inline constexpr char IgnoreChangeMassOnScaling[] = "IgnoreChangeMassOnScaling";
}  // namespace RigidBodyControllerEntityUnitParamKeys

pp::VisitResult RigidBodyControllerEntityUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(RigidBodyControllerEntityUnitParamKeys::IsTrackingActor, getIsTrackingActor()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyControllerEntityUnitParamKeys::UseNextMainRigidBodyMatrix, getUseNextMainRigidBodyMatrix()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyControllerEntityUnitParamKeys::IgnoreChangeMassOnScaling, getIgnoreChangeMassOnScaling()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
