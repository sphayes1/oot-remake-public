#include "game/param/component/GameBalanceClientParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::component::GameBalanceClientParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) GameBalanceClientParamKeys {
inline constexpr char AttackIntervalRef[] = "AttackIntervalRef";
inline constexpr char DisplayCheckRadius[] = "DisplayCheckRadius";
inline constexpr char AlwaysDoDisplayCheck[] = "AlwaysDoDisplayCheck";
inline constexpr char DoDisplayCheckForMeleeBattle[] = "DoDisplayCheckForMeleeBattle";
inline constexpr char InsideDisplayTimeForMeleeBattle[] = "InsideDisplayTimeForMeleeBattle";
inline constexpr char AttackAngle[] = "AttackAngle";
inline constexpr char IsEnableSwiftAttack[] = "IsEnableSwiftAttack";
inline constexpr char GlobalPlayerNoAttackTime[] = "GlobalPlayerNoAttackTime";
inline constexpr char GlobalPlayerNoAttackTimePlay[] = "GlobalPlayerNoAttackTimePlay";
inline constexpr char IsAlwaysNoReplaceLowPrio[] = "IsAlwaysNoReplaceLowPrio";
inline constexpr char IsNoReplaceLowPrioIfAttacking[] = "IsNoReplaceLowPrioIfAttacking";
inline constexpr char DangerLevel[] = "DangerLevel";
inline constexpr char IsForceZeroTerritoryActor[] = "IsForceZeroTerritoryActor";
}  // namespace GameBalanceClientParamKeys

namespace __attribute__((visibility("hidden"))) GameBalanceClientParamDefaults {
extern const sead::SafeString AttackIntervalRef;
extern const float DisplayCheckRadius;  // retail default: 0.8f (@ 0x83f15d90)
extern const bool AlwaysDoDisplayCheck;  // retail default: false (@ 0x83f15d94)
extern const bool DoDisplayCheckForMeleeBattle;  // retail default: false (@ 0x83f15d95)
extern const float InsideDisplayTimeForMeleeBattle;  // retail default: 30.0f (@ 0x83f15d98)
extern const float AttackAngle;  // retail default: -1.0f (@ 0x83f15d9c)
extern const bool IsEnableSwiftAttack;  // retail default: false (@ 0x83f15da0)
extern const float GlobalPlayerNoAttackTime;  // retail default: 40.0f (@ 0x83f15da4)
extern const float GlobalPlayerNoAttackTimePlay;  // retail default: 45.0f (@ 0x83f15da8)
extern const bool IsAlwaysNoReplaceLowPrio;  // retail default: false (@ 0x83f15dac)
extern const bool IsNoReplaceLowPrioIfAttacking;  // retail default: false (@ 0x83f15dad)
extern const int DangerLevel;  // retail default: 0 (@ 0x83f15db0)
extern const bool IsForceZeroTerritoryActor;  // retail default: false (@ 0x83f15db4)
}  // namespace GameBalanceClientParamDefaults

pp::VisitResult GameBalanceClientParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, GameBalanceClientParamKeys::Key, m##Key, &GameBalanceClientParam::m##Key##Override, \
                             Index, GameBalanceClientParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GameBalanceClientParam, AttackIntervalRef, 0);
    VISIT_FIELD(GameBalanceClientParam, DisplayCheckRadius, 2);
    VISIT_FIELD(GameBalanceClientParam, AlwaysDoDisplayCheck, 3);
    VISIT_FIELD(GameBalanceClientParam, DoDisplayCheckForMeleeBattle, 4);
    VISIT_FIELD(GameBalanceClientParam, InsideDisplayTimeForMeleeBattle, 5);
    VISIT_FIELD(GameBalanceClientParam, AttackAngle, 6);
    VISIT_FIELD(GameBalanceClientParam, IsEnableSwiftAttack, 8);
    VISIT_FIELD(GameBalanceClientParam, GlobalPlayerNoAttackTime, 9);
    VISIT_FIELD(GameBalanceClientParam, GlobalPlayerNoAttackTimePlay, 10);
    VISIT_FIELD(GameBalanceClientParam, IsAlwaysNoReplaceLowPrio, 11);
    VISIT_FIELD(GameBalanceClientParam, IsNoReplaceLowPrioIfAttacking, 12);
    VISIT_FIELD(GameBalanceClientParam, DangerLevel, 13);
    VISIT_FIELD(GameBalanceClientParam, IsForceZeroTerritoryActor, 14);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
