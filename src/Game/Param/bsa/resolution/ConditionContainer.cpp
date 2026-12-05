#include "game/param/bsa/ConditionContainer.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionContainerKeys {
inline constexpr char ConditionRPN[] = "ConditionRPN";
inline constexpr char LeaveConditionRPN[] = "LeaveConditionRPN";
}  // namespace ConditionContainerKeys

pp::VisitResult ConditionContainer::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ConditionContainerKeys::ConditionRPN, getConditionRPN()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionContainerKeys::LeaveConditionRPN, getLeaveConditionRPN()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
