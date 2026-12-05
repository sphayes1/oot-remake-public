#include "game/param/bsa/ConditionAIScheduleAwakenFlag.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionAIScheduleAwakenFlagKeys {
inline constexpr char Flag[] = "Flag";
}  // namespace ConditionAIScheduleAwakenFlagKeys

pp::VisitResult ConditionAIScheduleAwakenFlag::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionAIScheduleAwakenFlagKeys::Flag, getFlag()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
