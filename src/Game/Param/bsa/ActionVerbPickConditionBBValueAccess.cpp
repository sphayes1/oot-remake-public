#include "game/param/bsa/ActionVerbPickConditionBBValueAccess.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionBBKeys {
inline constexpr char BlackboardParamTable[] = "BlackboardParamTable";
}  // namespace ActionVerbPickConditionBBKeys

namespace [[gnu::visibility("hidden")]] ActionVerbPickConditionBBValueAccess {
pp::VisitResult visitBase(ActionVerbPickConditionBB& owner, pp::ValueVisitor& visitor);
sead::SafeString& getBlackboardParamTable(ActionVerbPickConditionBB& owner);
}  // namespace ActionVerbPickConditionBBValueAccess

pp::VisitResult visitValues(ActionVerbPickConditionBB& owner, pp::ValueVisitor& visitor) {
    if (ActionVerbPickConditionBBValueAccess::visitBase(owner, visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionVerbPickConditionBBKeys::BlackboardParamTable, ActionVerbPickConditionBBValueAccess::getBlackboardParamTable(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
