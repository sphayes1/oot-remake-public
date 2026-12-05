#include "game/param/npc/Dampe002FireBallDirParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) Dampe002FireBallDirParamKeys {
inline constexpr char ShootDegree[] = "ShootDegree";
inline constexpr char Probability[] = "Probability";
}  // namespace Dampe002FireBallDirParamKeys

pp::VisitResult Dampe002FireBallDirParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(Dampe002FireBallDirParamKeys::ShootDegree, getShootDegree())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(Dampe002FireBallDirParamKeys::Probability, getProbability()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
