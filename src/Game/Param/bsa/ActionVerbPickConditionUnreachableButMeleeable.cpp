#include "game/param/bsa/ActionVerbPickConditionUnreachableButMeleeable.h"

namespace game::bsa { class ActionVerbPickConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionVerbPickConditionUnreachableButMeleeable> { using Type = game::bsa::ActionVerbPickConditionBase; };
extern template class ParamClassInfo<game::bsa::ActionVerbPickConditionBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionUnreachableButMeleeableKeys {
inline constexpr char EnableConditionalInversion[] = "EnableConditionalInversion";
}  // namespace ActionVerbPickConditionUnreachableButMeleeableKeys

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionUnreachableButMeleeableDefaults {
extern const bool EnableConditionalInversion;  // retail default: false (@ 0x83f12b08)
}  // namespace ActionVerbPickConditionUnreachableButMeleeableDefaults

pp::VisitResult ActionVerbPickConditionUnreachableButMeleeable::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ActionVerbPickConditionUnreachableButMeleeable>(this, ActionVerbPickConditionUnreachableButMeleeableKeys::EnableConditionalInversion, mEnableConditionalInversion,
            &ActionVerbPickConditionUnreachableButMeleeable::mEnableConditionalInversionOverride, 0, ActionVerbPickConditionUnreachableButMeleeableDefaults::EnableConditionalInversion))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
