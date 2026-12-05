#include "game/param/bsa/ConditionAIScheduleIsBattleEnemy.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionAIScheduleIsBattleEnemyKeys {
inline constexpr char IsBattleEnemy[] = "IsBattleEnemy";
}  // namespace ConditionAIScheduleIsBattleEnemyKeys

pp::VisitResult ConditionAIScheduleIsBattleEnemy::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionAIScheduleIsBattleEnemyKeys::IsBattleEnemy, getIsBattleEnemy()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
