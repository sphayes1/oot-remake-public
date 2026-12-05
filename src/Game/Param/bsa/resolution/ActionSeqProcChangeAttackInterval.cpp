#include "game/param/bsa/ActionSeqProcChangeAttackInterval.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcChangeAttackIntervalKeys {
inline constexpr char IsReset[] = "IsReset";
inline constexpr char ChangeKey[] = "ChangeKey";
}  // namespace ActionSeqProcChangeAttackIntervalKeys

pp::VisitResult ActionSeqProcChangeAttackInterval::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeqProcChangeAttackIntervalKeys::IsReset, getIsReset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeqProcChangeAttackIntervalKeys::ChangeKey, getChangeKey()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
