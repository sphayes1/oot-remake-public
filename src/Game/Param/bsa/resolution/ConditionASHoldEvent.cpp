#include "game/param/bsa/ConditionASHoldEvent.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionASHoldEventKeys {
inline constexpr char ASHoldEvent[] = "ASHoldEvent";
}  // namespace ConditionASHoldEventKeys

pp::VisitResult ConditionASHoldEvent::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionASHoldEventKeys::ASHoldEvent, getASHoldEvent()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
