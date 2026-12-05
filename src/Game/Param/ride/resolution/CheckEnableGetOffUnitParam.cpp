#include "game/param/ride/CheckEnableGetOffUnitParam.h"

namespace pp {
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::ride {

namespace __attribute__((visibility("hidden"))) CheckEnableGetOffUnitParamKeys {
inline constexpr char GoalPos[] = "GoalPos";
inline constexpr char RigidBody[] = "RigidBody";
}  // namespace CheckEnableGetOffUnitParamKeys

pp::VisitResult CheckEnableGetOffUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CheckEnableGetOffUnitParamKeys::GoalPos, getGoalPos())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CheckEnableGetOffUnitParamKeys::RigidBody, getRigidBody()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ride
