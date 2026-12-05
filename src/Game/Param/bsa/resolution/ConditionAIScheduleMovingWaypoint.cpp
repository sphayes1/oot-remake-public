#include "game/param/bsa/ConditionAIScheduleMovingWaypoint.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionAIScheduleMovingWaypointKeys {
inline constexpr char IsMoving[] = "IsMoving";
}  // namespace ConditionAIScheduleMovingWaypointKeys

pp::VisitResult ConditionAIScheduleMovingWaypoint::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionAIScheduleMovingWaypointKeys::IsMoving, getIsMoving()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
