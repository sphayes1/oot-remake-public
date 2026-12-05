#include "game/param/bsa/ActionVerbPickConditionMeleeBattlePermission.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionMeleeBattlePermissionKeys {
inline constexpr char HasMeleeBattlePermission[] = "HasMeleeBattlePermission";
}  // namespace ActionVerbPickConditionMeleeBattlePermissionKeys

pp::VisitResult ActionVerbPickConditionMeleeBattlePermission::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionVerbPickConditionMeleeBattlePermissionKeys::HasMeleeBattlePermission, getHasMeleeBattlePermission()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
