#include "game/param/bsa/ConditionPathfindingState.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionPathfindingState> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionPathfindingStateKeys {
inline constexpr char State[] = "State";
}  // namespace ConditionPathfindingStateKeys

namespace __attribute__((visibility("hidden"))) ConditionPathfindingStateDefaults {
extern const sead::SafeString State;
}  // namespace ConditionPathfindingStateDefaults

pp::VisitResult ConditionPathfindingState::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionPathfindingState>(this, ConditionPathfindingStateKeys::State, mState,
            &ConditionPathfindingState::mStateOverride, 0, ConditionPathfindingStateDefaults::State))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
