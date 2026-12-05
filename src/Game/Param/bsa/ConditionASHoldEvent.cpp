#include "game/param/bsa/ConditionASHoldEvent.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionASHoldEvent> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionASHoldEventKeys {
inline constexpr char ASHoldEvent[] = "ASHoldEvent";
}  // namespace ConditionASHoldEventKeys

namespace __attribute__((visibility("hidden"))) ConditionASHoldEventDefaults {
extern const int ASHoldEvent;  // retail default: 0 (@ 0x83f12d40)
}  // namespace ConditionASHoldEventDefaults

pp::VisitResult ConditionASHoldEvent::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionASHoldEvent>(this, ConditionASHoldEventKeys::ASHoldEvent, mASHoldEvent,
            &ConditionASHoldEvent::mASHoldEventOverride, 0, ConditionASHoldEventDefaults::ASHoldEvent))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
