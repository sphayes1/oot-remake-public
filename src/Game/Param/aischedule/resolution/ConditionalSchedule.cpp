#include "game/param/aischedule/ConditionalSchedule.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::aischedule {

namespace __attribute__((visibility("hidden"))) ConditionalScheduleKeys {
inline constexpr char ConditionFlag[] = "ConditionFlag";
inline constexpr char IsReverseCondition[] = "IsReverseCondition";
}  // namespace ConditionalScheduleKeys

pp::VisitResult ConditionalSchedule::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionalScheduleKeys::ConditionFlag, getConditionFlag()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionalScheduleKeys::IsReverseCondition, getIsReverseCondition()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::aischedule
