#include "game/param/bsa/ConditionReturnFromInterruptAction.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionReturnFromInterruptActionKeys {
inline constexpr char IsDamageReactionOnly[] = "IsDamageReactionOnly";
}  // namespace ConditionReturnFromInterruptActionKeys

pp::VisitResult ConditionReturnFromInterruptAction::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionReturnFromInterruptActionKeys::IsDamageReactionOnly, getIsDamageReactionOnly()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
