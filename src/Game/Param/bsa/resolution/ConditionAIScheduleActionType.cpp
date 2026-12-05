#include "game/param/bsa/ConditionAIScheduleActionType.h"

namespace pp {
extern template class TypedParam<game::bsa::ConditionAIScheduleActionTypeActionTypeValue>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionAIScheduleActionTypeKeys {
inline constexpr char ActionType[] = "ActionType";
}  // namespace ConditionAIScheduleActionTypeKeys

pp::VisitResult ConditionAIScheduleActionType::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionAIScheduleActionTypeKeys::ActionType, getActionType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
