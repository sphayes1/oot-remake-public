#include "game/param/enemy/DungeonBossPhantomGanonThunderParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DungeonBossPhantomGanonThunderParamKeys {
inline constexpr char BulletSpeed[] = "BulletSpeed";
inline constexpr char ThunderShockWaveDelayFrame[] = "ThunderShockWaveDelayFrame";
}  // namespace DungeonBossPhantomGanonThunderParamKeys

pp::VisitResult DungeonBossPhantomGanonThunderParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(DungeonBossPhantomGanonThunderParamKeys::BulletSpeed, getBulletSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(DungeonBossPhantomGanonThunderParamKeys::ThunderShockWaveDelayFrame, getThunderShockWaveDelayFrame()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
