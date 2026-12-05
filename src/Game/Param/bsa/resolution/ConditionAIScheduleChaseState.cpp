#include "game/param/bsa/ConditionAIScheduleChaseState.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionAIScheduleChaseStateKeys {
inline constexpr char IsChase[] = "IsChase";
}  // namespace ConditionAIScheduleChaseStateKeys

pp::VisitResult ConditionAIScheduleChaseState::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionAIScheduleChaseStateKeys::IsChase, getIsChase()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
