#include "game/param/bsa/ActionSeq_DungeonBossTwinRova_LandBattle.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_DungeonBossTwinRova_LandBattleKeys {
inline constexpr char UseActionVerbContainerKey[] = "UseActionVerbContainerKey";
}  // namespace ActionSeq_DungeonBossTwinRova_LandBattleKeys

pp::VisitResult ActionSeq_DungeonBossTwinRova_LandBattle::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeq_DungeonBossTwinRova_LandBattleKeys::UseActionVerbContainerKey, getUseActionVerbContainerKey()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
