#include "game/param/enemy/DungeonBossGanonAttentionActorParam.h"

namespace pp {
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DungeonBossGanonAttentionActorParamKeys {
inline constexpr char FramingPosWorldOfsset[] = "FramingPosWorldOfsset";
}  // namespace DungeonBossGanonAttentionActorParamKeys

pp::VisitResult DungeonBossGanonAttentionActorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(DungeonBossGanonAttentionActorParamKeys::FramingPosWorldOfsset, getFramingPosWorldOfsset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
