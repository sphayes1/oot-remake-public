#include "game/param/enemy/DungeonBossTwinrovaBulletParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DungeonBossTwinrovaBulletParamKeys {
inline constexpr char ConvergenceEffectPosOffset[] = "ConvergenceEffectPosOffset";
}  // namespace DungeonBossTwinrovaBulletParamKeys

pp::VisitResult DungeonBossTwinrovaBulletParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(DungeonBossTwinrovaBulletParamKeys::ConvergenceEffectPosOffset, getConvergenceEffectPosOffset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
