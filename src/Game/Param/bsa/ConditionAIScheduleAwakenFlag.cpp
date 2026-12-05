#include "game/param/bsa/ConditionAIScheduleAwakenFlag.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionAIScheduleAwakenFlag> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionAIScheduleAwakenFlagKeys {
inline constexpr char Flag[] = "Flag";
}  // namespace ConditionAIScheduleAwakenFlagKeys

namespace __attribute__((visibility("hidden"))) ConditionAIScheduleAwakenFlagDefaults {
extern const bool Flag;  // retail default: false (@ 0x83f12d14)
}  // namespace ConditionAIScheduleAwakenFlagDefaults

pp::VisitResult ConditionAIScheduleAwakenFlag::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionAIScheduleAwakenFlag>(this, ConditionAIScheduleAwakenFlagKeys::Flag, mFlag,
            &ConditionAIScheduleAwakenFlag::mFlagOverride, 0, ConditionAIScheduleAwakenFlagDefaults::Flag))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
