#include "game/param/phive/RigidBodyControllerSensorUnitParam.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RigidBodyControllerSensorUnitParamKeys {
inline constexpr char IsTrackingMainRigidBody[] = "IsTrackingMainRigidBody";
inline constexpr char IsTrackingActor[] = "IsTrackingActor";
inline constexpr char TreatStartTrackAsAddedToWorld[] = "TreatStartTrackAsAddedToWorld";
}  // namespace RigidBodyControllerSensorUnitParamKeys

pp::VisitResult RigidBodyControllerSensorUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(RigidBodyControllerSensorUnitParamKeys::IsTrackingMainRigidBody, getIsTrackingMainRigidBody()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyControllerSensorUnitParamKeys::IsTrackingActor, getIsTrackingActor()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyControllerSensorUnitParamKeys::TreatStartTrackAsAddedToWorld, getTreatStartTrackAsAddedToWorld()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
