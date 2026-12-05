#include "game/param/bsa/ConditionPathfindingState.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionPathfindingStateKeys {
inline constexpr char State[] = "State";
}  // namespace ConditionPathfindingStateKeys

pp::VisitResult ConditionPathfindingState::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionPathfindingStateKeys::State, getState()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
