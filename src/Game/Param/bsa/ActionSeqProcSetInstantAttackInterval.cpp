#include "game/param/bsa/ActionSeqProcSetInstantAttackInterval.h"

namespace game::bsa { class ActionSeqProcBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeqProcSetInstantAttackInterval> { using Type = game::bsa::ActionSeqProcBase; };
extern template class ParamClassInfo<game::bsa::ActionSeqProcBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcSetInstantAttackIntervalKeys {
inline constexpr char IsReset[] = "IsReset";
}  // namespace ActionSeqProcSetInstantAttackIntervalKeys

namespace __attribute__((visibility("hidden"))) ActionSeqProcSetInstantAttackIntervalDefaults {
extern const bool IsReset;  // retail default: false (@ 0x83f12284)
}  // namespace ActionSeqProcSetInstantAttackIntervalDefaults

pp::VisitResult ActionSeqProcSetInstantAttackInterval::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ActionSeqProcSetInstantAttackInterval>(this, ActionSeqProcSetInstantAttackIntervalKeys::IsReset, mIsReset,
            &ActionSeqProcSetInstantAttackInterval::mIsResetOverride, 0, ActionSeqProcSetInstantAttackIntervalDefaults::IsReset))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
