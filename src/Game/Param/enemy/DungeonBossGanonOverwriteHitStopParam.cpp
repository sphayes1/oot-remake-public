#include "game/param/enemy/DungeonBossGanonOverwriteHitStopParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::DungeonBossGanonOverwriteHitStopParam> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<float>;
extern template class TypedParam<game::enemy::DungeonBossGanonOverwriteHitStopParamGameSpStepRateTypeValue>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DungeonBossGanonOverwriteHitStopParamKeys {
inline constexpr char LifeRate[] = "LifeRate";
inline constexpr char GameSpStepRateType[] = "GameSpStepRateType";
}

namespace DungeonBossGanonOverwriteHitStopParamDefaults {
extern __attribute__((visibility("hidden"))) const float LifeRate;
extern __attribute__((visibility("hidden"))) const game::enemy::DungeonBossGanonOverwriteHitStopParamGameSpStepRateTypeValue GameSpStepRateType;
}

pp::VisitResult DungeonBossGanonOverwriteHitStopParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<DungeonBossGanonOverwriteHitStopParam>(this, DungeonBossGanonOverwriteHitStopParamKeys::LifeRate, mLifeRate, &DungeonBossGanonOverwriteHitStopParam::mLifeRateOverride, 0, DungeonBossGanonOverwriteHitStopParamDefaults::LifeRate))
        return pp::VisitResult::Stop;
    return visitor.field<DungeonBossGanonOverwriteHitStopParam>(this, DungeonBossGanonOverwriteHitStopParamKeys::GameSpStepRateType, mGameSpStepRateType, &DungeonBossGanonOverwriteHitStopParam::mGameSpStepRateTypeOverride, 1, DungeonBossGanonOverwriteHitStopParamDefaults::GameSpStepRateType) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult DungeonBossGanonOverwriteHitStopParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(DungeonBossGanonOverwriteHitStopParamKeys::LifeRate, getLifeRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(DungeonBossGanonOverwriteHitStopParamKeys::GameSpStepRateType, getGameSpStepRateType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
