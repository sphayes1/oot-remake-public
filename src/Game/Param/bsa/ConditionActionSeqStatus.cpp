#include "game/param/bsa/ConditionActionSeqStatus.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionActionSeqStatus> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionActionSeqStatusStatusValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionActionSeqStatusKeys {
inline constexpr char Status[] = "Status";
}

namespace ConditionActionSeqStatusDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionActionSeqStatusStatusValue Status;
}

pp::VisitResult ConditionActionSeqStatus::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ConditionActionSeqStatus>(this, ConditionActionSeqStatusKeys::Status, mStatus, &ConditionActionSeqStatus::mStatusOverride, 0, ConditionActionSeqStatusDefaults::Status) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionActionSeqStatus::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionActionSeqStatusKeys::Status, getStatus()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
