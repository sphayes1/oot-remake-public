#include "game/param/component/GameBalanceClientParam.h"
#include "pp/ppAlignedValueField.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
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

pp::VisitResult GameBalanceClientParam::vfn_19(pp::ValueVisitor& visitor) {
    if (pp::visitAlignedField(visitor, GameBalanceClientParamKeys::AttackIntervalRef, getAttackIntervalRef())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, GameBalanceClientParamKeys::DisplayCheckRadius, getDisplayCheckRadius())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, GameBalanceClientParamKeys::AlwaysDoDisplayCheck, getAlwaysDoDisplayCheck()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, GameBalanceClientParamKeys::DoDisplayCheckForMeleeBattle, getDoDisplayCheckForMeleeBattle())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, GameBalanceClientParamKeys::InsideDisplayTimeForMeleeBattle, getInsideDisplayTimeForMeleeBattle())) [[likely]]
        return pp::VisitResult::Stop;
    {
        auto& degrees = getAttackAngleDegrees();
        auto& radians = getAttackAngleRadians();
        if (pp::visitAlignedAngle(visitor, GameBalanceClientParamKeys::AttackAngle, degrees, radians)) [[likely]]
            return pp::VisitResult::Stop;
    }
    if (pp::visitAlignedField(visitor, GameBalanceClientParamKeys::IsEnableSwiftAttack, getIsEnableSwiftAttack())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, GameBalanceClientParamKeys::GlobalPlayerNoAttackTime, getGlobalPlayerNoAttackTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, GameBalanceClientParamKeys::GlobalPlayerNoAttackTimePlay, getGlobalPlayerNoAttackTimePlay())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, GameBalanceClientParamKeys::IsAlwaysNoReplaceLowPrio, getIsAlwaysNoReplaceLowPrio())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, GameBalanceClientParamKeys::IsNoReplaceLowPrioIfAttacking, getIsNoReplaceLowPrioIfAttacking())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, GameBalanceClientParamKeys::DangerLevel, getDangerLevel())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, GameBalanceClientParamKeys::IsForceZeroTerritoryActor, getIsForceZeroTerritoryActor())) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
