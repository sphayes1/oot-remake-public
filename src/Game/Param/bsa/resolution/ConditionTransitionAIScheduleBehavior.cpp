#include "game/param/bsa/ConditionTransitionAIScheduleBehavior.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionTransitionAIScheduleBehaviorKeys {
inline constexpr char CanTransition[] = "CanTransition";
}  // namespace ConditionTransitionAIScheduleBehaviorKeys

pp::VisitResult ConditionTransitionAIScheduleBehavior::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionTransitionAIScheduleBehaviorKeys::CanTransition, getCanTransition()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
