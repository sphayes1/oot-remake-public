#include "game/param/bsa/ActionSeqGanonLandBattle.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqGanonLandBattleKeys {
inline constexpr char IsSwiftAttack[] = "IsSwiftAttack";
inline constexpr char AttackIntervalRatio[] = "AttackIntervalRatio";
}  // namespace ActionSeqGanonLandBattleKeys

pp::VisitResult ActionSeqGanonLandBattle::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeqGanonLandBattleKeys::IsSwiftAttack, getIsSwiftAttack()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeqGanonLandBattleKeys::AttackIntervalRatio, getAttackIntervalRatio()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
