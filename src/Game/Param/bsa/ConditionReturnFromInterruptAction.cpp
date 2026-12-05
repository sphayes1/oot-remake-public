#include "game/param/bsa/ConditionReturnFromInterruptAction.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionReturnFromInterruptAction> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionReturnFromInterruptActionKeys {
inline constexpr char IsDamageReactionOnly[] = "IsDamageReactionOnly";
}  // namespace ConditionReturnFromInterruptActionKeys

namespace __attribute__((visibility("hidden"))) ConditionReturnFromInterruptActionDefaults {
extern const bool IsDamageReactionOnly;  // retail default: false (@ 0x83f13024)
}  // namespace ConditionReturnFromInterruptActionDefaults

pp::VisitResult ConditionReturnFromInterruptAction::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionReturnFromInterruptAction>(this, ConditionReturnFromInterruptActionKeys::IsDamageReactionOnly, mIsDamageReactionOnly,
            &ConditionReturnFromInterruptAction::mIsDamageReactionOnlyOverride, 0, ConditionReturnFromInterruptActionDefaults::IsDamageReactionOnly))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
