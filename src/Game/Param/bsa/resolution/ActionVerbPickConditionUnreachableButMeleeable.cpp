#include "game/param/bsa/ActionVerbPickConditionUnreachableButMeleeable.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionUnreachableButMeleeableKeys {
inline constexpr char EnableConditionalInversion[] = "EnableConditionalInversion";
}  // namespace ActionVerbPickConditionUnreachableButMeleeableKeys

pp::VisitResult ActionVerbPickConditionUnreachableButMeleeable::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionVerbPickConditionUnreachableButMeleeableKeys::EnableConditionalInversion, getEnableConditionalInversion()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
