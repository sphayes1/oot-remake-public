#include "game/player/ganonAttackArrays.h"

namespace engine::actor { class GameParameterBase; }
namespace game::enemy { class DungeonBossGanon; }

namespace pp {
template <> struct ParamParent<game::enemy::DungeonBossGanon> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::enemy {

namespace [[gnu::visibility("hidden")]] GanonAttackArraysKeys {
inline constexpr char kAttackThunderParams[] = "AttackThunderParams";
inline constexpr char kPerformThunderParams[] = "PerformThunderParams";
inline constexpr char kOpenMessageParams[] = "OpenMessageParams";
inline constexpr char kOverwriteHitStopParams[] = "OverwriteHitStopParams";
inline constexpr char kPhaseASRateArray[] = "PhaseASRateArray";
}  // namespace GanonAttackArraysKeys

pp::VisitResult GanonAttackArrays::registerArrays(pp::ArrayFieldVisitor& visitor) {
    namespace keys = GanonAttackArraysKeys;
    using Self = GanonAttackArrays;

    if (registerBaseArrays(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field<DungeonBossGanon>(this, keys::kAttackThunderParams, 32,
            &Self::mAttackThunderParamsOverride, &Self::mAttackThunderParams))
        return pp::VisitResult::Stop;
    if (visitor.field<DungeonBossGanon>(this, keys::kPerformThunderParams, 33,
            &Self::mPerformThunderParamsOverride, &Self::mPerformThunderParams))
        return pp::VisitResult::Stop;
    if (visitor.field<DungeonBossGanon>(this, keys::kOpenMessageParams, 55,
            &Self::mOpenMessageParamsOverride, &Self::mOpenMessageParams))
        return pp::VisitResult::Stop;
    if (visitor.field<DungeonBossGanon>(this, keys::kOverwriteHitStopParams, 57,
            &Self::mOverwriteHitStopParamsOverride, &Self::mOverwriteHitStopParams))
        return pp::VisitResult::Stop;
    if (visitor.field<DungeonBossGanon>(this, keys::kPhaseASRateArray, 63,
            &Self::mPhaseASRateArrayOverride, &Self::mPhaseASRateArray))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
