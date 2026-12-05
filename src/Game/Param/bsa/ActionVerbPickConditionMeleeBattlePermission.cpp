#include "game/param/bsa/ActionVerbPickConditionMeleeBattlePermission.h"

namespace game::bsa { class ActionVerbPickConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionVerbPickConditionMeleeBattlePermission> { using Type = game::bsa::ActionVerbPickConditionBase; };
extern template class ParamClassInfo<game::bsa::ActionVerbPickConditionBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionMeleeBattlePermissionKeys {
inline constexpr char HasMeleeBattlePermission[] = "HasMeleeBattlePermission";
}  // namespace ActionVerbPickConditionMeleeBattlePermissionKeys

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionMeleeBattlePermissionDefaults {
extern const bool HasMeleeBattlePermission;  // retail default: true (@ 0x83f12a78)
}  // namespace ActionVerbPickConditionMeleeBattlePermissionDefaults

pp::VisitResult ActionVerbPickConditionMeleeBattlePermission::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ActionVerbPickConditionMeleeBattlePermission>(this, ActionVerbPickConditionMeleeBattlePermissionKeys::HasMeleeBattlePermission, mHasMeleeBattlePermission,
            &ActionVerbPickConditionMeleeBattlePermission::mHasMeleeBattlePermissionOverride, 0, ActionVerbPickConditionMeleeBattlePermissionDefaults::HasMeleeBattlePermission))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
