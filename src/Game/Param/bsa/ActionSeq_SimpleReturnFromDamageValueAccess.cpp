#include "game/param/bsa/ActionSeq_SimpleReturnFromDamageValueAccess.h"

namespace game::bsa::ActionSeq_SimpleReturnFromDamageValueAccess { class ActionSeq_SimpleReturnFromDamageForceSetResultValue; }

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionSeq_SimpleReturnFromDamageValueAccess::ActionSeq_SimpleReturnFromDamageForceSetResultValue>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_SimpleReturnFromDamageKeys {
inline constexpr char UseTimeOut[] = "UseTimeOut";
inline constexpr char TimeOut[] = "TimeOut";
inline constexpr char IsForceSetResultUntilTimeOut[] = "IsForceSetResultUntilTimeOut";
inline constexpr char ForceSetResult[] = "ForceSetResult";
}  // namespace ActionSeq_SimpleReturnFromDamageKeys

namespace [[gnu::visibility("hidden")]] ActionSeq_SimpleReturnFromDamageValueAccess {
pp::VisitResult visitBase(ActionSeq_SimpleReturnFromDamage& owner, pp::ValueVisitor& visitor);
bool& getUseTimeOut(ActionSeq_SimpleReturnFromDamage& owner);
float& getTimeOut(ActionSeq_SimpleReturnFromDamage& owner);
bool& getIsForceSetResultUntilTimeOut(ActionSeq_SimpleReturnFromDamage& owner);
ActionSeq_SimpleReturnFromDamageForceSetResultValue& getForceSetResult(ActionSeq_SimpleReturnFromDamage& owner);
}  // namespace ActionSeq_SimpleReturnFromDamageValueAccess

pp::VisitResult visitValues(ActionSeq_SimpleReturnFromDamage& owner, pp::ValueVisitor& visitor) {
    if (ActionSeq_SimpleReturnFromDamageValueAccess::visitBase(owner, visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeq_SimpleReturnFromDamageKeys::UseTimeOut, ActionSeq_SimpleReturnFromDamageValueAccess::getUseTimeOut(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_SimpleReturnFromDamageKeys::TimeOut, ActionSeq_SimpleReturnFromDamageValueAccess::getTimeOut(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_SimpleReturnFromDamageKeys::IsForceSetResultUntilTimeOut, ActionSeq_SimpleReturnFromDamageValueAccess::getIsForceSetResultUntilTimeOut(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_SimpleReturnFromDamageKeys::ForceSetResult, ActionSeq_SimpleReturnFromDamageValueAccess::getForceSetResult(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
