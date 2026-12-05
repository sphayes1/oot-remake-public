#include "game/param/bsa/ActionSeqProcSetInstantAttackInterval.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcSetInstantAttackIntervalKeys {
inline constexpr char IsReset[] = "IsReset";
}  // namespace ActionSeqProcSetInstantAttackIntervalKeys

pp::VisitResult ActionSeqProcSetInstantAttackInterval::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeqProcSetInstantAttackIntervalKeys::IsReset, getIsReset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
