#include "game/param/bsa/ActionVerbPickConditionSwiftAttack.h"

namespace game::bsa { class ActionVerbPickConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionVerbPickConditionSwiftAttack> { using Type = game::bsa::ActionVerbPickConditionBase; };
extern template class ParamClassInfo<game::bsa::ActionVerbPickConditionBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionSwiftAttackKeys {
inline constexpr char IsSwiftAttacking[] = "IsSwiftAttacking";
}  // namespace ActionVerbPickConditionSwiftAttackKeys

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionSwiftAttackDefaults {
extern const bool IsSwiftAttacking;  // retail default: false (@ 0x83f12abd)
}  // namespace ActionVerbPickConditionSwiftAttackDefaults

pp::VisitResult ActionVerbPickConditionSwiftAttack::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ActionVerbPickConditionSwiftAttack>(this, ActionVerbPickConditionSwiftAttackKeys::IsSwiftAttacking, mIsSwiftAttacking,
            &ActionVerbPickConditionSwiftAttack::mIsSwiftAttackingOverride, 0, ActionVerbPickConditionSwiftAttackDefaults::IsSwiftAttacking))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
