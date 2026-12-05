#include "game/param/enemy/DungeonBossPhantomGanonThunderParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::DungeonBossPhantomGanonThunderParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::DungeonBossPhantomGanonThunderParam>();
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DungeonBossPhantomGanonThunderParamKeys {
inline constexpr char BulletSpeed[] = "BulletSpeed";
inline constexpr char ThunderShockWaveDelayFrame[] = "ThunderShockWaveDelayFrame";
}  // namespace DungeonBossPhantomGanonThunderParamKeys

namespace __attribute__((visibility("hidden"))) DungeonBossPhantomGanonThunderParamDefaults {
extern const float BulletSpeed;  // retail default: 5.0f (@ 0x83f1e0f8)
extern const float ThunderShockWaveDelayFrame;  // retail default: 30.0f (@ 0x83f1e0fc)
}  // namespace DungeonBossPhantomGanonThunderParamDefaults

pp::VisitResult DungeonBossPhantomGanonThunderParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<DungeonBossPhantomGanonThunderParam>(this, DungeonBossPhantomGanonThunderParamKeys::BulletSpeed, mBulletSpeed,
            &DungeonBossPhantomGanonThunderParam::mBulletSpeedOverride, 0, DungeonBossPhantomGanonThunderParamDefaults::BulletSpeed))
        return pp::VisitResult::Stop;
    if (visitor.field<DungeonBossPhantomGanonThunderParam>(this, DungeonBossPhantomGanonThunderParamKeys::ThunderShockWaveDelayFrame, mThunderShockWaveDelayFrame,
            &DungeonBossPhantomGanonThunderParam::mThunderShockWaveDelayFrameOverride, 1, DungeonBossPhantomGanonThunderParamDefaults::ThunderShockWaveDelayFrame))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
