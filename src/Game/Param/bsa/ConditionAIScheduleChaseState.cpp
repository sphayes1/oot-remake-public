#include "game/param/bsa/ConditionAIScheduleChaseState.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionAIScheduleChaseState> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionAIScheduleChaseStateKeys {
inline constexpr char IsChase[] = "IsChase";
}  // namespace ConditionAIScheduleChaseStateKeys

namespace __attribute__((visibility("hidden"))) ConditionAIScheduleChaseStateDefaults {
extern const bool IsChase;  // retail default: false (@ 0x83f12d15)
}  // namespace ConditionAIScheduleChaseStateDefaults

pp::VisitResult ConditionAIScheduleChaseState::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionAIScheduleChaseState>(this, ConditionAIScheduleChaseStateKeys::IsChase, mIsChase,
            &ConditionAIScheduleChaseState::mIsChaseOverride, 0, ConditionAIScheduleChaseStateDefaults::IsChase))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
