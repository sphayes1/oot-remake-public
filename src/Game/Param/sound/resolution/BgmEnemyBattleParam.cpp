#include "game/param/sound/BgmEnemyBattleParam.h"

namespace pp {
extern template class TypedParam<pp::Curve>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BgmEnemyBattleParamKeys {
inline constexpr char DistanceToVolume[] = "DistanceToVolume";
}  // namespace BgmEnemyBattleParamKeys

pp::VisitResult BgmEnemyBattleParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(BgmEnemyBattleParamKeys::DistanceToVolume, getDistanceToVolume()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
