#include "game/param/bsa/ActionVerbPickConditionSwiftAttack.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionSwiftAttackKeys {
inline constexpr char IsSwiftAttacking[] = "IsSwiftAttacking";
}  // namespace ActionVerbPickConditionSwiftAttackKeys

pp::VisitResult ActionVerbPickConditionSwiftAttack::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionVerbPickConditionSwiftAttackKeys::IsSwiftAttacking, getIsSwiftAttacking()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
