#include "game/param/gamebalance/AttackParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::gamebalance::AttackParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::gamebalance {

namespace __attribute__((visibility("hidden"))) AttackParamKeys {
inline constexpr char BaseAttackPower[] = "BaseAttackPower";
inline constexpr char BaseAttackPowerMeleeWeapon[] = "BaseAttackPowerMeleeWeapon";
inline constexpr char BaseAttackPowerRangedWeapon[] = "BaseAttackPowerRangedWeapon";
}  // namespace AttackParamKeys

namespace __attribute__((visibility("hidden"))) AttackParamDefaults {
extern const int BaseAttackPower;  // retail default: 0 (@ 0x83f21c54)
extern const int BaseAttackPowerMeleeWeapon;  // retail default: 0 (@ 0x83f21c58)
extern const int BaseAttackPowerRangedWeapon;  // retail default: 0 (@ 0x83f21c5c)
}  // namespace AttackParamDefaults

pp::VisitResult AttackParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, AttackParamKeys::Key, m##Key, &AttackParam::m##Key##Override, \
                             Index, AttackParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(AttackParam, BaseAttackPower, 0);
    VISIT_FIELD(AttackParam, BaseAttackPowerMeleeWeapon, 1);
    VISIT_FIELD(AttackParam, BaseAttackPowerRangedWeapon, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gamebalance
