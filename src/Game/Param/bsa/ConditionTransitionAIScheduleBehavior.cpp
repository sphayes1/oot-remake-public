#include "game/param/bsa/ConditionTransitionAIScheduleBehavior.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionTransitionAIScheduleBehavior> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionTransitionAIScheduleBehaviorKeys {
inline constexpr char CanTransition[] = "CanTransition";
}  // namespace ConditionTransitionAIScheduleBehaviorKeys

namespace __attribute__((visibility("hidden"))) ConditionTransitionAIScheduleBehaviorDefaults {
extern const bool CanTransition;  // retail default: false (@ 0x83f14190)
}  // namespace ConditionTransitionAIScheduleBehaviorDefaults

pp::VisitResult ConditionTransitionAIScheduleBehavior::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionTransitionAIScheduleBehavior>(this, ConditionTransitionAIScheduleBehaviorKeys::CanTransition, mCanTransition,
            &ConditionTransitionAIScheduleBehavior::mCanTransitionOverride, 0, ConditionTransitionAIScheduleBehaviorDefaults::CanTransition))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
